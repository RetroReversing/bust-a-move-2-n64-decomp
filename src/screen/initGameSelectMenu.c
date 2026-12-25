#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    s32 x8;
} Res;

typedef struct {
    void *vtbl;
    u8 pad4[0x28];
    Res *x2C;
    Res *x30;
    Res *x34;
    s32 x38[3][3];
    s32 x5C[2][3];
    s32 x74;
    s32 x78;
    s32 x7C;
    s32 x80[4];
    s32 x90;
    s32 x94;
    s32 x98;
    s32 x9C;
    s32 xA0[3];
    s32 xAC;
    s32 xB0;
} Obj;

typedef struct {
    u8 data[0x18];
} Desc;

extern u8 D_8007F7C8[];
extern Desc D_800F2ED0[];
extern s32 D_800EF348;
extern void *D_8007F750[3][3];
extern void *D_8007F774[2][3];
extern void *D_8007F78C[4];
extern u8 D_8007F6C0[];
extern u8 D_8007F738[];
extern u8 D_800010D0[];
extern u8 D_800010DC[];
extern u8 D_800010F0[];
extern u8 D_80001104[];
extern u8 D_800F3230[];

void initSelfLinkedObject(void *);
Res *createTileMap(void *, s32, s32, s32);
Res *createSpriteObjectWithData(void *, s32, s32, s32);
s32 updateSpriteStreamLoad(Res *, void *);
void releaseHandleStub(s32);
s32 createTextObj(s16, s16, s16, void *, s32);
s32 createIndexedIconObj(s16, s16, s16, void *, s32);
s32 createNumberObj(s16, s16, s16, void *, s32);
s32 createSpriteFromDesc(void *);
s32 createStreamedSpriteObject(void);
void linkObjects(void *, s32);
s32 allocSpriteStreamObject(void *);
s32 resolveStreamTable(s32, void *);
s32 createDefaultSprite(s16, s32);

/* Sets up the game-select screen: its labels (GAME SELECT, DIFFICULTY SELECT, GAME TYPE SELECT), sprites and the linked object lists. */ void initGameSelectMenu(Obj *menu) {
    s32 i;
    s32 j;
    s32 r;

    initSelfLinkedObject(menu);
    menu->vtbl = D_8007F7C8;
    menu->x2C = createTileMap(&D_800F2ED0[0], 0, 0, 3);
    while (updateSpriteStreamLoad(menu->x2C, &D_800F2ED0[0]) != 0) {
        releaseHandleStub(D_800EF348);
    }
    menu->x30 = createSpriteObjectWithData(&D_800F2ED0[1], 0, 0, 2);
    while (updateSpriteStreamLoad(menu->x30, &D_800F2ED0[1]) != 0) {
        releaseHandleStub(D_800EF348);
    }
    menu->x30->x8 = 0x40000000;
    menu->x34 = createSpriteObjectWithData(&D_800F2ED0[2], 0, 0, 2);
    while (updateSpriteStreamLoad(menu->x34, &D_800F2ED0[2]) != 0) {
        releaseHandleStub(D_800EF348);
    }
    menu->x34->x8 = 0x40000000;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            menu->x38[i][j] = createTextObj(0, 0, 0, D_8007F750[i][j], 0);
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            menu->x5C[i][j] = createIndexedIconObj(0, 0, 0, D_8007F774[i][j], 0);
        }
    }
    menu->x74 = createSpriteFromDesc(D_8007F6C0);
    menu->x78 = createNumberObj(0, 0x60, 0, 0, 0);
    menu->x7C = r = createStreamedSpriteObject();
    linkObjects(menu, r);
    for (i = 0; i < 4; i++) {
        menu->x80[i] = createSpriteFromDesc(D_8007F78C[i]);
    }
    menu->x90 = createSpriteFromDesc(D_8007F738);
    menu->x94 = createIndexedIconObj(-0x58, -0x6C, 0, D_800010D0, 0);
    menu->x98 = createIndexedIconObj(-0x88, 0x80, 0, D_800010DC, 0);
    menu->x9C = createIndexedIconObj(-0x80, 0x80, 0, D_800010F0, 0);
    menu->xB0 = allocSpriteStreamObject(D_800F3230);
    while (resolveStreamTable(menu->xB0, D_800F3230) != 0) {
        releaseHandleStub(D_800EF348);
    }
    for (i = 0; i < 3; i++) {
        r = createDefaultSprite(i, menu->xB0);
        menu->xA0[i] = r;
        linkObjects(menu, r);
    }
    menu->xAC = createTextObj(-0x90, 0x58, 0, D_80001104, 0);
}

