#pragma once

#include "Component.h"

class GameOverScreen final : public Component
{
public:
    void update(float ts) override;
    String render(Vector2Int& t_screenPos) override;
};