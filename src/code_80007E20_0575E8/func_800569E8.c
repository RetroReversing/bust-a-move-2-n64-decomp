#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 r, g, b; } Rgb;
/* Converts a hue (0..191, six 32-step sectors) with saturation and value into RGB channels written to rgb. */ void func_800569E8(Rgb *rgb, s16 hue, s32 sat, s16 val) {
    s16 minChan;
    s16 frac;

    minChan = 0xFF - sat;
    frac = (val - minChan) * (hue % 32) / 32;
    switch (hue / 32) {
    case 0:
        rgb->r = val;
        rgb->g = frac + minChan;
        rgb->b = minChan;
        break;
    case 1:
        rgb->r = val - frac;
        rgb->g = val;
        rgb->b = minChan;
        break;
    case 2:
        rgb->r = minChan;
        rgb->g = val;
        rgb->b = frac + minChan;
        break;
    case 3:
        rgb->r = minChan;
        rgb->g = val - frac;
        rgb->b = val;
        break;
    case 4:
        rgb->r = frac + minChan;
        rgb->g = minChan;
        rgb->b = val;
        break;
    case 5:
        rgb->r = val;
        rgb->g = minChan;
        rgb->b = val - frac;
        break;
    }
}

