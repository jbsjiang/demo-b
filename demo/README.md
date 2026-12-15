# Demo-B Demos

Desktop prototypes of the demos that will run on the board, built with SDL3.

---

## 1. Prerequisites

- CMake
- SDL3

Macos:
```bash
brew install cmake sdl3
```

## 2. Build & Run

```bash
make run
```

Press `Esc` or close the window to quit.

---

## Available Targets

| Target              | Description                              |
|---------------------|------------------------------------------|
| `make build`        | Compile the demo                         |
| `make run`          | Build, then launch the demo              |
| `make config`       | Run the CMake configure step only        |
| `make rebuild`      | Clean, then build                        |
| `make clean`        | Delete `build/`                          |
| `make format`       | Format code using `clang-format`         |
| `make format-check` | Check formatting without modifying files |
