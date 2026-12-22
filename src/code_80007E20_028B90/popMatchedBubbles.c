#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Ball23 Ball23;
typedef struct Lst23 Lst23;
typedef struct {
    u8 pad[0x28];
    s16 x28;
} Img23;
struct Ball23 {
    void *vt;
    s32 x4;
    u8 pad8[0x10];
    Img23 *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
    u8 pad2C[0x3C];
    s32 x68;
    u8 pad6C[2];
    s16 x6E;
};
typedef struct {
    u8 pad[8];
    void (*f8)(Lst23 *, Ball23 *);
} LVT23;
struct Lst23 {
    LVT23 *vt;
};
typedef struct Snd23 Snd23;
typedef struct {
    u8 pad[0x24];
    void (*f24)(Snd23 *, s32);
    void (*f28)(Snd23 *, s32);
} SVT23;
struct Snd23 {
    SVT23 *vt;
};
typedef struct Gm23 Gm23;
typedef struct {
    u8 pad[8];
    void (*f8)(Gm23 *, s32);
} GVT23;
struct Gm23 {
    GVT23 *vt;
    u8 pad4[0x9C];
    s32 xA0[4];
};
typedef struct {
    u8 pad[0x48];
    u16 x48;
    u8 pad4A[0x30];
    s16 x7A;
    u8 pad7C[0x14];
    Snd23 *x90;
} Pl23;
typedef struct {
    Ball23 *p;
    s16 x4;
    s16 x6;
} Cell23;
typedef struct {
    s16 x;
    s16 y;
} Pt23;
typedef struct {
    u8 pad[0x18];
    Gm23 *x18;
    u8 pad1C[4];
    Pl23 *x20;
    u8 pad24[0x10];
    s16 x34;
    s16 x36;
    u8 pad38[0x88];
    Cell23 *grid;
    s16 xC4;
    u8 padC6[0x2E];
    u8 w;
    u8 padF5[0x15B];
    void *x250;
    u8 pad254[2];
    s16 x256;
} Obj23;

Ball23 *allocBall(void *, Pt23 *, s32);
void spawnScorePopup(Lst23 *, s32, s32);

/* Pops every matched bubble on the grid (bottom up), spawns a flying bubble for each, then awards the score for the pop and updates the drop counter. */ void popMatchedBubbles(Obj23 *o, Lst23 *list) {
    s32 i;
    s32 j;
    s32 popped;
    s32 t;
    s32 q;
    s32 score;
    s16 m;
    s16 r;
    s16 lim;
    Pt23 pt;
    Ball23 *b;

    popped = 0;
    o->xC4 = 0;
    for (j = 12; j >= 0; j--) {
        for (i = o->w - 1; i >= 0; i--) {
            if ((o->grid + i)[j * o->w].p != NULL && (o->grid + i)[j * o->w].x6 == 0) {
            o->x20->x90->vt->f24(o->x20->x90, 7);
            o->x20->x48 |= 0x10;
            (o->grid + i)[j * o->w].p->x68 = 1;
            (o->grid + i)[j * o->w].p->x6E = popped;
            (o->grid + i)[j * o->w].p->x4 = 0;
            (o->grid + i)[j * o->w].p->x18->x28 = 1;
            list->vt->f8(list, (o->grid + i)[j * o->w].p);
            pt.x = (o->grid + i)[j * o->w].p->x28;
            pt.y = (o->grid + i)[j * o->w].p->x2A;
            b = allocBall(o->x250, &pt, 1);
            b->x18->x28 = 1;
            list->vt->f8(list, b);
            (o->grid + i)[j * o->w].p = NULL;
            (o->grid + i)[j * o->w].x4 = (o->grid + i)[j * o->w].x6 = 0;
            popped++;
            o->xC4++;
            }
        }
    }
    r = o->x34;
    if (r == -1) {
        if (o->xC4 >= 3) {
            o->x36 = ((o->xC4 - 3) * 0x1800 + o->x256) / 4096;
            o->x256 = (o->x256 + ((o->xC4 - 3) * 0x1800) % 4096) & 0xFFF;
        } else {
            o->x36 = 0;
            goto skip;
        }
    } else {
        o->x36 = ((r + o->xC4 - 3) * 0x1800 + o->x256) / 4096;
        o->x256 = (o->x256 + ((r + o->xC4 - 3) * 0x1800) % 4096) & 0xFFF;
    }
skip:
    m = (o->x34 != -1) ? o->x34 : 4;
    if (o->xC4 != 0) {
        score = 10;
        if (m == 3) {
            lim = (o->xC4 > 20) ? 20 : o->xC4;
        } else {
            lim = (o->xC4 > 17) ? 17 : o->xC4;
        }
        for (q = 0; q < lim; q++) {
            score <<= 1;
        }
        spawnScorePopup(list, score, 2);
        o->x18->xA0[o->x20->x7A] += score;
        if (o->xC4 >= 4) {
            o->x20->x90->vt->f28(o->x20->x90, 1);
        } else {
            o->x20->x90->vt->f28(o->x20->x90, 0);
        }
        o->x18->vt->f8(o->x18, 5);
    } else {
        o->x18->vt->f8(o->x18, 9);
        o->x18->vt->f8(o->x18, 4);
    }
    o->x34 = 0;
}

