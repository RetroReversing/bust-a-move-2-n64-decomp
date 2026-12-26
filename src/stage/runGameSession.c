#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct VT { u8 p0[8]; void (*f8)(); void (*fC)(); u8 p10[4]; void (*f14)(); u8 p18[8]; void (*f20)(); } VT;
typedef struct { VT *vt; } Any;
typedef struct Node { struct Node *next; Any *obj; } Node;
typedef struct { u8 p0[4]; Any *x4; Any *x8; Any *xC; u8 p10[0x72]; s16 x82; } Ctx;
typedef struct { u8 p0[0x40]; s16 x40; u8 p42[0xA]; s32 x4C; } Brd;
typedef struct {
    u8 p0[0x20];
    Brd *x20;
    u8 p24[2];
    s16 x26;
    s16 x28;
    s16 x2A;
    u8 p2C[0xC4];
    s32 xF0;
    u8 pF4[0xBA];
    s16 x1AE;
    u8 p1B0[0xC];
    s16 x1BC;
} Game;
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
    u8 p2C[4];
    Brd *x30;
    u8 p34[4];
    Any *x38;
    u8 p3C[4];
    s32 x40;
    u8 p44[0x24];
    s32 x68;
    s16 x6C;
} O;
typedef struct { u8 b[8]; } Name;
extern Name D_80000860;
extern u8 D_800F1A30[];
extern u8 D_800F3B30[];
extern u8 *D_8007C968;
extern u8 *D_8007C998;
extern s32 D_800EF348;
extern s16 stickScaleEnableMask;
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
s32 createGameOverScreen(Ctx *, s32);
void runSceneTransition(s32, s32);
void destroySceneResources(s32);
s32 allocGameOverScreen(Ctx *, s32, Game *);
s16 runLoadingScreen(s32);
void destroyGameSession(s32);
void initGameState(Game *);
void loadSoloShooterBalls(Brd *, O *);
void dispatchControllerInput(Any *, O *);
void drawLinkedObjects(Any *, O *);
void runSceneFrame(Any *, O *);
void destroyObjectTree(Brd *);

#define FLAGS(g) (*(s32 *)&(g)->x28)

/* Runs one game session: plays rounds until the game sets its exit flags, then returns the session result. */ /* Runs one game session: plays rounds until the game sets its exit flags, then returns the session result. */ /* Runs one game session: plays rounds until the game sets its exit flags, then returns the session result. */ /* Runs one game session: plays rounds until the game sets its exit flags, then returns the session result. */ s16 runGameSession(O *o) {
    Game *g;
    s16 didInit = 0;
    Name sessionName = D_80000860;
    s32 handle;
    s32 s;
    Any *target;
    Node *listNode;

    handle = cdStreamOpen(D_800F1A30);
    while (cdStreamTick(handle, D_800F1A30) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(handle);
    freeGameBlockWithPayload(handle);
    stickScaleEnableMask = o->x18->x82;
    if (o->x18->x82 == 1) {
        o->x28->x20 = o->x30 = createActor(o, 0, 1, o->x28);
    } else {
        o->x28->x20 = o->x30 = createActor(o, 1, 1, o->x28);
    }
    o->vt->f8(o, o->x30);
    while (!(FLAGS(o->x28) & 0x4001) && !(o->x28->x2A & 0x8000)) {
        handle = cdStreamOpen(D_8007C968);
        while (cdStreamTick(handle, D_8007C968) != 0) {
            releaseHandleStub(D_800EF348);
        }
        cdStreamApply(handle);
        while (cdStreamTick(handle, D_8007C998) != 0) {
            releaseHandleStub(D_800EF348);
        }
        loadStreamTableEntry(handle, 1);
        emptyClearStep(&sessionName, 0, 0x1EE);
        freeGameBlockWithPayload(handle);
        emptyResetStep(0);
        o->x68 = allocCdStreamObject(D_800F3B30);
        while (cdStreamTick(o->x68, D_800F3B30) != 0) {
            releaseHandleStub(D_800EF348);
        }
        o->x28->xF0 = o->x68;
        if (didInit == 0) {
            do { s = createGameOverScreen(o->x18, o->x40);
            target = (o->x18->x82 == 1) ? o->x18->x8 : o->x18->xC;
            target->vt->f8(target, s);
            runSceneTransition(s, 1);
            destroySceneResources(s);
            s = allocGameOverScreen(o->x18, o->x40, o->x28);
            target = (o->x18->x82 == 1) ? o->x18->x8 : o->x18->xC;
            target->vt->f8(target, s);
            o->x6C = runLoadingScreen(s); } while (0);
            destroyGameSession(s);
            didInit++;
        }
        if (o->x18->x82 == 1) {
            o->x18->x8->vt->f8(o->x18->x8, o->x30);
            o->x18->x8->vt->f8(o->x18->x8, o->x38);
            o->x18->x8->vt->f8(o->x18->x8, o->x28);
            o->x18->x8->vt->f8(o->x18->x8, o);
        } else {
            o->x18->xC->vt->f8(o->x18->xC, o->x30);
            o->x18->xC->vt->f8(o->x18->xC, o->x38);
            o->x18->xC->vt->f8(o->x18->xC, o->x28);
            o->x18->xC->vt->f8(o->x18->xC, o);
        }
        o->x28->x1BC = 0;
        o->x30->x4C = o->x68;
        o->x28->x1AE = o->x6C;
        g = o->x28;
        initGameState(g);
        loadSoloShooterBalls(o->x30, o);
        o->x30->x40 = 1;
        o->x38->vt->f20(o->x38);
        o->x28->x2A |= 8;
        o->x20 = o->x24 = 0xFFFF;
        o->vt->f8(o, o);
        while (!(FLAGS(o->x28) & 0x4001) && !(o->x28->x2A & 0x8000)) {
            dispatchControllerInput(o->x18->x8, o);
            drawLinkedObjects(o->x18->xC, o);
            listNode = o->x8;
            while (listNode != 0) {
                Any *obj = listNode->obj;
                listNode = listNode->next;
                obj->vt->f14(obj, o);
            }
            runSceneFrame(o->x18->x4, o);
        }
        if (o->x18->x82 == 1) {
            o->x18->x8->vt->fC(o->x18->x8, o->x30);
            o->x18->x8->vt->fC(o->x18->x8, o->x38);
            o->x18->x8->vt->fC(o->x18->x8, o->x28);
            o->x18->x8->vt->fC(o->x18->x8, o);
        } else {
            o->x18->xC->vt->fC(o->x18->xC, o->x30);
            o->x18->xC->vt->fC(o->x18->xC, o->x38);
            o->x18->xC->vt->fC(o->x18->xC, o->x28);
            o->x18->xC->vt->fC(o->x18->xC, o);
        }
        o->vt->fC(o, o->x38);
        o->vt->fC(o, o);
        freeGameBlockWithPayload(o->x68);
    }
    destroyObjectTree(o->x30);
    D_800EE24A[0] = 0x78;
    return o->x28->x26;
}

