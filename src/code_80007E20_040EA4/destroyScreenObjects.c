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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Frees every object a screen owns: its sprites, text and number objects, and the child lists, then the screen itself. */ void destroyScreenObjects(void *screen) {
    s32 index;
    s32 slot;
    s8 *cursor;
    s32 *row;

    freeSpriteObject(M2C_FIELD(screen, s32 *, 0xAC));
    for (index = 0; index < 3; index++) {
        detachAndDestroyObjectB(((s32 *)((s8 *)screen + 0xA0))[index]);
    }
    freeObjectChildList(M2C_FIELD(screen, s32 *, 0xB0));
    freeSpriteObject(M2C_FIELD(screen, s32 *, 0x9C));
    freeSpriteObject(M2C_FIELD(screen, s32 *, 0x98));
    freeSpriteObject(M2C_FIELD(screen, s32 *, 0x94));
    freeGameBlock(M2C_FIELD(screen, s32 *, 0x90));
    for (index = 0; index < 4; index++) {
        freeGameBlock(((s32 *)((s8 *)screen + 0x80))[index]);
    }
    destroyScreenObject(M2C_FIELD(screen, s32 *, 0x7C));
    freeGameBlock(M2C_FIELD(screen, s32 *, 0x78));
    freeGameBlock(M2C_FIELD(screen, s32 *, 0x74));
    for (index = 0, cursor = screen; index < 2; index++, cursor += 0xC) {
        row = (s32 *)(cursor + 0x5C);
        for (slot = 0; slot < 3; slot++) {
            freeSpriteObject(row[slot]);
        }
    }
    for (index = 0, cursor = screen; index < 3; index++, cursor += 0xC) {
        row = (s32 *)(cursor + 0x38);
        for (slot = 0; slot < 3; slot++) {
            freeSpriteObject(row[slot]);
        }
    }
    freeGameBlockObject(M2C_FIELD(screen, s32 *, 0x34));
    freeGameBlockObject(M2C_FIELD(screen, s32 *, 0x30));
    freeObjectBlock(M2C_FIELD(screen, s32 *, 0x2C));
    destroyLinkedObject(screen);
}

