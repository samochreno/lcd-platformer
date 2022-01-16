#pragma once

namespace Input
{
    void init();
    void loop();

    bool getButton();
    bool getButtonDown();
    
    void debounce();
    void updateInput();
}