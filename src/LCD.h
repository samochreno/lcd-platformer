#pragma once

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#include "Vector2Int.h"

namespace LCD
{
    void init();
    
    Vector2Int getDisplayPos(int8_t t_index);
    LiquidCrystal_I2C* getLcd();
}