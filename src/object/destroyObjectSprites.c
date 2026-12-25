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

M2C_UNK freeSpriteObject(s32);                         /* extern */
M2C_UNK releaseObject(s32);                         /* extern */
M2C_UNK destroyLinkedObject(void *);                      /* extern */
M2C_UNK freeGameBlockObject(s32);                         /* extern */
extern s32 transitionGame;

/* Frees the object's 12 sprite slots and, outside a game transition, releases its two linked objects. Then destroys the object itself. */ void destroyObjectSprites(void *obj) {
    s32 sprite;
    u32 slotIndex;
    void *slot;

    slotIndex = 0;
    slot = obj;
    do {
        sprite = M2C_FIELD(slot, s32 *, 0x34);
        slot += 4;
        slotIndex += 1;
        freeSpriteObject(sprite);
    } while (slotIndex < 0xBU);
    if (transitionGame == 0) {
        releaseObject(M2C_FIELD(obj, s32 *, 0x30));
        freeGameBlockObject(M2C_FIELD(obj, s32 *, 0x2C));
    }
    destroyLinkedObject(obj);
}

