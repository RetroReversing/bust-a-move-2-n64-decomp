#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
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
typedef struct {
    u8 pad0[0x30];
    s32 gameBlockPairA[2];
    s32 gameBlockPairB[2];
    u8 pad40[0x1C];
    s32 spriteA;
    s32 spriteB;
    s32 spriteC;
    s32 gameBlockC;
    s32 spriteD;
    s32 gameBlockD;
    s32 spriteE;
    s32 spriteF;
    s32 spriteG;
} GameSession;

M2C_UNK freeSpriteObject(s32);
M2C_UNK releaseObject(s32);
M2C_UNK destroyLinkedObject(void *);
M2C_UNK freeGameBlock(s32);
M2C_UNK freeObjectChildList(s32);

/* Frees everything a game session allocated (sprites, game blocks, and the linked object), in reverse order of allocation. */
void destroyGameSession(GameSession *session) {
    s32 i;

    releaseObject(session->spriteG);
    freeObjectChildList(session->spriteF);
    freeSpriteObject(session->spriteE);
    freeGameBlock(session->gameBlockD);
    freeSpriteObject(session->spriteD);
    freeGameBlock(session->gameBlockC);
    freeSpriteObject(session->spriteC);
    freeSpriteObject(session->spriteB);
    freeSpriteObject(session->spriteA);
    for (i = 0; i < 2; i++) {
        freeGameBlock(session->gameBlockPairB[i]);
        freeGameBlock(session->gameBlockPairA[i]);
    }
    destroyLinkedObject(session);
}
