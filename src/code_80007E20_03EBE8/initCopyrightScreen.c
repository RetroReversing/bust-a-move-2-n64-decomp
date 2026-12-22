#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 x0, x4, x8; } S;
typedef struct { void *vt; u8 p4[0x24]; s16 x28; S *x2C, *x30[3][4]; s32 x60, x64, x68; S *x6C; s32 x70, x74; } Obj;
void initSelfLinkedObject(Obj *, s32);
S *createSpriteObjectWithData(u8 *, s16, s16, s16);
S *allocPositionedSprite(u8 *, s16, s16, s16);
s32 updateSpriteStreamLoad(S *, u8 *);
S *createSpriteFromDesc(u8 *);
s32 createTextObject(s16, s16, s16, char *);
void releaseHandleStub(s32);
extern u8 D_800F2EB8[], D_8007F5E8[], D_8007F5D0[];
extern u8 *D_8007F590[3][4];
extern s16 D_8007F5C0[], D_800AF1B0;
extern char D_80000FB0[], D_80000FCC[];
extern s32 D_800EF348;

/* Sets up the copyright screen object: runs the base init, waits for the title sprites to stream in, builds the 3x4 sprite grid, and adds the two text lines. */
void initCopyrightScreen(Obj *obj, s32 initArg) {
    s32 row, col;

    initSelfLinkedObject(obj, initArg);
    obj->vt = D_8007F5E8;
    D_800AF1B0 = 1;
    obj->x2C = createSpriteObjectWithData(D_800F2EB8, 0, -0x2C, 1);
    while (updateSpriteStreamLoad(obj->x2C, D_800F2EB8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 4; col++) {
            obj->x30[row][col] = allocPositionedSprite(D_8007F590[row][col], 0, D_8007F5C0[col], 2);
            while (updateSpriteStreamLoad(obj->x30[row][col], D_8007F590[row][col]) != 0) {
                releaseHandleStub(D_800EF348);
            }
            obj->x30[row][col]->x8 = 0;
        }
    }
    obj->x6C = createSpriteFromDesc(D_8007F5D0);
    obj->x6C->x4 = 0x40000000;
    obj->x70 = createTextObject(-0x60, 0x48, 0, D_80000FB0);
    obj->x74 = createTextObject(-0x50, 0x58, 0, D_80000FCC);
    obj->x28 = 1;
}
