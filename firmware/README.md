# Demo-B Firmware

---

## 1. Prerequisites

- ARM toolchain
- build tools
- Pico SDK

Macos:
```bash
brew install cmake picotool
brew install --cask gcc-arm-embedded
```

Clone the SDK and set its path:
```bash
git clone --recurse-submodules https://github.com/raspberrypi/pico-sdk.git ~/pico-sdk
echo 'export PICO_SDK_PATH=~/pico-sdk' >> ~/.zshrc
```

## 2. Build

```bash
make build
```

## 3. Flash

- Plug into USB while holding **BOOTSEL**

```bash
make flash
```

## 4. Serial Monitor

```bash
make serial-monitor
```

---

## Available Targets

| Target                | Description                              |
|-----------------------|------------------------------------------|
| `make build`          | Compile firmware                         |
| `make config`         | Run the CMake configure step only        |
| `make flash`          | Flash via `picotool` and reboot          |
| `make serial-monitor` | Open the USB serial console              |
| `make rebuild`        | Clean, then build                        |
| `make clean`          | Delete `build/`                          |
| `make format`         | Format code using `clang-format`         |
| `make format-check`   | Check formatting without modifying files |
