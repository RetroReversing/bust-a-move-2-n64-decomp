#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Ball23 Ball23;
typedef struct {
    u8 pad[0x24];
    void (*f24)(Ball23 *, s32);
} VT23;
typedef struct {
    u8 pad[0x28];
    s16 x28;
} Spr23;
struct Ball23 {
    VT23 *vt;
    u8 pad4[0x14];
    Spr23 *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
    u8 pad2C[0x38];
    s16 x64;
    s16 x66;
    s32 x68;
};
typedef struct {
    Ball23 *p;
    s16 type;
    s16 x6;
} Cell23;
typedef struct {
    u8 pad[0x14];
    s32 x14;
    u8 pad18[0x84];
    s16 x9C;
    s16 x9E;
} Gm23;
typedef struct {
    u8 pad[0xC];
    s16 xC;
} Anim23;
typedef struct {
    u8 pad0[0x18];
    Gm23 *x18;
    u16 x1C;
    u8 pad1E[0xA2];
    Cell23 *grid;
    u8 padC4[0x2C];
    Anim23 *anim;
    u8 w;
    u8 padF5[0xB9];
    u16 x1AE;
    u8 pad1B0[0xC];
    s16 x1BC;
} Obj23;
typedef struct {
    u16 v[12];
} Tbl23;

typedef Ball23 *(*Make23)(s32, Obj23 *);
extern Tbl23 D_80000AA8;
extern Make23 sSpriteFactories[];
extern s16 frameTimerPaused;
void fillLevelGrid(Anim23 *, Cell23 *, s16);

/* Clears the ball grid, sets the drop speed, fills it from the level record and spawns a ball for each filled cell. */
void layoutBallGrid(Obj23 *obj) {
    Tbl23 colors;
    s32 i;
    s32 j;
    s32 y;
    s32 colorCount;

    colors = D_80000AA8;
    for (i = 0; i < obj->w; i++) {
        for (j = 0; j < 13; j++) {
            (obj->grid + i)[j * obj->w].p = NULL;
            (obj->grid + i)[j * obj->w].type = 0;
            (obj->grid + i)[j * obj->w].x6 = 0;
        }
    }
    if (obj->x18->x9C == 2 && obj->x18->x9E != 2) {
        obj->anim->xC = 0x10;
    } else {
        obj->anim->xC = obj->x1AE;
    }
    if (obj->x18->x9C == 1) {
        colorCount = colors.v[obj->x1BC];
    } else {
        colorCount = 0;
    }
    fillLevelGrid(obj->anim, obj->grid, colorCount);
    for (j = 0; j < 13; j++) {
        for (i = 0; i < obj->w; i++) {
            if ((obj->grid + i)[j * obj->w].type != 0) {
                (obj->grid + i)[j * obj->w].p = sSpriteFactories[(obj->grid + i)[j * obj->w].type](obj->x18->x14, obj);
                (obj->grid + i)[j * obj->w].p->x68 = 0x100;
                (obj->grid + i)[j * obj->w].p->x64 = i;
                (obj->grid + i)[j * obj->w].p->x66 = j;
                (obj->grid + i)[j * obj->w].p->x18->x28 = 4;
                (obj->grid + i)[j * obj->w].p->x28 = ((j + (obj->x1C & 1)) & 1) * 8 - 0x88 - (obj->w / 17) * 72 + (i << 4);
                (obj->grid + i)[j * obj->w].p->x2A = j * 14 - 0x58;
                if (frameTimerPaused == 0) {
                    (obj->grid + i)[j * obj->w].p->vt->f24((obj->grid + i)[j * obj->w].p, 6);
                }
            }
        }
    }
}

