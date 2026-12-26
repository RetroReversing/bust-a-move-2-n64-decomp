#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 b[8]; } Name;
typedef struct { u8 p0[0x28]; s16 x28; } Spr;
typedef struct { u8 p0[0x18]; Spr *x18; u8 p1C[0xC]; s16 x28, x2A; } Item;
typedef struct { u8 p0[0x14]; s16 x14, x16; } Box;
typedef struct { u8 p0[4]; s32 x4; u8 p8[0x20]; s16 x28; } Tex;
typedef struct { u8 p0[0x54]; s16 x54; } T74;
typedef struct { u8 p0[0x48]; s16 x48; u8 p4A[2]; s32 x4C; u8 p50[0x24]; T74 *x74; } Ctl;
typedef struct { u8 p0[0x20]; Ctl *x20; u8 p24[0xCC]; s32 xF0; u8 pF4[0xBA]; s16 x1AE; u8 p1B0[0xC]; s16 x1BC; } Brd;
typedef struct { u8 p0[0x14]; s32 x14; u8 p18[0x7C]; s32 x94; u8 p98[4]; s16 x9C; } Arg;
typedef struct {
    void *vt;
    u8 p4[0x24];
    s16 x28;
    u8 p2A[2];
    Brd *x2C;
    s32 x30;
    Ctl *x34;
    s32 x38;
    Item *x3C[8];
    Box *x5C;
    Tex *x60;
    Tex *x64;
    s32 x68;
} O;
typedef struct { s32 x0; s32 x4; s32 x8; } Cfg;
extern Name D_80002EC0;
extern u8 instructionText[];
extern void *D_800AE194[];
extern Cfg sLauncherSoundIds;
extern s32 nameConfirmMasks;
extern s32 nameBackMasks;
extern s32 D_800EF348;
extern u8 D_800F3B30[];
extern u8 D_800F32C0[];
extern u8 D_800F2FA8[];
extern u8 D_8007FF40[];
void initSelfLinkedObject(O *, Arg *);
s32 allocCdStreamObject(u8 *);
s32 cdStreamTick(s32, u8 *);
void releaseHandleStub(s32);
Brd *createResultScreen(Arg *, s32);
Ctl *createActor(O *, s32, s32, Brd *);
void initGameState(Brd *);
void loadSoloShooterBalls(Ctl *, O *);
s32 allocSpriteStreamObject(u8 *);
s32 resolveStreamTable(s32, u8 *);
Item *createSpriteChild(s32);
Box *createTileMap(u8 *, s32, s32, s32);
s32 updateSpriteStreamLoad(Box *, u8 *);
Tex *createSpriteFromDesc(u8 *);
s32 createTextObj(s32, s32, s32, u8 *, s32);
void emptyClearStep(Name *, s32, s32);

/* Sets up the instructions demo screen: loads its CD data, starts a demo game on level 0x53, lays out the eight side items, the two sprites and the caption text from instructionText. */
void initInstructionsDemo(O *screen, Arg *args) {
    Name name = D_80002EC0;
    s32 slot;

    initSelfLinkedObject(screen, args);
    screen->vt = D_800AE194;
    args->x14 = args->x94;
    args->x9C = 0;
    screen->x30 = allocCdStreamObject(D_800F3B30);
    while (cdStreamTick(screen->x30, D_800F3B30) != 0) {
        releaseHandleStub(D_800EF348);
    }
    screen->x2C = createResultScreen(args, 1);
    screen->x2C->xF0 = screen->x30;
    screen->x34 = createActor(screen, 0, 1, screen->x2C);
    screen->x34->x4C = screen->x30;
    screen->x2C->x20 = screen->x34;
    screen->x34->x74->x54 = 1;
    screen->x2C->x1AE = 0x53;
    screen->x2C->x1BC = 0;
    initGameState(screen->x2C);
    loadSoloShooterBalls(screen->x34, screen);
    screen->x34->x48 = 0;
    screen->x38 = allocSpriteStreamObject(D_800F3B30 - 0x870);
    while (resolveStreamTable(screen->x38, D_800F32C0) != 0) {
        releaseHandleStub(D_800EF348);
    }
    for (slot = 0; slot < 8; slot++) {
        screen->x3C[slot] = createSpriteChild(screen->x38);
        screen->x3C[slot]->x28 = -0x78;
        screen->x3C[slot]->x2A = -0x66;
        screen->x3C[slot]->x18->x28 = 5;
    }
    screen->x5C = createTileMap(D_800F2FA8, 0, 0, 6);
    while (updateSpriteStreamLoad(screen->x5C, D_800F2FA8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    screen->x5C->x14 = 0;
    screen->x5C->x16 = 10;
    screen->x60 = createSpriteFromDesc(D_8007FF40);
    screen->x60->x4 = 0x1000000;
    screen->x60->x28 = 5;
    screen->x64 = createSpriteFromDesc(D_8007FF40 + 0x16);
    screen->x64->x4 = 0x1000000;
    screen->x64->x28 = 5;
    screen->x68 = createTextObj(0, 0, 0, instructionText, 0);
    screen->x28 = 1;
    sLauncherSoundIds.x4 = nameConfirmMasks;
    sLauncherSoundIds.x8 = nameBackMasks;
    emptyClearStep(&name, 0, 0x1EE);
}
