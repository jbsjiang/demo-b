.PHONY: default config build flash clean rebuild serial-monitor format format-check

default: build

SOURCES := $(shell find src -name '*.c' -o -name '*.h')

config: build/CMakeCache.txt

build/CMakeCache.txt:
	cmake -B build -S .

build: config
	cmake --build build -j

flash: build
	cmake --build build --target flash

rebuild: clean build

serial-monitor:
	./scripts/serial-monitor.sh

clean:
	rm -rf build

format:
	clang-format -i $(SOURCES)

format-check:
	clang-format --dry-run --Werror $(SOURCES)
