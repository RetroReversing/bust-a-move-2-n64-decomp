#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to guRotateF in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotateF in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotateF in V-RALLY-PAL (matched), with its names changed by decompdecomp */
f32 __cosf(f32);
extern void guNormalize(float *x, float *y, float *z);
extern void guMtxIdentF(float mf[4][4]);
extern float sinf(float angle);
extern float __cosf(float angle);

/* Builds a 4x4 float matrix that rotates by angle (degrees) about the axis (x, y, z).
   The axis is normalised first; the result is written into mf. */
void guRotateF(float mf[4][4], float angle, float x, float y, float z)
{
    static float degToRad = 3.1415926 / 180.0;
    float sine;
    float cosine;
    float xy, yz, zx, t;

    guNormalize(&x, &y, &z);
    angle *= degToRad;
    sine = sinf(angle);
    cosine = __cosf(angle);
    t = (1 - cosine);
    xy = x * y * t;
    yz = y * z * t;
    zx = z * x * t;

    guMtxIdentF(mf);

    t = x * x;
    mf[0][0] = t + cosine * (1 - t);
    mf[2][1] = yz - (x * sine);
    mf[1][2] = yz + (x * sine);

    t = y * y;
    mf[1][1] = t + cosine * (1 - t);
    mf[2][0] = zx + (y * sine);
    mf[0][2] = zx - (y * sine);

    t = z * z;
    mf[2][2] = t + cosine * (1 - t);
    mf[1][0] = xy - (z * sine);
    mf[0][1] = xy + (z * sine);
}

