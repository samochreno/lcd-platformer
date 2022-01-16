#pragma once

#include "Component.h"
#include "Vector2.h"

class Player final : public Component
{
public:
    Vector2 position = Vector2(0, 1);

private:
    Vector2 velocity = Vector2(0, 0);
    bool isGrounded;

public:
    void start() override;
    void update(float ts) override;
    String render(Vector2Int& t_screenPos) override;

private:
    void updatePhysics(double ts);
    bool groundCheck();
    void handleInput();
    void jump();

public:
    void die();
};