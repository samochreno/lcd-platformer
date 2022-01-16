#pragma once

#include "Vector2Int.h"

class Component
{
public:
    bool isStarted;

public:
    Component();
    ~Component();

public:
    virtual void start();
    virtual void update(float ts);
    virtual String render(Vector2Int& t_screenPos) = 0;
};  