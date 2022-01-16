#include <Arduino.h>

#include "Game.h"
#include "Component.h"
#include "LCD.h"
#include "GameScene.h"
#include "Constants.h"

namespace Game
{
    unsigned long lastLoopMillis;

    Component* components[20];
    int16_t componentsSize = 0;
    const int16_t maxComponentsSize = 20;

    void init()
    {
        GameScene::init();
    }

    void mainLoop()
    {
        for (int i = 0; i < componentsSize; i += 1)
        {
            if (!components[i]->isStarted)
            {
                components[i]->start();
                components[i]->isStarted = true;
            }
        }

        unsigned long currentMillis = millis();
        double deltaTime = (double)(currentMillis - lastLoopMillis) / (double)(1000);

        for (int i = 0; i < componentsSize; i += 1)
            components[i]->update(deltaTime);

        lastLoopMillis = currentMillis;

        LCD::getLcd()->clear();

        Vector2Int pos(0, 0);
        
        for (int i = 0; i < componentsSize; i += 1)
        {
            String textToRender = components[i]->render(pos);

            if ((pos.x != -1) && (pos.y != -1))
            {
                LCD::getLcd()->setCursor(pos.x, pos.y);
                LCD::getLcd()->print(textToRender);
            }
        }

        delay(Const::RENDER_FRAME_DELAY);
    }

    void addComponent(Component* t_component)
    {
        if (componentsSize < maxComponentsSize)
        {
            components[componentsSize] = t_component;
            componentsSize += 1;
        }
        else
        {
            LCD::getLcd()->clear();
            LCD::getLcd()->print(F("COMPONENT LIMIT."));
            delay(100000000);
        }
    }

    void removeComponent(Component* t_component)
    {
        for (int i = 0; i < Game::componentsSize; i += 1) // Find component in all components.
        {
            if (Game::components[i] == t_component) // Component found.
            {
                for (int j = i; j < Game::componentsSize - 1; j += 1)
                    Game::components[j] = Game::components[j + 1];

                Game::componentsSize -= 1;
                break;
            }
        }
    }

    Vector2Int getWorldToScreen(Vector2 t_worldPos)
    {
        return Vector2Int(getWorldXToScreenColumn(t_worldPos.x), getWorldYToScreenRow(t_worldPos.y));
    }

    int8_t getWorldXToScreenColumn(float t_worldPosX)
    {
        int8_t column = t_worldPosX - GameScene::getPlayer()->position.x + Const::PLAYER_COLUMN;

        if (column > Const::LCD_COLUMNS || column < 1)
            return -1;
        else
            return column;
    }

    int8_t getWorldYToScreenRow(float t_worldPosY)
    {
        if ((t_worldPosY >= 0) && (t_worldPosY <= Const::LCD_ROWS))
            return (Const::LCD_ROWS - (t_worldPosY - 0.5));
        else
            return -1;
    }
}