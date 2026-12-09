#include "shader.h"
#include "shader_utils.h"

static const int MAX_STEPS = 96;
static const float MAX_DIST = 20.0;
static const float HIT_EPS = 0.001;

static const float TORUS_R = 1.0;
static const float TORUS_r = 0.4;

static const float TILT_COS = 0.5;
static const float TILT_SIN = 0.85;

// Colors (RGB in [0, 1]).
static const Vec3 TORUS_COLOR = {1.0, 1.0, 1.0};
static const Vec3 SPECULAR_COLOR = {1.0, 1.0, 1.0};
static const Vec3 BG_COLOR = {0, 0, 0};

// Signed distance from p to a torus lying flat in the xz-plane.
static float sd_torus(Vec3 p, float R, float r)
{
    const float qx = SDL_sqrtf(p.x * p.x + p.z * p.z) - R;
    return SDL_sqrtf(qx * qx + p.y * p.y) - r;
}

// Distance from p to the nearest surface in the scene.
static float scene(Vec3 p)
{
    const Vec3 q = v3(p.x, TILT_COS * p.y - TILT_SIN * p.z,
                      TILT_SIN * p.y + TILT_COS * p.z);
    return sd_torus(q, TORUS_R, TORUS_r);
}

// Surface normal = gradient of the distance field.
static Vec3 scene_normal(Vec3 p)
{
    const float e = 0.001f;
    return normalize(
        v3(scene(v3(p.x + e, p.y, p.z)) - scene(v3(p.x - e, p.y, p.z)),
           scene(v3(p.x, p.y + e, p.z)) - scene(v3(p.x, p.y - e, p.z)),
           scene(v3(p.x, p.y, p.z + e)) - scene(v3(p.x, p.y, p.z - e))));
}

Color shader(float x, float y)
{
    const float px = x * 2.0f - 1.0f;
    const float py = 1.0f - y * 2.0f;

    const Vec3 ro = v3(0.0f, 0.0f, 4.0f);
    const Vec3 rd = normalize(v3(px, py, -2.0f));

    float t = 0.0f;
    bool hit = false;
    for (int i = 0; i < MAX_STEPS && t < MAX_DIST; i++) {
        const float d = scene(add(ro, scale(rd, t)));
        if (d < HIT_EPS) {
            hit = true;
            break;
        }
        t += d;
    }

    if (!hit) {
        return to_color(BG_COLOR);
    }

    const Vec3 p = add(ro, scale(rd, t));
    const Vec3 n = scene_normal(p);
    const Vec3 light = normalize(v3(0.6f, 0.8f, 0.6f));

    const float diffuse = SDL_max(dot(n, light), 0.0f);
    const Vec3 half = normalize(sub(light, rd));
    const float specular = SDL_powf(SDL_max(dot(n, half), 0.0f), 32.0f);

    const Vec3 col = add(scale(TORUS_COLOR, 0.15f + 0.85f * diffuse),
                         scale(SPECULAR_COLOR, specular));

    return to_color(col);
}
