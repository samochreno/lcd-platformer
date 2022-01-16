#pragma once

#include "Vector2Int.h"
#include "Vector2.h"

namespace Const
{
    const float G = -9.780;

    const float GROUND_Y = 0;

    const int8_t PLAYER_COLUMN = 7;
    const String PLAYER_ICON = "#";
    const float PLAYER_VELOCITY_X = 5;
    const float PLAYER_GROUND_CHECK_TOLERANCE = 0.05;
    const float PLAYER_JUMP_VELOCITY = 9;
    const Vector2 PLAYER_START_POSITION = Vector2(0, 1);

    const int8_t LCD_ROWS = 4;
    const int8_t LCD_COLUMNS = 20;

    const int8_t RENDER_FRAME_DELAY = 100;

    const String SPIKE_ICON = "^";
    const int8_t SPIKE_NEW_MIN_OFFSET_X = LCD_COLUMNS - PLAYER_COLUMN;
    const int8_t SPIKE_NEW_MAX_OFFSET_X = SPIKE_NEW_MIN_OFFSET_X + 10;

    const String GAME_OVER_TEXT = "GAME OVER!";
    const int8_t GAME_OVER_TEXT_LENGTH = 10;
    const int8_t GAME_OVER_TEXT_POS_X = (LCD_COLUMNS - GAME_OVER_TEXT_LENGTH) / 2;
    const int8_t GAME_OVER_TEXT_POS_Y = 1;

    const String SCORE_TEXT = "Score: ";
    const int8_t SCORE_TEXT_LENGTH = 7;
    const int8_t SCORE_TEXT_POS_X_GO = GAME_OVER_TEXT_POS_X;
    const int8_t SCORE_TEXT_POS_Y_GO = GAME_OVER_TEXT_POS_Y + 1;
    const int8_t SCORE_TEXT_POS_Y = 0;
}