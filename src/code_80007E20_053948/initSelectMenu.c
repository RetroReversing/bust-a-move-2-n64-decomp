#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p[0x16]; } SprDef;
typedef struct { s32 x0, x4; } Spr;
typedef struct Act { u8 p0[0x18]; struct Act *x18; u8 p1C[0xC]; s16 x28, x2A; } Act;
typedef struct { u8 p0[0x28]; s16 x28, x2A; u8 p2C[0x14]; Act *x40, *x44; u8 p48[6]; s16 x4E; } Btn;
typedef struct {
    void *vt;
    u8 p4[0x28];
    Spr *x2C[2];
    Spr *x34[2];
    s32 x3C;
    Btn *x40[2];
    s32 x48;
    Act *x4C;
    Act *x50;
    u8 p54[3];
    u8 x57, x58, x59, x5A, x5B;
    s16 x5C, x5E, x60, x62, x64, x66, x68, x6A;
} O;
void initSelfLinkedObject(O *);
s32 allocSpriteStreamObject(u8 *);
s32 resolveStreamTable(s32, u8 *);
void releaseHandleStub(s32);
void enableSpriteDraw(void);
Spr *createSpriteFromDesc(SprDef *);
Btn *createSpriteGroupWithChildren(s32);
Act *createSpriteChild(s32);
void setSpriteAnimFrame(void *, s32, s32);
void linkObjects(O *, void *);
extern u8 D_800ADF8C[];
extern u8 D_800F3260[];
extern s32 D_800EF348;
extern SprDef D_800ADF60[];
extern SprDef D_8007FF40[];

/* Sets up a selection menu object: two sprite pairs and buttons laid out left/right, plus two cursor sprites, then links the buttons into the menu. */ void initSelectMenu(O *menu, s32 unused1, s32 mode) {
    s32 slot;

    initSelfLinkedObject(menu);
    menu->vt = D_800ADF8C;
    menu->x48 = allocSpriteStreamObject(D_800F3260);
    while (resolveStreamTable(menu->x48, D_800F3260) != 0) {
        releaseHandleStub(D_800EF348);
    }
    enableSpriteDraw();
    for (slot = 0; slot < 2; slot++) {
        menu->x2C[slot] = createSpriteFromDesc(&D_800ADF60[slot]);
        menu->x2C[slot]->x4 = 0;
        menu->x34[slot] = createSpriteFromDesc(&D_8007FF40[slot]);
        menu->x34[slot]->x4 = 0x1000000;
        menu->x40[slot] = createSpriteGroupWithChildren(menu->x48);
        menu->x40[slot]->x28 = slot * 0x90 - 0x58;
        menu->x40[slot]->x2A = -0x14;
        menu->x40[slot]->x40->x28 = slot * 0x90 - 0x58;
        menu->x40[slot]->x40->x2A = -0x14;
        menu->x40[slot]->x44->x28 = slot * 0x90 - 0x58;
        menu->x40[slot]->x44->x2A = -0x14;
        menu->x40[slot]->x4E = slot;
        setSpriteAnimFrame(menu->x40[slot]->x40, slot + 3, 0);
        linkObjects(menu, menu->x40[slot]);
    }
    menu->x4C = createSpriteChild(menu->x48);
    menu->x4C->x28 = -0x7C;
    menu->x4C->x2A = -0x40;
    setSpriteAnimFrame(menu->x4C, 0x14, 0);
    menu->x50 = createSpriteChild(menu->x48);
    menu->x50->x28 = -0x4C;
    menu->x50->x2A = 0x20;
    menu->x50->x18->x28 = 0;
    setSpriteAnimFrame(menu->x50, 0x16, 0);
    menu->x3C = mode;
    menu->x57 = 5;
    menu->x5B = 0x28;
    menu->x5C = -0xA0;
    menu->x5E = -0x78;
    menu->x60 = 0xA0;
    menu->x62 = -0x78;
    menu->x64 = -0xA0;
    menu->x66 = 0x78;
    menu->x68 = 0xA0;
    menu->x6A = 0x78;
    menu->x58 = 1;
    menu->x59 = 1;
    menu->x5A = 1;
    menu->x5B |= 2;
}

