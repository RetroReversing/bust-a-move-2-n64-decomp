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

M2C_UNK setSpriteAnimFrame(void *, M2C_UNK, M2C_UNK);    /* extern */
void *createSpriteChild(s32);                           /* extern */
M2C_UNK loadTransitionBackground();                            /* extern */
s32 updateSpriteStreamLoad(void *, M2C_UNK *);               /* extern */
void *createSpriteObjectWithData(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern void *transitionGame;
extern M2C_UNK transitionLoadBuf;

/* Loads the transition scene: streams in the transition sprite data, creates its view sprite and two background tile blocks, then clears the pending transitionGame. */ void loadTransitionScene(void *transition) {
    void *game;
    void *view;

    game = transitionGame;
    M2C_FIELD(transition, M2C_UNK **, 0x2C) = createSpriteObjectWithData(&transitionLoadBuf, 0, 0, 1);
    do {

    } while (updateSpriteStreamLoad(M2C_FIELD(transition, M2C_UNK **, 0x2C), &transitionLoadBuf) != 0);
    M2C_FIELD(M2C_FIELD(transition, M2C_UNK **, 0x2C), s8 *, 0x18) = 0;
    M2C_FIELD(M2C_FIELD(transition, M2C_UNK **, 0x2C), s8 *, 0x19) = 0;
    M2C_FIELD(M2C_FIELD(transition, M2C_UNK **, 0x2C), s8 *, 0x1A) = 0;
    view = createSpriteChild(M2C_FIELD(game, s32 *, 0x848));
    M2C_FIELD(transition, M2C_UNK **, 0x30) = view;
    M2C_FIELD(view, s16 *, 0x28) = -0x50;
    M2C_FIELD(M2C_FIELD(transition, M2C_UNK **, 0x30), s16 *, 0x2A) = -0x18;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(transition, M2C_UNK **, 0x30), M2C_UNK **, 0x18), s8 *, 0x18) = 0;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(transition, M2C_UNK **, 0x30), M2C_UNK **, 0x18), s8 *, 0x19) = 0;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(transition, M2C_UNK **, 0x30), M2C_UNK **, 0x18), s8 *, 0x1A) = 0;
    setSpriteAnimFrame(M2C_FIELD(transition, M2C_UNK **, 0x30), 7, 0);
    loadTransitionBackground();
    transitionGame = NULL;
}

