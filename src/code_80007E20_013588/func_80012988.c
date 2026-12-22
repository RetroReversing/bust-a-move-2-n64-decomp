#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct VT { u8 p0[8]; void (*f8)(); void (*fC)(); u8 p10[4]; void (*f14)(); u8 p18[8]; void (*f20)(); } VT;
typedef struct { VT *vt; } Any;
typedef struct Node { struct Node *next; Any *obj; } Node;
typedef struct { u8 p0[4]; Any *x4; Any *x8; Any *xC; u8 p10[0x844]; s16 x854; } Ctx;
typedef struct { u8 p0[0x40]; s16 x40; u8 p42[0xA]; s32 x4C; } Brd;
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
    Game *x2C;
    Brd *x30;
    Brd *x34;
    Any *x38;
    u8 p3C[4];
    s32 x40;
    u8 p44[0x24];
    s32 x68;
    s16 x6C;
} O;
typedef struct { u8 b[8]; } Name;
extern Name D_800008F0;
extern u8 D_800F1A30[];
extern u8 D_800F3B30[];
extern u8 *D_8007CA38;
extern u8 *D_8007CA68;
extern s32 D_800EF348;
extern s16 D_800EE24A[];
s32 cdStreamOpen(u8 *);
s32 cdStreamTick(s32, u8 *);
void func_80052CE4(s32);
void cdStreamApply(s32);
void func_80065E00(s32);
void func_80066084(s32, s32);
void func_8005AF48(Name *, s32, s32);
void func_8005CDC4(s32);
s32 func_80031B40(u8 *);
Brd *createActor(O *, s32, s32, Game *);
Brd *func_800169F0(O *, s32, s32, Game *);
s32 func_80052180(Ctx *, s32);
void runSceneTransition(s32, s32);
void destroySceneResources(s32);
s32 func_8003B100(Ctx *, s32);
void runCursorScreen(s32);
void destroyTwoRowObject(s32);
s32 nextRandom(void);
void initGameState(Game *);
void initPlayfield(Game *);
void func_80015ED0(Brd *, O *);
void func_80016BBC(Brd *, O *);
void func_80066A7C(Any *, O *);
void func_80066B7C(Any *, O *);
void runSceneFrame(Any *, O *);
void destroyObjectTree(Brd *);
void destroySubObject(Brd *);

#define DONE(o) (((s16)o->x28->x2A & 1) || ((s16)o->x2C->x2A & 1) || ((s16)o->x28->x2A & 0x4000) || (((Game **)o)[10]->x2A & 0x8000) || \
                 ((s16)o->x2C->x2A & 0x4000) || (((Game **)o)[11]->x2A & 0x8000))

s16 func_80012988(O *o) {
    s16 n = 0;
    Name name = D_800008F0;
    s32 h;
    s32 s;
    s16 v;
    Node *node;

    h = cdStreamOpen(D_800F1A30);
    while (cdStreamTick(h, D_800F1A30) != 0) {
        func_80052CE4(D_800EF348);
    }
    cdStreamApply(h);
    func_80065E00(h);
    o->x28->x20 = o->x30 = createActor(o, 0, 1, o->x28);
    o->vt->f8(o, o->x30);
    o->x2C->x20 = o->x34 = func_800169F0(o, 1, 2, o->x2C);
    o->vt->f8(o, o->x34);
    while (!DONE(o)) {
        o->vt->f8(o, o);
        h = cdStreamOpen(D_8007CA38);
        while (cdStreamTick(h, D_8007CA38) != 0) {
            func_80052CE4(D_800EF348);
        }
        cdStreamApply(h);
        while (cdStreamTick(h, D_8007CA68) != 0) {
            func_80052CE4(D_800EF348);
        }
        func_80066084(h, 1);
        func_8005AF48(&name, 0, 0x1EE);
        func_80065E00(h);
        func_8005CDC4(0);
        o->x68 = func_80031B40(D_800F3B30);
        while (cdStreamTick(o->x68, D_800F3B30) != 0) {
            func_80052CE4(D_800EF348);
        }
        if (n == 0) {
            n++;
            s = func_80052180(o->x18, o->x40);
            o->x18->x8->vt->f8(o->x18->x8, s);
            o->x18->xC->vt->f8(o->x18->xC, s);
            runSceneTransition(s, 3);
            destroySceneResources(s);
            s = func_8003B100(o->x18, o->x40);
            o->x18->x8->vt->f8(o->x18->x8, s);
            o->x18->xC->vt->f8(o->x18->xC, s);
            runCursorScreen(s);
            destroyTwoRowObject(s);
        }
        o->x18->x8->vt->f8(o->x18->x8, o->x30);
        o->x18->x8->vt->f8(o->x18->x8, o->x38);
        o->x18->x8->vt->f8(o->x18->x8, o->x28);
        o->x18->xC->vt->f8(o->x18->xC, o->x34);
        o->x18->xC->vt->f8(o->x18->xC, o->x38);
        o->x18->xC->vt->f8(o->x18->xC, o->x2C);
        o->x18->x8->vt->f8(o->x18->x8, o);
        o->x18->xC->vt->f8(o->x18->xC, o);
        o->x28->x1BC = o->x6C - 1;
        o->x2C->x1BC = o->x6C - 1;
        o->x30->x4C = o->x68;
        o->x34->x4C = o->x68;
        o->x28->x1AE = o->x2C->x1AE = nextRandom() % (o->x18->x854 - 1);
        o->x28->xF0 = o->x68;
        initGameState(o->x28);
        o->x2C->xF0 = o->x68;
        initPlayfield(o->x2C);
        func_80015ED0(o->x30, o);
        func_80016BBC(o->x34, o);
        o->x30->x40 = 1;
        o->x34->x40 = 1;
        o->x38->vt->f20(o->x38);
        o->x28->x2A |= 8;
        o->x2C->x2A |= 8;
        o->x20 = o->x24 = 0xFFFF;
        while (!DONE(o)) {
            func_80066A7C(o->x18->x8, o);
            func_80066B7C(o->x18->xC, o);
            node = o->x8;
            while (node != 0) {
                Any *obj = node->obj;
                node = node->next;
                obj->vt->f14(obj, o);
            }
            runSceneFrame(o->x18->x4, o);
        }
        o->x18->x8->vt->fC(o->x18->x8, o->x30);
        o->x18->x8->vt->fC(o->x18->x8, o->x38);
        o->x18->x8->vt->fC(o->x18->x8, o->x28);
        o->x18->xC->vt->fC(o->x18->xC, o->x34);
        o->x18->xC->vt->fC(o->x18->xC, o->x38);
        o->x18->xC->vt->fC(o->x18->xC, o->x2C);
        o->x18->x8->vt->fC(o->x18->x8, o);
        o->x18->xC->vt->fC(o->x18->xC, o);
        o->vt->fC(o, o->x38);
        o->vt->fC(o, o);
        func_80065E00(o->x68);
    }
    o->x18->x8->vt->fC(o->x18->x8, o);
    destroyObjectTree(o->x30);
    destroySubObject(o->x34);
    D_800EE24A[0] = 0x78;
    return o->x28->x26;
}

