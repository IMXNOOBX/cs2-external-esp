#include "Cache.hpp"

#include "core/engine/Engine.hpp" // Circular dep
#include "core/offsets/Dumper.hpp"

#define MAX_CLIENTS 64

bool Cache::Refresh() {
    return Get().RefreshImpl();
}

Snapshot Cache::CopySnapshot() {
    std::lock_guard<std::mutex> lock(Get().mtx);
    return {
        Get().game,
        Get().bomb,
        Get().local,
        Get().globals,
        Get().players
    };
}

bool Cache::RefreshImpl() {
    auto p = Engine::GetProcess();

    if (!p)
        return false;

    auto now = steady_clock::now();

    Game next_game;
    if (!next_game.Update())
        return false;

    {
        std::lock_guard<std::mutex> lock(mtx);
        game.view_matrix = next_game.view_matrix;
    }

#ifdef _DEBUG
    // Testing performance
    if (now - last < (cfg::dev::cache_refresh_rate * 1ms)) 
        return true;
#else
    // Just refresh every 5ms good for most people
    if (now - last < 5ms) 
        return true; // All good
#endif

    next_game.UpdateEntityList();
    auto next_globals = globals;
    auto next_bomb = bomb;
    auto next_local = local;
    next_globals.Update();
    next_bomb.Update();

    std::vector<Player> scan;
    scan.reserve(MAX_CLIENTS);
    for (int i = 0; i < MAX_CLIENTS; i++) {
        auto player = Player(i, next_game.entity_list, next_game.list_entry);

        if (!player.Update())
            continue;

        if (player.localplayer)
            next_local = player;

        player.has_c4 = (next_bomb.carrier != 0 && (uintptr_t)player.pawn_controller_addr == next_bomb.carrier);

        scan.push_back(player);
    }

    {
        std::lock_guard<std::mutex> lock(mtx);
        game.entity_list = next_game.entity_list;
        game.list_entry = next_game.list_entry;
        globals = next_globals;
        bomb = next_bomb;
        local = std::move(next_local);
        players = std::move(scan);

        duration = duration_cast<std::chrono::milliseconds>(last - now);
        last = now;
    }

    return true;
}
