#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x28]; s16 x28; } Sub;
typedef struct { u8 p0[0x18]; Sub *x18; u8 p1C[0xC]; s16 x28, x2A; } Spr;
typedef struct {
    void *vt;
    u8 p4[0x28];
    s32 x2C;
    s32 x30;
    Spr *x34;
    Spr *x38;
    Spr *x3C;
    s32 x40[11];
    s32 x6C[3];
    s32 x78[2];
    s32 x80[4];
    s32 x90[3];
    s32 x9C[3];
    s32 xA8;
    Spr *xAC[8];
    s32 xCC;
} O;
extern void *D_80081284[];
extern u8 D_800F3080[];
extern u8 D_800F3278[];
extern s32 D_800811C0[];
extern s32 D_800811EC[];
extern s32 D_800811F8[];
extern s32 D_80081220[];
extern s32 D_80081200[];
void initSelfLinkedObject(O *, s32);
s32 createTileMap(u8 *, s32, s32, s32);
s32 updateSpriteStreamLoad(s32, u8 *);
s32 allocSpriteStreamObject(u8 *);
s32 resolveStreamTable(s32, u8 *);
Spr *createSpriteChild(s32);
void setSpriteAnimFrame(Spr *, s32, s32);
s32 createTextObject(s16, s16, s32, s32);
s32 createSpriteObject(s32, s32, s32, s32);
Spr *createSpriteActor(s32);
s32 nextRandom(void);
void linkObjects(O *, Spr *);
s32 createNumberObj(s32, s32, s32, s32, s32);
void clearSfxMuteRequest(void);

/* Builds the result screen object: loads its CD sprite sets, lays out the 11-row list and sprite groups, and adds a score number display. */ void initResultScreen(O *screen, s32 arg) {
    s32 idx;

    initSelfLinkedObject(screen, arg);
    screen->vt = D_80081284;
    screen->x2C = createTileMap(D_800F3080, 0, 0, 3);
    while (updateSpriteStreamLoad(screen->x2C, D_800F3080) != 0) {
    }
    screen->x30 = allocSpriteStreamObject(D_800F3278);
    while (resolveStreamTable(screen->x30, D_800F3278) != 0) {
    }
    idx = 0;
    screen->x34 = createSpriteChild(screen->x30);
    screen->x34->x28 = -0x78;
    screen->x34->x2A = -0x68;
    setSpriteAnimFrame(screen->x34, 0, 0);
    screen->x38 = createSpriteChild(screen->x30);
    setSpriteAnimFrame(screen->x38, 4, idx);
    screen->x3C = createSpriteChild(screen->x30);
    for (idx = 0; idx < 11; idx++) {
        screen->x40[idx] = createTextObject(-0x78, idx * 16 - 0x40, 1, D_800811C0[idx]);
    }
    for (idx = 0; idx < 3; idx++) {
        screen->x6C[idx] = createTextObject(idx * 40, -0x40, 1, D_800811EC[idx]);
    }
    for (idx = 0; idx < 2; idx++) {
        screen->x78[idx] = createTextObject(idx * 56, 0x10, 1, D_800811F8[idx]);
    }
    for (idx = 0; idx < 3; idx++) {
        screen->x90[idx] = createTextObject(-0x70, 0x48, 1, D_80081220[idx]);
        screen->x9C[idx] = createTextObject(0x18, 0x48, 1, D_80081220[idx + 3]);
    }
    for (idx = 0; idx < 4; idx++) {
        screen->x80[idx] = createTextObject(0, 0x40, 1, D_80081200[idx]);
    }
    screen->xA8 = createSpriteObject(0, 0, 1, 0);
    for (idx = 0; idx < 8; idx++) {
        screen->xAC[idx] = createSpriteActor(screen->x30);
        screen->xAC[idx]->x28 = ((nextRandom() & 0x1F) - 16) * 8 - 0x80;
        screen->xAC[idx]->x2A = idx * 16 - 0xA0;
        screen->xAC[idx]->x18->x28 = 2;
        linkObjects(screen, screen->xAC[idx]);
    }
    screen->xCC = createNumberObj(0x88, -0x60, 0, 0, 0);
    clearSfxMuteRequest();
}

