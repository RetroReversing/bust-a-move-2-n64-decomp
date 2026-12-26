#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect16;

typedef struct {
    u8 pad[0x54];
    s16 x54;
} Sub53;

typedef struct {
    u8 pad[0x28];
    s16 x28;
} Spr53b;

typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x10];
    Spr53b *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
} Spr53;

typedef struct {
    u8 pad[0x40];
    s16 x40;
    u8 pad42[6];
    s16 x48;
    u8 pad4A[2];
    s32 x4C;
    u8 pad50[0x24];
    Sub53 *x74;
} Pl53;

typedef struct {
    u8 pad[0x20];
    Pl53 *x20;
    u8 pad24[0xCC];
    s32 xF0;
    u8 padF4[0xBA];
    s16 x1AE;
    u8 pad1B0[0xC];
    s16 x1BC;
} Bd53;

typedef struct {
    u8 pad[0x14];
    s16 x14;
    s16 x16;
} Win53;

typedef struct {
    u8 pad[0x14];
    s32 x14;
    u8 pad18[0x80];
    s32 x98;
    s16 x9C;
} Gm53;

typedef struct {
    void *vt;
    u8 pad4[0x24];
    s16 x28;
    u8 pad2A[2];
    Bd53 *x2C;
    Bd53 *x30;
    s32 x34;
    Pl53 *x38;
    Pl53 *x3C;
    void *x40;
    void *x44;
    Win53 *x48;
    Spr53 *x4C;
    s32 x50;
    s32 x54;
    s32 x58;
    Spr53 *x5C[2];
} Obj53;

extern Rect16 demoTitleRect;
extern u8 D_80002CF8[];
extern u8 D_800AE010[];
extern u8 D_800F2FA8[];
extern u8 D_800F32A8[];
extern s32 D_800EF348;
extern s16 D_800ADFF8[][3];
extern u8 D_800ADFF0[];

void initSelfLinkedObject(Obj53 *, Gm53 *);
s32 allocCdStreamObject(void *);
s32 cdStreamTick(s32, void *);
void releaseHandleStub(s32);
Bd53 *createBonusScreen(Gm53 *, s32);
Bd53 *createRoundBonusObject(Gm53 *, s32);
Pl53 *createActor(Obj53 *, s32, s32, Bd53 *);
Pl53 *createMenuIcon(Obj53 *, s32, s32, Bd53 *);
void resetBoardState(Bd53 *);
void setupBoard(Bd53 *);
void loadSoloShooterBalls(Pl53 *, Obj53 *);
void loadShooterBalls(Pl53 *, Obj53 *);
void *createAiObject(Sub53 *, void *);
void linkObjects(void *, Pl53 *);
Win53 *createTileMap(void *, s32, s32, s32);
s32 updateSpriteStreamLoad(Win53 *, void *);
Spr53 *createTextObj(s32, s32, s32, void *, s32);
s32 allocSpriteStreamObject(void *);
s32 resolveStreamTable(s32, void *);
s32 createSpriteObjectRow(s32, Gm53 *, s32);
Spr53 *createSpriteChild(s32);
void setSpriteAnimFrame(Spr53 *, s32, s32);
void emptyClearStep(Rect16 *, s32, s32);
void enableSpriteDraw(void);

/* Sets up a battle screen: two boards with their players, the demo title, the
 * score window and sprite slots. Board pick and player art depend on row/col. */
void initBattleScreen(Obj53 *screen, Gm53 *g, s16 row, s16 col) {
    Rect16 title = demoTitleRect;
    s32 i;

    initSelfLinkedObject(screen, g);
    screen->vt = D_800AE010;
    g->x14 = g->x98;
    g->x9C = 1;
    screen->x34 = allocCdStreamObject((D_800F2FA8 + 0xB88));
    while (cdStreamTick(screen->x34, (D_800F2FA8 + 0xB88)) != 0) {
        releaseHandleStub(D_800EF348);
    }
    screen->x2C = createBonusScreen(g, 1);
    screen->x2C->xF0 = screen->x34;
    screen->x30 = createRoundBonusObject(g, 2);
    screen->x30->xF0 = screen->x34;
    screen->x38 = createActor(screen, 0, 1, screen->x2C);
    screen->x38->x4C = screen->x34;
    screen->x2C->x20 = screen->x38;
    screen->x38->x74->x54 = 0;
    screen->x3C = createMenuIcon(screen, D_800ADFF8[row][col], 2, screen->x30);
    screen->x3C->x4C = screen->x34;
    screen->x30->x20 = screen->x3C;
    screen->x3C->x74->x54 = 0;
    screen->x2C->x1AE = (D_800ADFF8[row][col] == 1) ? 0x56 : 0x55;
    screen->x30->x1AE = (D_800ADFF8[row][col] == 1) ? 0x57 : 0x55;
    screen->x2C->x1BC = 0;
    screen->x30->x1BC = 0;
    resetBoardState(screen->x2C);
    setupBoard(screen->x30);
    loadSoloShooterBalls(screen->x38, screen);
    loadShooterBalls(screen->x3C, screen);
    screen->x38->x40 = 0;
    screen->x3C->x40 = 0;
    screen->x38->x48 = 0;
    screen->x3C->x48 = 0;
    linkObjects(screen->x40 = createAiObject(screen->x38->x74, D_800ADFF0), screen->x38);
    linkObjects(screen->x44 = createAiObject(screen->x3C->x74, D_800ADFF0), screen->x3C);
    screen->x48 = createTileMap(D_800F2FA8, 0, 0, 6);
    while (updateSpriteStreamLoad(screen->x48, D_800F2FA8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    screen->x48->x14 = 0;
    screen->x48->x16 = 10;
    screen->x4C = createTextObj(-0x34, 0, 0, D_80002CF8, 0);
    screen->x4C->x4 = 0x70000000;
    screen->x50 = allocSpriteStreamObject((D_800F2FA8 + 0x4C8));
    while (resolveStreamTable(screen->x50, (D_800F2FA8 + 0x4C8)) != 0) {
        releaseHandleStub(D_800EF348);
    }
    screen->x54 = createSpriteObjectRow(screen->x50, g, 1);
    screen->x58 = allocSpriteStreamObject(D_800F2FA8 + 0x300);
    while (resolveStreamTable(screen->x58, D_800F32A8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    for (i = 0; i < 2; i++) {
        screen->x5C[i] = createSpriteChild(screen->x58);
        setSpriteAnimFrame(screen->x5C[i], 0, 0);
        screen->x5C[i]->x28 = -0xB0;
        screen->x5C[i]->x2A = -0x70;
        screen->x5C[i]->x18->x28 = 5;
    }
    screen->x28 = 1;
    emptyClearStep(&title, 0, 0x1EE);
    enableSpriteDraw();
}

