#!/usr/bin/env python3
"""Embed the browser radar page into a C++ header.

The radar page is served straight from the executable, so ``src/radar/Page.html``
is minified and compiled into ``src/radar/Page.hpp`` as a raw string literal.
Edit the HTML, rebuild, and the header follows: the MSBuild project and
``scripts/build.bat`` both run this script before compiling.
"""

from __future__ import annotations

import argparse
import re
from pathlib import Path

RAW_DELIMITER = "RADARHTML"
RAW_OPEN = f'R"{RAW_DELIMITER}('
RAW_CLOSE = f'){RAW_DELIMITER}"'

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_INPUT = ROOT / "src" / "radar" / "Page.html"
DEFAULT_OUTPUT = ROOT / "src" / "radar" / "Page.hpp"

# <script>/<style> bodies keep their line breaks: JavaScript relies on them.
CODE_BLOCK = re.compile(
    r"(<(script|style)\b[^>]*>)(.*?)(</\2\s*>)",
    re.IGNORECASE | re.DOTALL,
)
HTML_COMMENT = re.compile(r"<!--.*?-->", re.DOTALL)


def collapse_code(code: str, joiner: str) -> str:
    """Drop indentation and blank lines without changing the code itself."""
    lines = (line.strip() for line in code.splitlines())
    return joiner.join(line for line in lines if line)


def collapse_markup(markup: str) -> str:
    """Remove inter-tag whitespace and redundant whitespace in text."""
    markup = re.sub(r">\s+<", "><", markup)
    return re.sub(r"\s+", " ", markup).strip()


def minify(html: str) -> str:
    html = HTML_COMMENT.sub("", html)

    minified = []
    position = 0
    for block in CODE_BLOCK.finditer(html):
        # Styles are whitespace-insensitive; scripts keep their line breaks for ASI.
        joiner = "\n" if block.group(2).lower() == "script" else " "
        minified.append(collapse_markup(html[position:block.start()]))
        minified.append(block.group(1) + collapse_code(block.group(3), joiner) + block.group(4))
        position = block.end()
    minified.append(collapse_markup(html[position:]))
    return "".join(minified).strip()


def render_header(page: str) -> str:
    return (
        "// Generated from Page.html by scripts/embed-radar-page.py. Do not edit by hand.\n"
        "// Edit src/radar/Page.html instead; building the project regenerates this file.\n"
        "\n"
        "#pragma once\n"
        "\n"
        f"inline constexpr char radar_page[] = {RAW_OPEN}{page}{RAW_CLOSE};\n"
    )


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--input", type=Path, default=DEFAULT_INPUT, help="readable HTML page")
    parser.add_argument("--output", type=Path, default=DEFAULT_OUTPUT, help="generated C++ header")
    args = parser.parse_args()

    source = args.input.expanduser().resolve()
    target = args.output.expanduser().resolve()
    if not source.is_file():
        parser.error(f"radar page source not found: {source}")

    page = minify(source.read_text(encoding="utf-8"))
    if RAW_CLOSE in page:
        parser.error(f"{source} contains the raw string terminator {RAW_CLOSE}")

    contents = render_header(page).replace("\n", "\r\n").encode("utf-8")
    if target.is_file() and target.read_bytes() == contents:
        # Bump the timestamp so MSBuild stops running this step when only the
        # HTML formatting changed; the generated header's content is identical.
        try:
            target.touch()
        except OSError:
            pass
        return 0

    target.parent.mkdir(parents=True, exist_ok=True)
    target.write_bytes(contents)
    print(f"Embedded {source} -> {target}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
