#pragma once

#include "Component.h"
#include "Vector2.h"

class Spike final : public Component
{
public:
    Vector2 position = Vector2(0, 0);
    bool isPassed;

public:
    void update(float ts) override;
    String render(Vector2Int& t_screenPos) override;

private:
    void offscreenCheck();
    void playerPassedCheck();
    void onPlayerPasssed();
    void playerCollisionCheck();
    void onPlayerCollided();
};