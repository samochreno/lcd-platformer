#pragma once

#include "Component.h"

class ScoreText final : public Component
{
public:
    String render(Vector2Int& t_screenPos) override;
};