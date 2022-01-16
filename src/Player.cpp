#include <Arduino.h>

#include "Player.h"
#include "Input.h"
#include "Vector2.h"
#include "Game.h"
#include "SMath.h"
#include "Constants.h"
#include "GameScene.h"

void Player::start()
{
    position = Const::PLAYER_START_POSITION;
    velocity.x = Const::PLAYER_VELOCITY_X;
}

void Player::update(float ts)
{
    updatePhysics(ts);
    isGrounded = groundCheck();
    handleInput();
}

void Player::handleInput()
{
    if (Input::getButtonDown())
    {
        if (isGrounded)
            jump();
    }
}

bool Player::groundCheck()
{
    return (SMath::Distance(position.y - 0.5 / 2, Const::GROUND_Y) < Const::PLAYER_GROUND_CHECK_TOLERANCE) ||
        (position.y - 0.5 / 2 < Const::GROUND_Y);
}

void Player::jump()
{
    velocity.y = Const::PLAYER_JUMP_VELOCITY;
}

void Player::updatePhysics(double ts)
{
    velocity.y = velocity.y + Const::G * ts;

    position.x += velocity.x * ts;
    position.y += velocity.y * ts;

    if (position.y - 0.5 / 2 < Const::GROUND_Y)
        position.y = Const::GROUND_Y + 0.5 / 2;
}

String Player::render(Vector2Int& t_screenPos)
{
    int8_t playerRow = Game::getWorldYToScreenRow(position.y);
    t_screenPos = Vector2Int(Const::PLAYER_COLUMN, playerRow);
    return Const::PLAYER_ICON;
}

void Player::die()
{
    GameScene::onPlayerDied();
}