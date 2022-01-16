#pragma once

#include "Vector2.h"
#include "Vector2Int.h"
#include "Player.h"
#include "Spike.h"

namespace GameScene
{
    extern bool isGameOverScreenOn;
    extern uint16_t score;

    void init();

    void play();

    Player* getPlayer();
    void onPlayerDied();
    void deletePlayer();

    void spawnSpike();
    void deleteSpike(Spike* t_spike);
    void deleteAllSpikes();

    void setGameOverScreen(bool t_value);
    bool getIsGameOverScreenOn();

    void onPlayerPassedSpike();
}