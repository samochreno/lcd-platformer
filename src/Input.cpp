#include <Arduino.h>
#include "Input.h"

namespace Input
{
    const int8_t PIN_BUTTON = 13;

    int8_t counter = 0;
    int8_t reading;
    int8_t currentState = HIGH;

    unsigned long time = 0;
    int8_t debounceLength = 0; 

    bool isButton;
    bool isButtonDown;
    bool wasButtonLastLoop;

    void init()
    {
        pinMode(PIN_BUTTON, INPUT_PULLUP);
    }

    void loop()
    {
        debounce();
        updateInput();
    }

    void debounce()
    {
        if (millis() != time)
        {
            reading = digitalRead(PIN_BUTTON);

            if (reading == currentState && counter > 0)
                counter -= 1;

            if (reading != currentState)
                counter += 1; 

            if (counter >= debounceLength)
            {
                counter = 0;
                currentState = reading;
            }
            
            time = millis();
        }
    }

    void updateInput()
    {
        isButton = !currentState;
        isButtonDown = !wasButtonLastLoop && isButton;
        wasButtonLastLoop = isButton;
    }

    bool getButton()
    {
        return isButton;
    }

    bool getButtonDown()
    {
        return isButtonDown;
    }
}