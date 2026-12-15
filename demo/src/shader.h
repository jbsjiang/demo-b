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
// x, y: normalized screen coords [0, 1]
Color shader(float x, float y);

#endif
