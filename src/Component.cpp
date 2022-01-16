#include <Arduino.h>

#include "Component.h"
#include "Game.h"
#include "Vector2Int.h"

Component::Component()
{
    Game::addComponent(this);
}

Component::~Component()
{
    Game::removeComponent(this);
}

void Component::start() { }

void Component::update(float ts) { }