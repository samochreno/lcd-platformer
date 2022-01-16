#include "TestClass.h"
#include "TestClass.h"

TestClass::TestClass(String t_name)
{
    static int id;
    name = t_name;
}

String TestClass::getName()
{
    return name;
}