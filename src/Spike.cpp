#include <Arduino.h>

#include "Spike.h"
#include "Game.h"
#include "Constants.h"
#include "Vector2.h"
#include "GameScene.h"
#include "SMath.h"

void Spike::update(float ts)
{
    playerPassedCheck();
    offscreenCheck();
    playerCollisionCheck();
}

String Spike::render(Vector2Int& t_screenPos)
{
    t_screenPos = Game::getWorldToScreen(position);
    return Const::SPIKE_ICON;
}

void Spike::offscreenCheck()
{
    Vector2Int screenPos = Game::getWorldToScreen(position);

    if ((isPassed) && (screenPos.x == -1 || screenPos.y == -1))
        GameScene::deleteSpike(this);
}

void Spike::playerPassedCheck()
{
    Player* player = GameScene::getPlayer();

    if ((player->position.x > position.x) && !(isPassed))
        onPlayerPasssed();
}

void Spike::onPlayerPasssed()
{
    isPassed = true;
    GameScene::onPlayerPassedSpike();
}

void Spike::playerCollisionCheck()
{
    Player* player = GameScene::getPlayer();

    bool collisionX = (player->position.x + 1 >= position.x) && (position.x + 1 >= player->position.x);
    bool collisionY = (player->position.y + 1 >= position.y) && (position.y + 1 >= player->position.y);
    
    if (collisionX && collisionY)
        onPlayerCollided();
}

void Spike::onPlayerCollided()
{
    GameScene::getPlayer()->die();
}