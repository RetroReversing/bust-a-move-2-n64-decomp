#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct VT { u8 p0[8]; void (*f8)(); void (*fC)(); u8 p10[4]; void (*f14)(); u8 p18[8]; void (*f20)(); } VT;
typedef struct { VT *vt; } Any;
typedef struct Node { struct Node *next; Any *obj; } Node;
typedef struct { u8 p0[4]; Any *x4; Any *x8; Any *xC; u8 p10[0x838 - 0x10]; s16 x838; } Ctx;
typedef struct { u8 p0[0x1C]; s32 x1C; } Mdl;
typedef struct { u8 p0[0x40]; s16 x40; u8 p42[0xA]; s32 x4C; u8 p50[0x28]; s16 x78; u8 p7A[0x16]; Mdl *x90; } Brd;
typedef struct {
    u8 p0[0x20];
    Brd *x20;
    u8 p24[2];
    s16 x26;
    s16 x28;
    u16 x2A;
    u8 p2C[0x78 - 0x2C];
    s16 x78;
    u8 p7A[0x94 - 0x7A];
    s32 x94;
    u8 p98[0xF0 - 0x98];
    s32 xF0;
    u8 pF4[0xBA];
    s16 x1AE;
    u8 p1B0[0xC];
    s16 x1BC;
} Game;
typedef struct { u8 p0[0x4E]; s16 x4E; } Pl;
typedef struct { u8 p0[0x40]; Pl *x40; Pl *x44; } Sel;
typedef struct {
    VT *vt;
    u8 p4[4];
    Node *x8;
    u8 pC[0xC];
    Ctx *x18;
    u8 p1C[4];
    s32 x20;
    s32 x24;
    Game *x28;
    Game *x2C;
    Brd *x30;
    Brd *x34;
    Any *x38;
    u8 p3C[4];
    s32 x40;
    u8 p44[0x24];
    s32 x68;
    u16 x6C;
} O;
typedef struct { u8 b[8]; } Name;
extern Name D_80000688;
extern u8 D_800F3B00[];
extern u8 *roundStreamIds[];
extern u8 *roundStreamIdsAlt[];
extern u8 *D_8007C504[];
extern u8 *D_8007C540[];
extern s16 D_8007C1E0[];
extern s32 D_800EF348;
extern s16 D_800EE24A[];
s32 cdStreamOpen(u8 *);
s32 cdStreamTick(s32, u8 *);
void releaseHandleStub(s32);
void cdStreamApply(s32);
void freeGameBlockWithPayload(s32);
void loadStreamTableEntry(s32, s32);
void emptyClearStep(Name *, s32, s32);
void emptyResetStep(s32);
s32 allocCdStreamObject(u8 *);
Brd *createActor(O *, s32, s32, Game *);
Brd *createMenuIcon(O *, s32, s32, Game *);
s32 createGameOverScreen(Ctx *, s32);
void runSceneTransition(s32, s32);
void destroySceneResources(s32);
s32 createPointsScreen(Ctx *, s32);
void runCursorScreen(s32);
void destroyTwoRowObject(s32);
s32 nextRandom(void);
void initGameState(Game *);
void initPlayfield(Game *);
void loadSoloShooterBalls(Brd *, O *);
void loadShooterBalls(Brd *, O *);
void dispatchControllerInput(Any *, O *);
void drawLinkedObjects(Any *, O *);
void runSceneFrame(Any *, O *);
void destroyObjectTree(Brd *);
void destroySubObject(Brd *);

#define DONE(o) (((s16)o->x28->x2A & 1) || ((s16)o->x2C->x2A & 1) || ((s16)o->x28->x2A & 0x4000) || (((Game **)o)[10]->x2A & 0x8000) || \
                 ((s16)o->x2C->x2A & 0x4000) || (((Game **)o)[11]->x2A & 0x8000))

Sel *createSelectMenu(Ctx *, s32);
void runAudioCueScreen(Sel *);
void destroyActorObject(Sel *);
s32 allocSpriteStreamObject(u8 *);
s32 resolveStreamTable(s32, u8 *);
void freeObjectChildList(s32);
void resetBoardState(Game *);
void setupBoard(Game *);

#define DONE(o) (((s16)o->x28->x2A & 1) || ((s16)o->x2C->x2A & 1) || ((s16)o->x28->x2A & 0x4000) || (((Game **)o)[10]->x2A & 0x8000) || \
                 ((s16)o->x2C->x2A & 0x4000) || (((Game **)o)[11]->x2A & 0x8000))

/* Runs the score-screen session: loads the stream assets, shows the select menu when enabled, sets up both players' actors and boards, then plays rounds until a player finishes. Returns the first player's x26 field. */ s16 runSelectAndPlayRounds(O *o) {
    s32 spriteStream = 0;
    Name name = D_80000688;
    s16 picks[2];
    s32 stream;
    Sel *selectMenu;
    Node *node;

    picks[0] = 0;
    picks[1] = 1;
    stream = cdStreamOpen(roundStreamIds[o->x6C & 0xF]);
    while (cdStreamTick(stream, roundStreamIds[o->x6C & 0xF]) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(stream);
    while (cdStreamTick(stream, roundStreamIdsAlt[o->x6C & 0xF]) != 0) {
        releaseHandleStub(D_800EF348);
    }
    loadStreamTableEntry(stream, 1);
    emptyClearStep(&name, 0, 0x1EE);
    emptyResetStep(0);
    if (o->x18->x838 != 0) {
        selectMenu = createSelectMenu(o->x18, o->x40);
        o->x18->x8->vt->f8(o->x18->x8, selectMenu);
        o->x18->xC->vt->f8(o->x18->xC, selectMenu);
        runAudioCueScreen(selectMenu);
        picks[0] = selectMenu->x40->x4E;
        picks[1] = selectMenu->x44->x4E;
        destroyActorObject(selectMenu);
    }
    if (D_8007C1E0[picks[0]] != D_8007C1E0[picks[1]] && D_8007C1E0[picks[1]] >= 2) {
        while (cdStreamTick(stream, D_8007C504[D_8007C1E0[picks[1]]]) != 0) {
            releaseHandleStub(D_800EF348);
        }
        cdStreamApply(stream);
        spriteStream = allocSpriteStreamObject(D_8007C540[D_8007C1E0[picks[1]]]);
        while (resolveStreamTable(spriteStream, D_8007C540[D_8007C1E0[picks[1]]]) != 0) {
            releaseHandleStub(D_800EF348);
        }
    }
    freeGameBlockWithPayload(stream);
    o->x34 = createMenuIcon(o, D_8007C1E0[picks[1]], 2, o->x2C);
    if (spriteStream != 0) {
        freeObjectChildList(o->x34->x90->x1C);
        o->x34->x90->x1C = spriteStream;
    }
    o->x2C->x20 = o->x34;
    o->vt->f8(o, o->x34);
    o->x18->xC->vt->f8(o->x18->xC, o->x34);
    o->x18->xC->vt->f8(o->x18->xC, o->x38);
    o->x18->xC->vt->f8(o->x18->xC, o->x2C);
    o->x28->x20 = o->x30 = createActor(o, D_8007C1E0[picks[0]], 1, o->x28);
    o->vt->f8(o, o->x30);
    o->x18->x8->vt->f8(o->x18->x8, o->x30);
    o->x18->x8->vt->f8(o->x18->x8, o->x38);
    o->x18->x8->vt->f8(o->x18->x8, o->x28);
    o->x18->x8->vt->f8(o->x18->x8, o);
    o->x18->xC->vt->f8(o->x18->xC, o);
    o->x20 = o->x24 = 0xFFFF;
    o->x28->x20->x78 = o->x2C->x20->x78 = nextRandom();
    o->x28->x94 = o->x2C->x94 = nextRandom();
    while (!DONE(o)) {
        o->vt->f8(o, o);
        stream = cdStreamOpen(roundStreamIds[o->x6C & 0xF]);
        while (cdStreamTick(stream, roundStreamIds[o->x6C & 0xF]) != 0) {
            releaseHandleStub(D_800EF348);
        }
        cdStreamApply(stream);
        while (cdStreamTick(stream, roundStreamIdsAlt[o->x6C & 0xF]) != 0) {
            releaseHandleStub(D_800EF348);
        }
        loadStreamTableEntry(stream, 1);
        freeGameBlockWithPayload(stream);
        emptyClearStep(&name, 0, 0x1EE);
        emptyResetStep(0);
        o->x68 = allocCdStreamObject(D_800F3B00);
        while (cdStreamTick(o->x68, D_800F3B00) != 0) {
            releaseHandleStub(D_800EF348);
        }
        o->x28->x1BC = o->x6C;
        o->x2C->x1BC = o->x6C;
        o->x30->x4C = o->x68;
        o->x34->x4C = o->x68;
        o->x28->xF0 = o->x68;
        o->x28->x1AE = 0;
        resetBoardState(o->x28);
        o->x2C->xF0 = o->x68;
        o->x2C->x1AE = 0;
        setupBoard(o->x2C);
        loadSoloShooterBalls(o->x30, o);
        loadShooterBalls(o->x34, o);
        o->x30->x40 = 1;
        o->x34->x40 = 1;
        o->x38->vt->f20(o->x38);
        o->x28->x2A |= 8;
        o->x2C->x2A |= 8;
        o->x20 = o->x24 = 0xFFFF;
        while (!DONE(o)) {
            dispatchControllerInput(o->x18->x8, o);
            drawLinkedObjects(o->x18->xC, o);
            node = o->x8;
            while (node != 0) {
                Any *obj = node->obj;
                node = node->next;
                obj->vt->f14(obj, o);
            }
            runSceneFrame(o->x18->x4, o);
        }
        o->vt->fC(o, o);
        freeGameBlockWithPayload(o->x68);
    }
    o->x18->x8->vt->fC(o->x18->x8, o);
    destroyObjectTree(o->x30);
    destroySubObject(o->x34);
    D_800EE24A[0] = 0x78;
    return o->x28->x26;
}

