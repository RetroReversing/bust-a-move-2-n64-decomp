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

M2C_UNK setSpriteAnimFrame(void *, M2C_UNK, M2C_UNK *);  /* extern */
M2C_UNK initSpriteActor();                            /* extern */
s32 nextRandom();                                /* extern */
extern M2C_UNK D_80080B60;
extern M2C_UNK D_80080B68;

/* Initializes the sprite actor, sets random values at 0x28 and 0x2A, and sets animation frame 3. */ void initSpriteActorRandomOffset(void *actor, s32 param) {
    initSpriteActor(actor, param);
    M2C_FIELD(actor, M2C_UNK **, 0) = &D_80080B68;
    M2C_FIELD(actor, s16 *, 0x44) = 0;
    M2C_FIELD(actor, s16 *, 0x28) = (s16) (-0x128 - ((nextRandom() & 7) * 8));
    M2C_FIELD(actor, s16 *, 0x2A) = (s16) ((nextRandom() & 0x7F) - 0xC0);
    setSpriteAnimFrame(actor, 3, &D_80080B60);
}

