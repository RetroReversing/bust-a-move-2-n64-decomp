#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct Layer {
    u8 pad0[0x10];
    u8 r;
    u8 g;
    u8 b;
} Layer;

void setSpriteTint(s32 r, s32 g, s32 b);
void drawSpriteLayer(Layer *layer, s32 useCamera);

/* Draws a sprite layer with its own tint, using camera-relative positioning. */
void drawSpriteLayerAtCamera(Layer *layer) {
    setSpriteTint(layer->r, layer->g, layer->b);
    drawSpriteLayer(layer, 1);
}

