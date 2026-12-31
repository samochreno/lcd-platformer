# LCD Platformer

An endless runner for a 20×4 character display and one button. You are the `#`. Jump over the `^`.

![Jumping over spikes](docs/media/preview.webp)

**Arduino Uno · C++ · December 2021–January 2022** · [Download firmware](../../releases/tag/uno-firmware)

## About

The whole game fits into 811 bytes of memory and 12 KB of flash. The runner moves on its own, spikes appear at random distances, and each one you clear is a point. Hit one and you get a game over screen; press the button to start again.

| | |
|---|---|
| ![Mid-game](docs/media/score.jpg) | ![Game over](docs/media/game-over.jpg) |
| Eight spikes cleared | Game over |

## Video

[Two rounds](docs/videos/gameplay.mp4) (0:52). GitHub can't play larger videos in the browser. Open the file and choose **View raw** to download it.

This is the real game code running on an emulated display, not a filmed board. See [how it was recorded](docs/HISTORY.md).

## Hardware

| Part | Connection |
|---|---|
| Arduino Uno | |
| 20×4 LCD with an I²C backpack, address `0x27` | SDA to A4, SCL to A5, 5 V, GND |
| Push button | Pin 13 to GND |

## Code worth a look

- [`Game.cpp`](src/Game.cpp#L22-L57): the main loop. Start new components, update them, then draw each one as text.
- [`Component.h`](src/Component.h#L5-L18): everything on screen is a component with `start`, `update` and `render`, much like in Unity.
- [`Player.cpp`](src/Player.cpp#L33-L53): real gravity (9.78 m/s²) on a display that is four characters tall.
- [`GameScene.cpp`](src/GameScene.cpp#L56-L82): the next spike appears as soon as you pass the last one.

<details>
<summary><b>How it fits together</b></summary>

```mermaid
flowchart LR
    Button["Button on pin 13"] --> Input
    Input --> Player["Player: gravity and jump"]
    Scene["GameScene: score, spikes, restart"] --> Player
    Scene --> Spikes
    Spikes -->|passed: score and next spike| Scene
    Spikes -->|hit: game over| Scene
    Player --> Loop["Game loop: world position to column and row"]
    Spikes --> Loop
    Score --> Loop
    Loop --> LCD["20×4 LCD"]
```

</details>

## Build it

Open the folder in [PlatformIO](https://platformio.org/) and upload, or run `pio run -t upload`. The libraries download on their own.

---

[How this repository was put together](docs/HISTORY.md)
