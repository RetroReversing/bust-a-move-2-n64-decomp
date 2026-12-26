#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct VT { u8 p0[4]; void (*f4)(); void (*f8)(); void (*fC)(); u8 p10[4]; void (*f14)(); u8 p18[8]; void (*f20)(); void (*f24)(); } VT;
typedef struct { VT *vt; } Any;
typedef struct Node { struct Node *next; Any *obj; } Node;
typedef struct { u8 p0[4]; Any *x4; Any *x8; Any *xC; u8 p10[0x72]; s16 x82; u8 p84[0x1A]; s16 x9E; s32 xA0; s32 xA4; s16 xA8[2]; } Ctx;
typedef struct { u8 p0[0x54]; s16 x54; } B74;
typedef struct { u8 p0[0x40]; s16 x40; u8 p42[0xA]; s32 x4C; u8 p50[0x24]; B74 *x74; u8 p78[0]; s16 x78; } Brd;
typedef struct {
    u8 p0[0x20];
    Brd *x20;
    u8 p24[2];
    s16 x26;
    s16 x28;
    u16 x2A;
    u8 p2C[0x68];
    s32 x94;
    u8 p98[0x58];
    s32 xF0;
    u8 pF4[0xBA];
    u16 x1AE;
    u8 p1B0[0xC];
    s16 x1BC;
} Game;
typedef struct { u8 p0[0x14]; s16 x14; u16 x16; u8 p18[0x16]; s16 x2E; } Pad;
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
    Pad *x40;
    u8 p44[0x24];
    s32 x68;
    s16 x6C;
} O;
typedef struct { u8 b[8]; } Name;
typedef struct { s16 v[3]; } Rec6;
typedef Any *(*MakeFn)(B74 *, Rec6 *);
typedef Any *(*SetupFn)(Ctx *, Pad *);

extern Name textNoControllerPress;
extern u16 D_8007BA9E[];
extern u16 D_8007BAA2;
extern SetupFn D_8007C5E0[];
extern u16 D_8007C67A[];
extern u8 *D_8007C69C[];
extern u8 *D_8007C6DC[];
extern Rec6 D_8007C71C[][3];
extern MakeFn D_8007C83C[][3];
extern u16 D_800EE24A[];
extern s16 D_800EE2C0;
extern s32 D_800EF348;
extern s16 D_800F14AC;
extern u8 D_800F3B00[];

void releaseSceneBlock(s32);
s32 nextRandom(void);
void runSceneFrame(Any *, O *);
Brd *createActor(O *, s32, s32, Game *);
void loadSoloShooterBalls(Brd *, O *);
void destroyObjectTree(Brd *);
Brd *createMenuIcon(O *, s32, s32, Game *);
void loadShooterBalls(Brd *, O *);
void destroySubObject(Brd *);
void resetBoardState(Game *);
void setupBoard(Game *);
s32 allocCdStreamObject(u8 *);
s32 createStreamedObjectPair(Ctx *);
void destroyObjectWithParts(s32);
void playStageIntro(s32, s16, s16);
s32 createTypedObject(Ctx *, s16);
void runStreamedScene(s32);
s32 allocSpriteLoader(Ctx *);
void destroyObjectFreeingBlock(s32);
void runScreenUntilDone(s32);
void releaseHandleStub(s32);
void emptyClearStep(Name *, s32, s32);
void emptyResetStep(s32);
void func_80065B80(Any *);
void freeGameBlockWithPayload(s32);
s32 cdStreamTick(s32, u8 *);
s32 cdStreamOpen(u8 *);
void cdStreamApply(s32);
void loadStreamTableEntry(s32, s32);
void dispatchControllerInput(Any *, O *);
void drawLinkedObjects(Any *, O *);

#define DONE(o, m) ((*(s32 *)&(o)->x28->x28 & (m)) || ((s16)(o)->x28->x2A & 0x8000) || \
                    ((o)->x2C->x2A & 0x4000) || ((s16)(o)->x2C->x2A & 0x8000))

/* Runs a two-player session: sets up both boards and their stage intros, plays rounds until the session is done, then frees the stage data and returns the first board's result. */ s16 runTwoPlayerSession(O *o) {
    s32 sel;
    Any *m;
    Any *s;
    s32 h;
    s32 r;
    Node *node;
    Name name;

    sel = createStreamedObjectPair(o->x18);
    if (o->x18->x82 == 1) {
        o->x28->x20 = o->x30 = createActor(o, 0, 1, o->x28);
        o->vt->f8(o, o->x30);
    } else {
        o->x2C->x20 = o->x34 = createMenuIcon(o, 1, 2, o->x2C);
        o->vt->f8(o, o->x34);
    }
    if (o->x18->x9E == 0 && D_800F14AC == 0) {
        o->x6C = 0xD;
    }
    o->x68 = allocCdStreamObject(D_800F3B00);
    while (cdStreamTick(o->x68, D_800F3B00) != 0) {
        releaseHandleStub(D_800EF348);
    }
    while (!DONE(o, 0x4001)) {
        if (o->x18->x82 == 1) {
            o->x18->x8->vt->f8(o->x18->x8, o->x30);
            o->x18->x8->vt->f8(o->x18->x8, o->x38);
            o->x18->x8->vt->f8(o->x18->x8, o->x28);
            o->x2C->x20 = o->x34 = createMenuIcon(o, o->x6C + 2, 2, o->x2C);
            o->vt->f8(o, o->x34);
            m = D_8007C83C[o->x6C][o->x18->x9E](o->x34->x74, &D_8007C71C[o->x6C][o->x18->x9E]);
            m->vt->f8(m, o->x34);
            o->vt->f8(o, m);
            if (o->x18->x9E != 0) {
                o->x34->x74->x54 = 0;
                o->x30->x74->x54 = 0;
            } else {
                o->x34->x74->x54 = 0;
            }
        } else {
            o->x18->xC->vt->f8(o->x18->xC, o->x34);
            o->x18->xC->vt->f8(o->x18->xC, o->x38);
            o->x18->xC->vt->f8(o->x18->xC, o->x2C);
            o->x28->x20 = o->x30 = createActor(o, o->x6C + 2, 1, o->x28);
            o->vt->f8(o, o->x30);
            m = D_8007C83C[o->x6C][o->x18->x9E](o->x30->x74, &D_8007C71C[o->x6C][o->x18->x9E]);
            m->vt->f8(m, o->x30);
            o->vt->f8(o, m);
            if (o->x18->x9E != 0) {
                o->x34->x74->x54 = 0;
                o->x30->x74->x54 = 0;
            } else {
                o->x30->x74->x54 = 0;
            }
        }

        if (o->x6C != 0xB || D_800EE2C0 != 0) {
            name = textNoControllerPress;
            h = cdStreamOpen(D_8007C69C[o->x6C]);
            while (cdStreamTick(h, D_8007C69C[o->x6C]) != 0) {
                releaseHandleStub(D_800EF348);
            }
            cdStreamApply(h);
            while (cdStreamTick(h, D_8007C6DC[o->x6C]) != 0) {
                releaseHandleStub(D_800EF348);
            }
            if (D_800EE2C0 == 0) {
                loadStreamTableEntry(h, 0);
                s = 0;
                if (D_8007C5E0[o->x6C] != 0) {
                    s = D_8007C5E0[o->x6C](o->x18, o->x40);
                    D_800EE24A[0] = 0x78;
                    o->x40->x2E = 0xA;
                    o->x40->x14 = 0;
                    o->x40->x16 = 0;
                }
                if (o->x18->x9E != 0) {
                    o->x18->x8->vt->f8(o->x18->x8, sel);
                    o->x18->xC->vt->f8(o->x18->xC, sel);
                    playStageIntro(sel, o->x6C, o->x18->x82);
                    o->x18->x8->vt->fC(o->x18->x8, sel);
                }
                if (s != 0) {
                    o->x18->x8->vt->f8(o->x18->x8, s);
                    o->x18->xC->vt->f8(o->x18->xC, s);
                    s->vt->f24(s, o->x18->x82);
                    s->vt->f4(s);
                }
            }
            loadStreamTableEntry(h, 1);
            freeGameBlockWithPayload(h);
            emptyClearStep(&name, 0, 0x1EE);
            emptyResetStep(0);
        }
        D_800EE2C0 = 0;
        o->x18->xA8[o->x18->x82 - 1] = o->x6C + 1;
        o->x6C = (o->x6C == 0xC) ? 1 : o->x6C + 1;
        o->x28->x20->x78 = o->x2C->x20->x78 = nextRandom();
        o->x28->x94 = o->x2C->x94 = nextRandom();
        o->x28->x1BC = o->x6C - ((o->x18->x9E == 0) ? 0xE : 1);
        o->x2C->x1BC = o->x6C - ((o->x18->x9E == 0) ? 0xE : 1);
        o->x30->x4C = o->x68;
        o->x34->x4C = o->x68;
        o->x28->xF0 = o->x68;
        o->x28->x1AE = D_8007C67A[o->x6C];
        resetBoardState(o->x28);
        o->x2C->xF0 = o->x68;
        o->x2C->x1AE = D_8007C67A[o->x6C];
        setupBoard(o->x2C);
        loadSoloShooterBalls(o->x30, o);
        loadShooterBalls(o->x34, o);
        o->x30->x40 = 1;
        o->x34->x40 = 1;
        o->x38->vt->f20(o->x38);
        o->x28->x2A |= 8;
        o->x2C->x2A |= 8;
        o->x18->x8->vt->f8(o->x18->x8, o);
        o->x18->xC->vt->f8(o->x18->xC, o);
        o->vt->f8(o, o);
        o->x20 = o->x24 = 0xFFFF;
        o->x40->x14 = 0;
        o->x40->x16 = D_8007BAA2;
        D_800EE24A[0] = D_8007BA9E[0];
        o->x28->x20->x78 = o->x2C->x20->x78 = nextRandom();
        o->x28->x94 = o->x2C->x94 = nextRandom();
        while (!DONE(o, 0x4005)) {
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
        o->x18->x8->vt->fC(o->x18->x8, o);
        o->x18->xC->vt->fC(o->x18->xC, o);
        o->vt->fC(o, o->x38);
        o->vt->fC(o, o);
        if (o->x18->x82 == 1) {
            o->x18->x8->vt->fC(o->x18->x8, o->x30);
            o->x18->x8->vt->fC(o->x18->x8, o->x38);
            o->x18->x8->vt->fC(o->x18->x8, o->x28);
            func_80065B80(m);
            destroySubObject(o->x34);
            o->x18->xA4 = 0;
        } else {
            o->x18->xC->vt->fC(o->x18->xC, o->x34);
            o->x18->xC->vt->fC(o->x18->xC, o->x38);
            o->x18->xC->vt->fC(o->x18->xC, o->x2C);
            func_80065B80(m);
            destroyObjectTree(o->x30);
            o->x18->xA0 = 0;
        }
        D_800EE24A[0] = 0x78;
        o->x40->x14 = 0;
        o->x40->x16 = 0;
        if (o->x28->x2A & 4) {
            if (o->x6C == 0x10) {
                r = allocSpriteLoader(o->x18);
                runScreenUntilDone(r);
                destroyObjectFreeingBlock(r);
                o->x28->x2A = 1;
                o->x18->xA8[o->x18->x82 - 1] = 0x12;
            } else if (o->x6C == 0xC) {
                r = createTypedObject(o->x18, o->x18->x9E);
                runStreamedScene(r);
                releaseSceneBlock(r);
                o->x28->x2A = 1;
                o->x18->xA8[o->x18->x82 - 1] = 0xD;
            }
        }
    }
    freeGameBlockWithPayload(o->x68);
    if (o->x18->x82 == 1) {
        destroyObjectTree(o->x30);
    } else {
        destroySubObject(o->x34);
    }
    destroyObjectWithParts(sel);
    return o->x28->x26;
}

