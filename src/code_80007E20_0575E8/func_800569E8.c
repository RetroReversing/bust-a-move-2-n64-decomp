#include "common_local_source_201863463917.h"

typedef struct { s16 r, g, b; } Rgb;
void func_800569E8(Rgb *arg0, s16 arg1, s32 arg2, s16 arg3) {
    s16 min;
    s16 f;

    min = 0xFF - arg2;
    f = (arg3 - min) * (arg1 % 32) / 32;
    switch (arg1 / 32) {
    case 0:
        arg0->r = arg3;
        arg0->g = f + min;
        arg0->b = min;
        break;
    case 1:
        arg0->r = arg3 - f;
        arg0->g = arg3;
        arg0->b = min;
        break;
    case 2:
        arg0->r = min;
        arg0->g = arg3;
        arg0->b = f + min;
        break;
    case 3:
        arg0->r = min;
        arg0->g = arg3 - f;
        arg0->b = arg3;
        break;
    case 4:
        arg0->r = f + min;
        arg0->g = min;
        arg0->b = arg3;
        break;
    case 5:
        arg0->r = arg3;
        arg0->g = min;
        arg0->b = arg3 - f;
        break;
    }
}
