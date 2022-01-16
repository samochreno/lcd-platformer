#pragma once

#include <Arduino.h>

class TestClass
{
public:
    TestClass(String t_name);
    ~TestClass();

private:
    String name;

public:
    String getName();
};