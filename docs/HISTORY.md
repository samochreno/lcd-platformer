# Project history

The first commit was reconstructed in December 2026 from the original project folder, `platformer`. It is not an original development commit. Its date, 16 January 2022, is the last change to the project's own source files. Source files keep their original contents.

Left out: PlatformIO build output.

The README, `.gitignore`, screenshots, video and downloads were added in December 2026.

## How the footage was made

The real game code was compiled for a PC, together with the original display library. Everything it sent to the LCD went to an emulated display controller, which drew the blue screen pixel by pixel, including the slow fade of a real LCD. A script pressed the button.

The firmware download is a normal Arduino Uno build. It compiles, but it hasn't been tried on a real board again.
