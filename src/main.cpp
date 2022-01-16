#include <Arduino.h>

#include "LCD.h"
#include "Input.h"
#include "Game.h"
#include "MemoryFree.h"

void setup()
{
  Serial.begin(115200);

  LCD::init();
  Input::init();
  Game::init();
}

void loop()
{
  Input::loop();
  Game::mainLoop();

/*
  Serial.print("Free RAM: ");
  Serial.println(freeMemory());
*/
}