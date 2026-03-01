# Tower of Hanoi (C++ / ncurses)

Terminal-based Tower of Hanoi game written in C++.

## Requirements

- Linux
- `g++` with C++17 support
- `make`
- `ncurses` development library

Install `ncurses` if needed:

- Ubuntu / Debian: `sudo apt install libncurses-dev`
- Fedora: `sudo dnf install ncurses-devel`
- Arch: `sudo pacman -S ncurses`

## Build

From the project root:

```bash
make
```

This creates the executable:

- `./myprogram`

## Run

You must pass the number of disks:

```bash
./myprogram <number_of_disks>
```

Examples:

```bash
./myprogram 3
./myprogram 15
```

If you run without argument, the program prints usage:

```text
Usage: ./myprogram <number_of_disks>
```

## Controls

- Left Arrow: move selection left
- Right Arrow: move selection right
- Enter: select source rod / move disk
- Esc: quit game

## Architecture (MVC)

This project follows an MVC-style structure:

- **Model**: `Board`, `Rod` (game state and move rules)
- **View**: `Window` (terminal rendering with `ncurses`)
- **Controller**: `Controller` (input handling and game loop)

### High-level MVC flow

```mermaid
flowchart LR
    User[User Input] --> Controller[Controller]
    Controller --> Model[Model: Board + Rod]
    Controller --> View[View: Window]
    Model --> View
```

### Class dependency diagram

```mermaid
classDiagram
    class main_cpp {
      +main(argc, argv)
    }

    class Controller {
      -Board board
      -Window win
      +play()
      +buttonCheck()
    }

    class Board {
      -vector~Rod~ towers
      +move(from, to)
      +canMove(from, to)
      +getTowers()
    }

    class Rod {
      -vector~string~ disks
      +addDisk(disk)
      +popDisk()
      +getDisks()
    }

    class Window {
      +drawTower(towers, current)
      +input()
      -drawRod(...)
      -drawDisk(...)
    }

    main_cpp --> Controller : creates
    Controller --> Board : owns
    Controller --> Window : owns
    Board --> Rod : uses
    Window --> Board : reads towers
    Window --> Rod : reads disks
```

## Clean build files

```bash
make clean
```

## Notes

- The game uses 3 rods.
- Rendering is in terminal using `ncurses`, so for large disk counts use a larger terminal window for better visibility.
