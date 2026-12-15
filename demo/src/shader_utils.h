#ifndef SHADER_UTILS_H
#define SHADER_UTILS_H

#include "shader.h"

// Small math and color helpers for shaders.

typedef struct {
    float x, y, z;
} Vec3;

Vec3 v3(float x, float y, float z);
Vec3 add(Vec3 a, Vec3 b);
Vec3 sub(Vec3 a, Vec3 b);
Vec3 scale(Vec3 a, float s);
float dot(Vec3 a, Vec3 b);
Vec3 normalize(Vec3 a);

// Float in [0, 1] -> byte in [0, 255], clamped.
Uint8 to_u8(float c);

// RGB in [0, 1] -> opaque Color.
Color to_color(Vec3 c);

#endif
