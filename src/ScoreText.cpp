#include "ScoreText.h"
#include "GameScene.h"
#include "Constants.h"

String ScoreText::render(Vector2Int& t_screenPos)
{
    uint16_t score = GameScene::score;

    if (GameScene::isGameOverScreenOn)
    {
        t_screenPos = Vector2Int(Const::SCORE_TEXT_POS_X_GO, Const::SCORE_TEXT_POS_Y_GO);
    }
    else
    {
        uint8_t maxPosX = Const::LCD_COLUMNS - 1 - Const::SCORE_TEXT_LENGTH;
        uint8_t posX = maxPosX;

        if ((score >= 10) && (score < 100))
            posX -= 1;
        else if ((score >= 100) && (score < 1000))
            posX -= 2;
        else if ((score >= 1000) && (score < 10000))
            posX -= 3;
        else if ((score >= 10000) && (score < 100000))
            posX -= 4;

        t_screenPos = Vector2Int(posX, Const::SCORE_TEXT_POS_Y);
    }

    return Const::SCORE_TEXT + GameScene::score;
}