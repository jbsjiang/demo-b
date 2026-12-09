#include "shader_utils.h"

Vec3 v3(float x, float y, float z) { return (Vec3){x, y, z}; }

Vec3 add(Vec3 a, Vec3 b) { return v3(a.x + b.x, a.y + b.y, a.z + b.z); }

Vec3 sub(Vec3 a, Vec3 b) { return v3(a.x - b.x, a.y - b.y, a.z - b.z); }

Vec3 scale(Vec3 a, float s) { return v3(a.x * s, a.y * s, a.z * s); }

float dot(Vec3 a, Vec3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

Vec3 normalize(Vec3 a) { return scale(a, 1.0f / SDL_sqrtf(dot(a, a))); }

Uint8 to_u8(float c) {
    c = SDL_clamp(c, 0.0f, 1.0f);
    return (Uint8)(c * 255.0f + 0.5f);
}

Color to_color(Vec3 c) {
    return (Color){to_u8(c.x), to_u8(c.y), to_u8(c.z), 255};
}
