#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct VT { u8 p0[8]; void (*f8)(); void (*fC)(); u8 p10[4]; void (*f14)(); u8 p18[8]; void (*f20)(); } VT;
typedef struct { VT *vt; } Any;
typedef struct Node { struct Node *next; Any *obj; } Node;
typedef struct { u8 p0[4]; Any *x4; Any *x8; Any *xC; u8 p10[0x72]; s16 x82; u8 p84[0x1C]; s32 xA0[(0x838 - 0xA0) / 4]; s16 x838; } Ctx;
typedef struct { u8 p0[0x54]; s16 x54; } B74;
typedef struct { u8 p0[0x40]; s16 x40; u8 p42[0xA]; s32 x4C; u8 p50[0x24]; B74 *x74; u8 p78[2]; s16 x7A; } Brd;
typedef struct {
    u8 p0[0x20];
    Brd *x20;
    u8 p24[2];
    s16 x26;
    s16 x28;
    u16 x2A;
    u8 p2C[0xC4];
    s32 xF0;
    u8 pF4[0xBA];
    u16 x1AE;
    u8 p1B0[0xC];
    s16 x1BC;
    u8 p1BE[0x82];
    s32 x240;
    u8 x244[0x20];
    u8 x264[0x20];
} Game;
typedef struct { u8 p0[0x40]; s32 x40; u8 p44[0xA]; u16 x4E; } Lv;
typedef struct { u8 b[0x70]; } Blk70;
typedef struct { u8 p0[0x6C]; Lv *x6C; u8 p70[8]; Blk70 x78; } Sel;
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
    u8 p3C[0x2C];
    s32 x68;
    s16 x6C;
} O;
typedef struct { s16 a; s16 b; s16 c; s16 d; } Rect4;

extern u16 D_8007BA9E[];
extern s16 D_8007C1E0[];
extern u8 *D_8007C20C[];
extern u8 *D_8007C214[][27];
extern u8 *D_8007C2EC[][27];
extern u8 *D_8007C3BC[];
extern Blk70 savedStageBlock;
extern u16 D_800EE24A[];
extern s16 D_800EE2C0;
extern s32 D_800EF348;
extern u16 D_800F14AC[];
extern u8 D_800F1AA8[];

void setSpriteAnimFrame(s32, s32, s32);
void runSceneFrame(Any *, O *);
Brd *createActor(O *, s32, s32, Game *);
void loadSoloShooterBalls(Brd *, O *);
void destroyObjectTree(Brd *);
Brd *createMenuIcon(O *, s32, s32, Game *);
void loadShooterBalls(Brd *, O *);
void destroySubObject(Brd *);
void initBoardLayout(Game *);
s32 allocCdStreamObject(u8 *);
Sel *createStageScreen(Ctx *);
void freeStageDisplay(Sel *);
s16 startStageIntro(Sel *, s16, s16);
s32 allocObject(Ctx *, Blk70 *, s32, s16);
void freeBallLinkedBlock(s32);
void playCdSequence(s32, s16);
void releaseHandleStub(s32);
void copyTileRect(Rect4 *, u8 *);
void emptyResetStep(s32);
void freeGameBlockWithPayload(s32);
s32 cdStreamTick(s32, u8 *);
s32 cdStreamOpen(u8 *);
void cdStreamApply(s32);
void dispatchControllerInput(Any *, O *);
void drawLinkedObjects(Any *, O *);

#define DONE(g, m) ((*(s32 *)&(g)->x28 & (m)) || ((s16)(g)->x2A & 0x8000))

/* Runs one stage session: sets up the stage screen and board, streams its data in, then plays frames until the board is done, and returns the session's result. */ s16 runStageSession(O *o) {
    s16 n = 0;
    Sel *sel;
    Any *c;
    Brd *b;
    s16 lvl;
    s32 h;
    s32 r;
    Node *node;
    Game *g;
    Rect4 rc;

    sel = createStageScreen(o->x18);
    if (o->x6C == 0) {
        c = (o->x18->x82 == 1) ? o->x18->x8 : o->x18->xC;
        c->vt->f8(c, sel);
        sel->x6C->x4E = o->x18->x82 - 1;
        setSpriteAnimFrame(sel->x6C->x40, o->x18->x82 + 2, 0);
        o->x6C = startStageIntro(sel, o->x6C, o->x18->x82);
        o->x18->x8->vt->fC(o->x18->x8, sel);
        o->x18->xC->vt->fC(o->x18->xC, sel);
        lvl = sel->x6C->x4E;
    } else {
        lvl = o->x18->x82 - 1;
        sel->x78 = savedStageBlock;
    }
    if (o->x18->x82 == 1) {
        o->x30 = createActor(o, D_8007C1E0[lvl], 0, o->x28);
        o->x34 = 0;
        o->x28->x20 = o->x30;
    } else {
        o->x30 = 0;
        o->x34 = createMenuIcon(o, D_8007C1E0[lvl], 0, o->x28);
        o->x28->x20 = o->x34;
    }
    o->x68 = allocCdStreamObject(D_8007C20C[o->x18->x838]);
    while (cdStreamTick(o->x68, D_8007C20C[o->x18->x838]) != 0) {
        releaseHandleStub(D_800EF348);
    }
    while (!DONE(o->x28, 0x4801)) {
        if (n != 0) {
            if (D_8007C1E0[lvl] >= 2) {
                h = cdStreamOpen(D_800F1AA8);
                while (cdStreamTick(h, D_800F1AA8) != 0) {
                    releaseHandleStub(D_800EF348);
                }
                cdStreamApply(h);
                freeGameBlockWithPayload(h);
            }
            if (o->x18->x82 == 1) {
                o->x18->x8->vt->f8(o->x18->x8, sel);
            } else {
                o->x18->xC->vt->f8(o->x18->xC, sel);
            }
            o->x6C = startStageIntro(sel, o->x6C, o->x18->x82);
            o->x18->x8->vt->fC(o->x18->x8, sel);
            o->x18->xC->vt->fC(o->x18->xC, sel);
            h = cdStreamOpen(D_8007C3BC[D_8007C1E0[lvl]]);
            while (cdStreamTick(h, D_8007C3BC[D_8007C1E0[lvl]]) != 0) {
                releaseHandleStub(D_800EF348);
            }
            cdStreamApply(h);
            freeGameBlockWithPayload(h);
        } else {
            if (D_800EE2C0 == 0) {
                ((o->x18->x82 == 1) ? o->x30 : o->x34)->x74->x54 = 1;
            }
            n++;
        }
        if (o->x18->x82 == 1) {
            o->vt->f8(o, o->x30);
            o->x18->x8->vt->f8(o->x18->x8, o->x30);
            o->x18->x8->vt->f8(o->x18->x8, o->x38);
            c = o->x18->x8;
        } else {
            o->vt->f8(o, o->x34);
            o->x18->xC->vt->f8(o->x18->xC, o->x34);
            o->x18->xC->vt->f8(o->x18->xC, o->x38);
            c = o->x18->xC;
        }
        c->vt->f8(c, o->x28);
        o->x18->x8->vt->f8(o->x18->x8, o);
        o->x18->xC->vt->f8(o->x18->xC, o);
        h = cdStreamOpen(D_8007C214[o->x18->x838][o->x6C - 1]);
        while (cdStreamTick(h, D_8007C214[o->x18->x838][o->x6C - 1]) != 0) {
            releaseHandleStub(D_800EF348);
        }
        cdStreamApply(h);
        while (cdStreamTick(h, D_8007C2EC[o->x18->x838][o->x6C - 1]) != 0) {
            releaseHandleStub(D_800EF348);
        }
        o->x28->x240 = h;
        rc.a = 0;
        rc.b = 0x1EE;
        rc.c = 0x10;
        rc.d = 1;
        copyTileRect(&rc, o->x28->x244);
        rc.a = 0x30;
        rc.b = 0x1EE;
        rc.c = 0x10;
        rc.d = 1;
        copyTileRect(&rc, o->x28->x264);
        emptyResetStep(0);
        o->x28->x1BC = o->x6C - 1;
        ((o->x18->x82 == 1) ? o->x30 : o->x34)->x4C = o->x68;
        o->x28->xF0 = o->x68;
        o->x28->x1AE = D_800F14AC[0];
        g = o->x28;
        D_800F14AC[0] = 0;
        initBoardLayout(g);
        if (o->x30 != 0) {
            loadSoloShooterBalls(o->x30, o);
        }
        if (o->x34 != 0) {
            loadShooterBalls(o->x34, o);
        }
        o->vt->f8(o, o);
        if (o->x30 != 0) {
            o->x30->x40 = 1;
        }
        if (o->x34 != 0) {
            o->x34->x40 = 1;
        }
        o->x38->vt->f20(o->x38);
        o->x28->x2A |= 8;
        o->x20 = o->x24 = 0xFFFF;
        D_800EE24A[0] = D_8007BA9E[0];
        while (!DONE(o->x28, 0x4805)) {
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
        o->vt->fC(o, o);
        if (o->x18->x82 == 1) {
            o->vt->fC(o, o->x30);
            o->x18->x8->vt->fC(o->x18->x8, o->x30);
            o->x18->x8->vt->fC(o->x18->x8, o->x38);
            c = o->x18->x8;
        } else {
            o->vt->fC(o, o->x34);
            o->x18->xC->vt->fC(o->x18->xC, o->x34);
            o->x18->xC->vt->fC(o->x18->xC, o->x38);
            c = o->x18->xC;
        }
        c->vt->fC(c, o->x28);
        freeGameBlockWithPayload(h);
        o->x20 = o->x24 = 0xFFFF;
        D_800EE24A[0] = 0x78;
    }
    c = (o->x18->x82 == 1) ? o->x18->x8 : o->x18->xC;
    c->vt->fC(c, sel);
    freeGameBlockWithPayload(o->x68);
    if (o->x28->x2A & 0x800) {
        b = o->x28->x20;
        r = allocObject(o->x18, &sel->x78, o->x18->xA0[b->x7A], b->x7A + 1);
        playCdSequence(r, o->x6C - 0x15);
        freeBallLinkedBlock(r);
    }
    if (o->x30 != 0) {
        destroyObjectTree(o->x30);
    }
    if (o->x34 != 0) {
        destroySubObject(o->x34);
    }
    savedStageBlock = sel->x78;
    freeStageDisplay(sel);
    return o->x28->x26;
}

