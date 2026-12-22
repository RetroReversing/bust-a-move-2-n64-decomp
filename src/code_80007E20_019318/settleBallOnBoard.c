#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
} Vec;
struct Piece;
struct Board;
struct Scene;
typedef struct {
    u8 p0[0x24];
    void (*f24)(struct Piece *, s32);
} PieceVT;
typedef struct Piece {
    PieceVT *vt;
    u8 p4[0x24];
    Vec pos;
    u8 p2C[0x46 - 0x2C];
    s16 x46;
    u8 p48[0x58 - 0x48];
    Vec tgt;
    u8 p5C[0x60 - 0x5C];
    s16 x60;
    u8 p62[0x68 - 0x62];
    s32 x68;
    u8 p6C[0x7C - 0x6C];
    struct Board *x7C;
    u8 p80[0x8A - 0x80];
    s16 x8A;
    s16 x8C;
    s16 x8E;
    s16 x90;
} Piece;
typedef struct {
    u8 p0[8];
    s16 x8;
    s16 xA;
} Spr;
typedef struct {
    u8 p0[0x40];
    s16 x40;
} Sub;
typedef struct {
    u8 p0[0x28];
    void (*f28)(struct Board *, struct Scene *);
    void (*f2C)(struct Board *);
    void (*f30)(struct Board *);
    void (*f34)(struct Board *, struct Scene *, s32);
    void (*f38)(struct Board *);
    s16 (*f3C)(struct Board *, struct Scene *, Vec *);
    void (*f40)(struct Board *, struct Scene *, s16);
    void (*f44)(struct Board *);
} BoardVT;
typedef struct Board {
    BoardVT *vt;
    u8 p4[0x1C];
    Sub *x20;
    u8 p24[0x2A - 0x24];
    u16 x2A;
    s16 x2C;
    u16 x2E;
    s16 x30;
    u8 p32[2];
    s16 x34;
    u8 p36[0x90 - 0x36];
    Vec x90;
    u8 p94[0xC4 - 0x94];
    s16 xC4;
    u8 pC6[0xCC - 0xC6];
    Spr *xCC[6];
    s16 xE4;
    u8 pE6[0x1DC - 0xE6];
    u16 x1DC;
    u8 p1DE[0x250 - 0x1DE];
    s32 x250;
} Board;
typedef struct {
    u8 p0[8];
    void (*f8)(void *, s32);
} TaskVT;
typedef struct {
    TaskVT *vt;
    u8 p4[0x98];
    u16 x9C;
} Task;
typedef struct {
    u8 p0[8];
    void (*f8)(struct Scene *, void *);
} SceneVT;
typedef struct Scene {
    SceneVT *vt;
    u8 p4[0x14];
    Task *x18;
} Scene;

extern s16 D_8007CD9E[];
extern s16 D_8007CDA6[];
extern Piece *droppedBalls[];
s16 countConnectedBalls(Piece *, Board *);
Piece *findAdjacentSpecialBall(Piece *, Board *, s32);
void func_8001F3A4(Board *);
void func_8001F410(Board *, Piece *);
void *allocBall(s32, Vec *, s16);
s32 lookupSinTable(s32);
s32 lookupCosTable(s32);

void settleBallOnBoard(Piece *a, Scene *sc) {
    Vec at;
    Vec pt;
    Piece *p;
    s32 i;
    s16 cnt;
    s16 r;
    s16 s;
    s32 v;
    s32 d;
    s32 t;

    cnt = 0;
    if (*(s32 *)&a->pos == *(s32 *)&a->tgt) {
        Board *b = a->x7C;

        if (b->x2C == 1 && (b->x2E & 1)) {
            a->pos.x += D_8007CD9E[b->x2E & 3];
        } else if (b->x2C == 2 && (b->x2E & 1)) {
            a->pos.x += D_8007CDA6[b->x2E & 0xF];
        }
        a->x46 = 0;
        a->x7C->x30 = 1;
        a->x7C->x20->x40 = 1;
        for (i = 0; i < 6; i++) {
            p = findAdjacentSpecialBall(a, a->x7C, i);
            if (p != NULL) {
                func_8001F410(a->x7C, p);
                p->vt->f24(p, 9);
                cnt++;
                p->pos.x -= 0x20;
                p->pos.y -= 0x20;
                p->x68 |= 0x1000;
                sc->vt->f8(sc, p);
            }
        }
        if (cnt != 0) {
            a->x7C->vt->f40(a->x7C, sc, a->x60);
            a->x7C->vt->f2C(a->x7C);
            a->x7C->vt->f30(a->x7C);
            a->x7C->x34 = -1;
            a->x7C->vt->f34(a->x7C, sc, 1);
            a->x7C->x34 = 3;
            a->x7C->vt->f38(a->x7C);
            sc->x18->vt->f8(sc->x18, 0x17);
            a->x7C->vt->f44(a->x7C);
            a->x7C->x2A |= 0x400;
            return;
        }
        a->x7C->x34 = r = countConnectedBalls(a, a->x7C);
        if (r >= 3) {
            r = a->x7C->x34;
            a->x7C->vt->f28(a->x7C, sc);
            a->x7C->vt->f2C(a->x7C);
            a->x7C->vt->f30(a->x7C);
            a->x7C->vt->f34(a->x7C, sc, 1);
            a->x7C->vt->f38(a->x7C);
            a->x7C->x2A |= 0x400;
            if (r == 3 && a->x7C->xC4 != 0 && (u16)(sc->x18->x9C - 1) < 2) {
                for (i = 0; i < 3; i++) {
                    pt.x = droppedBalls[i]->pos.x + 0x10;
                    pt.y = droppedBalls[i]->pos.y + 0x10;
                    sc->vt->f8(sc, allocBall(a->x7C->x250, &pt, a->x7C->x1DC - 1));
                }
            }
        } else {
            if (a->x60 == 9) {
                a->vt->f24(a, 8);
                a->pos.x -= 0x20;
                a->pos.y -= 0x20;
                at = a->x7C->x90;
                if (at.x != -1) {
                    s = a->x7C->vt->f3C(a->x7C, sc, &at);
                } else {
                    s = -1;
                }
                func_8001F410(a->x7C, a);
                sc->vt->f8(sc, a);
                a->x7C->vt->f40(a->x7C, sc, s);
                a->x7C->vt->f2C(a->x7C);
                a->x7C->vt->f30(a->x7C);
                a->x7C->vt->f34(a->x7C, sc, 1);
                a->x7C->vt->f38(a->x7C);
                sc->x18->vt->f8(sc->x18, 0x17);
                a->x68 = 0x1000;
            } else if (a->x60 == 0xE) {
                a->vt->f24(a, 8);
                a->pos.x -= 0x20;
                a->pos.y -= 0x20;
                a->x7C->vt->f2C(a->x7C);
                a->x7C->vt->f30(a->x7C);
                a->x7C->vt->f34(a->x7C, sc, 1);
                a->x7C->vt->f38(a->x7C);
                sc->x18->vt->f8(sc->x18, 0x17);
                a->x68 = 0x1000;
            } else {
                a->x7C->xCC[0]->x8 = a->pos.x;
                a->x7C->xCC[0]->xA = a->pos.y;
                a->x7C->xCC[1]->x8 = a->pos.x;
                a->x7C->xCC[1]->xA = a->pos.y;
                a->x7C->xCC[2]->x8 = a->pos.x;
                a->x7C->xCC[2]->xA = a->pos.y;
                a->x7C->xCC[3]->x8 = a->pos.x;
                a->x7C->xCC[3]->xA = a->pos.y;
                a->x7C->xCC[4]->x8 = a->pos.x;
                a->x7C->xCC[4]->xA = a->pos.y;
                a->x7C->xCC[5]->x8 = a->pos.x;
                a->x7C->xCC[5]->xA = a->pos.y;
                a->x7C->xE4 = 1;
                a->x68 = 0x100;
            }
            func_8001F3A4(a->x7C);
            a->x7C->x2A |= 0x400;
        }
        a->x7C->vt->f44(a->x7C);
    } else if (a->x46 == 2) {
        if (a->pos.x < a->tgt.x) {
            a->pos.x++;
        } else if (a->pos.x > a->tgt.x) {
            a->pos.x--;
        }
        if (a->pos.y < a->tgt.y) {
            a->pos.y++;
        } else if (a->pos.y > a->tgt.y) {
            a->pos.y--;
        }
    } else if ((d = a->x8C) != 0) {
        t = a->x8A;
        if (d < 0) {
            t--;
        } else {
            t++;
        }
        a->x8A = t;
        if (d < 0) {
            d++;
        } else {
            d--;
        }
        a->x8C = d;
        a->pos.x = a->x8E;
        a->pos.y = a->x90;
        a->pos.x += lookupCosTable(a->x8A << 4) >> 8;
        a->pos.y += lookupSinTable(a->x8A << 4) >> 8;
    } else {
        a->pos.x = a->tgt.x;
        a->pos.y = a->tgt.y;
    }
}

