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

s32 createNumberObj(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 createTextObj(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 createIndexedIconObj(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 createIconSprite(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK initSelfLinkedObject();                            /* extern */
s32 createSpriteFromDesc(M2C_UNK *);                       /* extern */
s32 updateSpriteStreamLoad(s32, M2C_UNK *);                  /* extern */
s32 createTileMap(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_80000DAC;
extern M2C_UNK D_80000DB0;
extern M2C_UNK D_80000DB8;
extern M2C_UNK D_80000DBC;
extern M2C_UNK D_8007F020;
extern M2C_UNK D_8007F038;
extern M2C_UNK D_8007F050;
extern M2C_UNK D_8007F0A4;
extern M2C_UNK D_800F3068;

/* Fills a select screen object: stores its state table and creates the sprite, text and number objects it draws, using the offsets stored in the screen struct. */ void initSelectScreenObjects(void *screen) {
    initSelfLinkedObject();
    M2C_FIELD(screen, M2C_UNK **, 0) = &D_8007F0A4;
    M2C_FIELD(screen, s32 *, 0x2C) = createTileMap(&D_800F3068, 0, 0, 1);
    do {

    } while (updateSpriteStreamLoad(M2C_FIELD(screen, s32 *, 0x2C), &D_800F3068) != 0);
    M2C_FIELD(screen, s32 *, 0x30) = createSpriteFromDesc(&D_8007F020);
    M2C_FIELD(screen, s32 *, 0x34) = createTextObj(0x30, -0x70, 0, &D_80000DB0, 0);
    M2C_FIELD(screen, s32 *, 0x38) = createNumberObj(0x78, -0x70, 0, 0, 0);
    M2C_FIELD(screen, s32 *, 0x3C) = createIconSprite(0, 0, 0, 0, 2);
    M2C_FIELD(screen, s32 *, 0x40) = createTextObj(0, 0, 0, &D_80000DAC, 3);
    M2C_FIELD(screen, s32 *, 0x44) = createTextObj(0, 0, 0, &D_80000DB8, 3);
    M2C_FIELD(screen, s32 *, 0x48) = createNumberObj(0, 0, 0, 0, 3);
    M2C_FIELD(screen, s32 *, 0x4C) = createSpriteFromDesc(&D_8007F038);
    M2C_FIELD(screen, s32 *, 0x50) = createIndexedIconObj(0, 0, 0, &D_80000DBC, 2);
    M2C_FIELD(screen, s32 *, 0x54) = createSpriteFromDesc(&D_8007F050);
    M2C_FIELD(screen, s32 *, 0x58) = createSpriteFromDesc(&D_8007F050);
}

