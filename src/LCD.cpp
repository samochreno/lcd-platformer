#include <Arduino.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#include "LCD.h"
#include "Printable.h"
#include "Constants.h"

namespace LCD
{
    LiquidCrystal_I2C* lcd = nullptr;

    void init()
    {
        lcd = new LiquidCrystal_I2C(PCF8574_ADDR_A21_A11_A01, 4, 5, 6, 16, 11, 12, 13, 14, POSITIVE);

        while (lcd->begin(Const::LCD_COLUMNS, Const::LCD_ROWS) != 1)
        {
            Serial.println(F("LCD FAIL."));
            delay(5000);
        }

        lcd->backlight();
        lcd->print(F("LCD OK.")); // F() saves string to flash and keeps dynamic memory free.
        delay(2000);

        lcd->clear();
    }

    Vector2Int getDisplayPos(int8_t t_index)
    {
        return Vector2Int(
            t_index % Const::LCD_COLUMNS,
            t_index / Const::LCD_COLUMNS
        );
    }

    LiquidCrystal_I2C* getLcd()
    {
        return lcd;
    }
}