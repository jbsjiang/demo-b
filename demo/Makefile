.PHONY: default config build run clean rebuild format format-check

default: build

SOURCES := $(shell find src -name '*.c' -o -name '*.h')

config: build/CMakeCache.txt

build/CMakeCache.txt:
	cmake -B build -S .

build: config
	cmake --build build -j

run: build
	./build/demo_b_demo

rebuild: clean build

clean:
	rm -rf build

format:
	clang-format -i $(SOURCES)

format-check:
	clang-format --dry-run --Werror $(SOURCES)
