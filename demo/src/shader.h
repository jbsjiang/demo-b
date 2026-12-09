#ifndef SHADER_H
#define SHADER_H

#include <SDL3/SDL.h>

typedef struct {
    Uint8 r;
    Uint8 g;
    Uint8 b;
    Uint8 a;
} Color;

// fragment shader
Color shader(int x, int y, int width, int height);

#endif
