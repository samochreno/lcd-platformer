#pragma once

#include <Arduino.h>

struct Vector2Int
{
    Vector2Int(int8_t t_x, int8_t t_y);

    int8_t x;
    int8_t y;
};