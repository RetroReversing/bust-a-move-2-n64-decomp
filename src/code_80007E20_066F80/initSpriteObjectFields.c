#include "decompdecomp_sync_9ae1ed00546959b30f4c.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 allocSpriteDrawInfo(M2C_UNK);                   /* extern */
extern M2C_UNK D_800B0240;

/* Fills in a SpriteObject at the given position: class table D_800B0240, a new draw info block, neutral tint (0x80), unit scale (0x1000), and the frame. */
void initSpriteObjectFields(SpriteObject *obj, s32 drawParam, s16 x, s16 y, s32 frame) {
    obj->classTable = &D_800B0240;
    obj->drawInfo = allocSpriteDrawInfo(drawParam);
    obj->flags = 0x08000000;
    obj->tintB = 0x80;
    obj->tintG = 0x80;
    obj->tintR = 0x80;
    obj->slotPtr = &obj->buffer;
    obj->x = x;
    obj->y = y;
    obj->offsetY = 0;
    obj->offsetX = 0;
    obj->scaleY = 0x1000;
    obj->scaleX = 0x1000;
    obj->state = 0;
    obj->frame = (s16) frame;
}

