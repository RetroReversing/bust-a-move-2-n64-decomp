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

M2C_UNK setSpriteAnimFrame(void *, s32, s32);                /* extern */
extern s32 dropAnimFrames;

/* Resets a drop sprite: two 2.0 fixed-point values, animation frame 0 from dropAnimFrames, and clears the flags of its three child sprites. */ void initDropSprite(void *sprite) {
    s32 i;
    void *cursor;

    cursor = sprite;
    M2C_FIELD(cursor, s32 *, 0x58) = 0x20000;
    M2C_FIELD(cursor, s32 *, 0x5C) = 0x20000;
    M2C_FIELD(cursor, s32 *, 0x54) = 0;
    M2C_FIELD(cursor, s32 *, 0x50) = 0;
    setSpriteAnimFrame(sprite, 0, dropAnimFrames);
    i = 0;
    M2C_FIELD(cursor, s32 *, 4) = 0;
    M2C_FIELD(cursor, s16 *, 0x62) = 1;
    M2C_FIELD(cursor, s16 *, 0x60) = 0;
    __repair_rows: {
        M2C_FIELD(M2C_FIELD(cursor, void **, 0x44), s8 *, 0x18) = 0;
        i += 1;
        M2C_FIELD(M2C_FIELD(cursor, void **, 0x44), s8 *, 0x19) = 0;
        M2C_FIELD(M2C_FIELD(cursor, void **, 0x44), s8 *, 0x1A) = 0;
        cursor += 4;
    }
if (i < 3) goto __repair_rows;
}

