#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char unk0[0x16]; } Rec;
typedef struct { s32 unk0, unk4; char pad8[0x20]; s16 unk28; } Info;
typedef struct { char pad0[0x18]; Info *unk18; char pad1C[0xC]; s16 x, y; } Spr;
typedef struct { char tag[3]; u8 len; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } Poly;
typedef struct { void *unk0; char pad4[0x28]; Info *unk2C[2]; Info *unk34[2]; s32 unk3C; Poly unk40; void *unk58, *unk5C, *unk60, *unk64; Spr *unk68; void *unk6C; } Obj;
void initSelfLinkedObject(Obj *);
void enableSpriteDraw(void);
Info *createSpriteFromDesc(Rec *);
void *createTextObj(s16, s16, s16, void *, s32);
void *createNumberObj(s16, s16, s16, void *, s32);
void *createIndexedIconObj(s16, s16, s16, void *, s32);
void *allocSpriteStreamObject(void *);
s32 resolveStreamTable(void *, void *);
Spr *createSpriteChild(void *);
void setSpriteAnimFrame(Spr *, s32, s32);
extern s32 D_8007F124[];
extern Rec D_800ADED0[];
extern Rec D_8007FF40[];
extern u8 D_80000E10[], D_80000E1C[], D_80000E2C[];
extern s32 D_800F3260[];
/* Sets up the points screen: the background, two sprite pairs, the MATCH/CHALLENGE and GAME SETTING labels, a number readout, and the frame polygon. */ void initPointsScreen(Obj *screen, s32 arg1, s32 arg2) {
    s32 idx;

    initSelfLinkedObject(screen);
    screen->unk0 = D_8007F124;
    enableSpriteDraw();
    for (idx = 0; idx < 2; idx++) {
        screen->unk2C[idx] = createSpriteFromDesc(&D_800ADED0[idx]);
        screen->unk2C[idx]->unk4 = 0;
        screen->unk34[idx] = createSpriteFromDesc(&D_8007FF40[idx]);
        screen->unk34[idx]->unk4 = 0x1000000;
    }
    screen->unk58 = createTextObj(-0x40, 0, 0, D_80000E10, 0);
    screen->unk5C = createTextObj(-0x40, 0x20, 0, D_80000E1C, 0);
    screen->unk60 = createNumberObj(0, 0, 0, 0, 4);
    screen->unk64 = allocSpriteStreamObject(D_800F3260);
    while (resolveStreamTable(screen->unk64, D_800F3260) != 0) {
    }
    screen->unk68 = createSpriteChild(screen->unk64);
    screen->unk68->x = -0x48;
    screen->unk68->y = 0x40;
    screen->unk68->unk18->unk28 = 0;
    setSpriteAnimFrame(screen->unk68, 0x16, 0);
    screen->unk6C = createIndexedIconObj(-0x60, -0x40, 0, D_80000E2C, 1);
    screen->unk3C = arg2;
    screen->unk40.len = 5;
    screen->unk40.code = 0x28;
    screen->unk40.x0 = -0xA0;
    screen->unk40.y0 = -0x78;
    screen->unk40.x1 = 0xA0;
    screen->unk40.y1 = -0x78;
    screen->unk40.x2 = -0xA0;
    screen->unk40.y2 = 0x78;
    screen->unk40.x3 = 0xA0;
    screen->unk40.y3 = 0x78;
    screen->unk40.r0 = 1;
    screen->unk40.g0 = 1;
    screen->unk40.b0 = 1;
    screen->unk40.code |= 2;
}

