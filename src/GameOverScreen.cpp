#include "GameOverScreen.h"
#include "GameScene.h"
#include "Input.h"
#include "Constants.h"
#include "Vector2Int.h"
#include "Game.h"

void GameOverScreen::update(float ts)
{
    if (GameScene::isGameOverScreenOn)
    {
        if (Input::getButtonDown())
        {
            GameScene::setGameOverScreen(false);
        }
    }
}

String GameOverScreen::render(Vector2Int& t_screenPos)
{
    t_screenPos = Vector2Int(Const::GAME_OVER_TEXT_POS_X, Const::GAME_OVER_TEXT_POS_Y);
    return Const::GAME_OVER_TEXT;
}