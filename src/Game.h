#pragma once

#include "Component.h"
#include "Vector2.h"
#include "Vector2Int.h"

namespace Game
{
    void init();
    void mainLoop();

    void addComponent(Component* t_component);
    void removeComponent(Component* t_component);

    Vector2Int getWorldToScreen(Vector2 t_worldPos);
    int8_t getWorldXToScreenColumn(float t_worldPosX);
    int8_t getWorldYToScreenRow(float t_worldPosY);
}