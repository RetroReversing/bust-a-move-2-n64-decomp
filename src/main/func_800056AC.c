#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 p0[0x2A];
    u16 x2A;
    u8 p2C[0x1AE - 0x2C];
    s16 x1AE;
    u8 p1B0[0xC];
    s16 x1BC;
} Sub;
typedef struct {
    u8 p0[0x28];
    Sub *x28;
    u8 p2C[0x6C - 0x2C];
    s16 x6C;
} Scene;
typedef struct {
    u8 p0[0xB8];
    s16 xB8;
    s16 xBA;
} Sel;
typedef struct {
    u8 p0[8];
    s32 x8;
    s32 xC;
    u8 p10[0x82 - 0x10];
    s16 x82;
    u8 p84[0x9C - 0x84];
    union {
        struct {
            s16 x9C;
            s16 x9E;
            s32 xA0[2];
        } s;
        s32 w[3];
    } u;
    s16 xA8;
    s16 xAA;
    u8 pAC[0x85A - 0xAC];
    s16 x85A;
} Game;
typedef struct {
    u8 p0[0x18];
    Game *x18;
} Top;
extern s16 D_800F6F7C;
extern s16 D_800EE260;
extern s16 D_800EE25E;
extern s16 D_800EE2C0;
extern s32 D_800F619C[];
extern s32 D_800F61A0[];
extern s16 D_800F14AC;
extern s16 D_800F6F8A;
extern s16 D_800AF1C6;
extern s16 D_800AF1C8;
extern s16 pakFormatPending;
extern s16 pakReady;
extern s32 D_800EE134;
Sel *func_8003FEE0(Game *);
void linkObjects(s32, void *);
void unlinkObjects(s32, void *);
void runSelectScreen(Sel *);
void destroyScreenObjects(Sel *);
s32 func_80015490(Game *);
void runSceneUntilDone(s32);
void func_8001570C(s32);
Scene *func_80005E60(Game *);
void func_80006448(Scene *);
void releaseActorResources(Scene *);
Scene *func_8000B2C0(Game *);
void func_8000BF54(Scene *);
void freeSceneResources(Scene *);
Scene *func_80007E20(Game *);
void func_80008A70(Scene *);
void freeScreenState(Scene *);
Scene *func_8000ECA0(Game *);
void runGameSession(Scene *);
void destroyGameObjects(Scene *);
Scene *func_80011D90(Game *);
void func_80012988(Scene *);
void freeScreenStateAlt(Scene *);
Scene *func_80055230(Game *);
void func_800553E4(void *);
void func_800552EC(void *);
Scene *func_80038C30(Game *);
void runHighScoreEntry(void *);
void freeObjectBlocks(void *);
Scene *func_80039DF0(Game *);
void insertHighScores(void *);
void destroyHighScoreScene(void *);
s32 writeSaveSlot(Game *, s32);
s32 runStringScreen(s32, s16, s32);
void func_80062CF4(void);

void func_800056AC(Top *top, s16 mode) {
    Game *g = top->x18;
    s16 ret = 0;
    s16 quit = 0;
    s16 state;
    s32 h;
    Scene *sc;
    Scene *t;
    Sel *sel;
    s16 k;
    s32 i;
    s32 n;
    s16 r;

    if (mode < 3) {
        sel = func_8003FEE0(g);
        if (g->x82 == 1) {
            linkObjects(g->x8, sel);
            runSelectScreen(sel);
            unlinkObjects(g->x8, sel);
        } else {
            linkObjects(g->xC, sel);
            runSelectScreen(sel);
            unlinkObjects(g->xC, sel);
        }
        g->u.s.x9C = state = sel->xB8;
        g->u.s.x9E = sel->xBA;
        destroyScreenObjects(sel);
    } else {
        state = mode;
        g->u.s.x9C = mode;
        g->u.s.x9E = 1;
    }
    h = func_80015490(g);
    do {
        switch (state) {
            case 0:
                sc = func_80005E60(g);
                func_80006448(sc);
                k = g->x82;
                if (D_800F6F7C != 0) {
                    t = func_80055230(g);
                    func_800553E4(t);
                    func_800552EC(t);
                    ret = 1;
                    D_800EE260 = state;
                    D_800F619C[k] = *(s32 *)((s32)g + (k << 2) + 0x9C);
                    state = 2;
                    D_800F14AC = sc->x28->x1AE;
                    D_800F6F8A = sc->x28->x1BC + 1;
                    D_800EE25E = g->u.s.x9E;
                    g->u.s.x9C = state;
                    g->u.s.x9E = ret;
                } else {
                    g->u.s.xA0[k & 1] = D_800F61A0[k & 1];
                    if (sc->x28->x2A & 0x4000) {
                        quit = 1;
                    } else {
                        t = func_80038C30(g);
                        linkObjects(g->x8, t);
                        linkObjects(g->xC, t);
                        runHighScoreEntry(t);
                        freeObjectBlocks(t);
                    }
                    ret = 0;
                }
                releaseActorResources(sc);
                break;
            case 1:
                sc = func_8000B2C0(g);
                func_8000BF54(sc);
                k = g->x82;
                if (D_800F6F7C != 0) {
                    t = func_80055230(g);
                    func_800553E4(t);
                    func_800552EC(t);
                    ret = 1;
                    D_800EE260 = state;
                    D_800F619C[k] = *(s32 *)((s32)g + (k << 2) + 0x9C);
                    state = 2;
                    D_800F14AC = sc->x6C - 1;
                    D_800EE25E = g->u.s.x9E;
                    g->u.s.x9C = state;
                } else {
                    g->u.s.xA0[k & 1] = D_800F61A0[k & 1];
                    if (sc->x28->x2A & 0x4000) {
                        quit = 1;
                    } else {
                        t = func_80039DF0(g);
                        linkObjects(g->x8, t);
                        linkObjects(g->xC, t);
                        insertHighScores(t);
                        destroyHighScoreScene(t);
                    }
                    ret = 0;
                }
                freeSceneResources(sc);
                if (g->u.s.x9E > 0) {
                    g->x85A = (g->x85A < g->xA8) ? g->xA8 : g->x85A;
                    g->x85A = (g->x85A < g->xAA) ? g->xAA : g->x85A;
                }
                break;
            case 2:
                t = func_80007E20(g);
                func_80008A70(t);
                if (D_800F6F7C != 0) {
                    state = D_800EE260;
                    g->x82 = D_800EE2C0;
                    g->u.s.x9E = D_800EE25E;
                    g->u.s.x9C = state;
                    ret = 1;
                    D_800F6F7C = 0;
                    if (t->x28->x2A & 0x4000) {
                        quit = 1;
                        ret = 0;
                    }
                } else {
                    if (t->x28->x2A & 0x4000) {
                        quit = 1;
                    }
                    ret = 0;
                }
                freeScreenState(t);
                break;
            case 3:
                g->u.s.x9E = 1;
                sc = func_8000ECA0(g);
                runGameSession(sc);
                if (D_800F6F7C != 0) {
                    if (D_800F6F7C == 1) {
                        ret = 1;
                        state = 4;
                        g->u.s.x9C = state;
                        D_800F6F7C = 0;
                        D_800AF1C8 = 0;
                        do {
                        n = 0;
                        for (i = n; i < 2; i++) {
                            if (D_800AF1C6 == 1) {
                                runStringScreen(D_800EE134, 0x12, -1);
                            }
                            if (D_800AF1C6 == -1) {
                                runStringScreen(D_800EE134, 0x13, -1);
                            }
                            r = writeSaveSlot(g, i);
                            if (r != -2) {
                                if (r > -1) {
                                    i = 2;
                                } else if (runStringScreen(D_800EE134, -r, -1) > 0) {
                                    i = -1;
                                } else {
                                    i = 2;
                                }
                            } else {
                                n++;
                            }
                        }
                        } while (n == 2 && pakReady != 0 && runStringScreen(D_800EE134, 0x11, -1) == 0);
                        if (D_800AF1C8 != 0 && pakFormatPending != 0 && pakReady != 0) {
                            runStringScreen(D_800EE134, 0x10, -1);
                        }
                        func_80062CF4();
                    } else {
                        ret = 1;
                        state = 3;
                        g->u.s.x9C = state;
                        D_800F6F7C = 0;
                    }
                } else {
                    if (sc->x28->x2A & 0x4000) {
                        quit = 1;
                    }
                    ret = 0;
                }
                destroyGameObjects(sc);
                break;
            case 4:
                g->u.s.x9E = 1;
                t = func_80011D90(g);
                func_80012988(t);
                if (t->x28->x2A & 0x4000) {
                    quit = 1;
                }
                freeScreenStateAlt(t);
                ret = 0;
                break;
        }
    } while (ret);
    if (!quit) {
        runSceneUntilDone(h);
    }
    func_8001570C(h);
}

