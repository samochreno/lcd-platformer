#include <Arduino.h>

#include "GameScene.h"
#include "Player.h"
#include "Constants.h"
#include "Game.h"
#include "Spike.h"
#include "Input.h"
#include "GameOverScreen.h"
#include "ScoreText.h"

namespace GameScene
{
    Player* player;

    Spike* spikes[10];
    int8_t spikesSize;

    bool isGameOverScreenOn;
    GameOverScreen* gameOverScreen;

    ScoreText* scoreText;
    uint16_t score;

    void init()
    {
        play();
        scoreText = new ScoreText();
    }

    void play()
    {
        if (player != nullptr)
            deletePlayer();

        if (spikesSize != 0)
            deleteAllSpikes();

        score = 0;
        player = new Player();
        spawnSpike();
    }

    Player* getPlayer()
    {
        return player;
    }

    void onPlayerDied()
    {
        deletePlayer();
        deleteAllSpikes();
        setGameOverScreen(true);
    }

    void spawnSpike()
    {
        Spike* spike = new Spike();
        int8_t randomOffset = random(Const::SPIKE_NEW_MIN_OFFSET_X, Const::SPIKE_NEW_MAX_OFFSET_X);
        spike->position = Vector2(player->position.x + randomOffset, 0.5);

        spikes[spikesSize] = spike;
        spikesSize += 1;
    }

    void deleteSpike(Spike* t_spike)
    {
        for (int i = 0; i < spikesSize; i += 1) // Find spike in all spikes.
        {
            if (spikes[i] == t_spike) // Spike found.
            {
                for (int j = i; j < spikesSize - 1; j += 1)
                    spikes[j] = spikes[j + 1];

                spikesSize -= 1;
                break;
            }
        }

        delete t_spike;
        t_spike = nullptr;
    }

    void deletePlayer()
    {
        delete player;
        player = nullptr;
    }

    void deleteAllSpikes()
    {
        for (int i = 0; i < spikesSize; i += 1)
        {
            delete spikes[i];
            spikes[i] = nullptr;
        }

        spikesSize = 0;
    }

    void setGameOverScreen(bool t_value)
    {
        isGameOverScreenOn = t_value;

        if (t_value)
        {
            gameOverScreen = new GameOverScreen();
        }
        else
        {
            delete gameOverScreen;
            gameOverScreen = nullptr;
            play();
        }
    }

    void onPlayerPassedSpike()
    {
        score += 1;
        spawnSpike();
    }
}