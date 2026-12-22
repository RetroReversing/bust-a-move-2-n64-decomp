#include "common_local_source_201863463186.h"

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
extern Make23 D_8007D91C[];
extern s16 D_8007BAA4;
void func_80031BE4(Anim23 *, Cell23 *, s16);

void func_8002339C(Obj23 *o) {
    Tbl23 tbl;
    s32 i;
    s32 j;
    s32 y;
    s32 k;

    tbl = D_80000AA8;
    for (i = 0; i < o->w; i++) {
        for (j = 0; j < 13; j++) {
            (o->grid + i)[j * o->w].p = NULL;
            (o->grid + i)[j * o->w].type = 0;
            (o->grid + i)[j * o->w].x6 = 0;
        }
    }
    if (o->x18->x9C == 2 && o->x18->x9E != 2) {
        o->anim->xC = 0x10;
    } else {
        o->anim->xC = o->x1AE;
    }
    if (o->x18->x9C == 1) {
        k = tbl.v[o->x1BC];
    } else {
        k = 0;
    }
    func_80031BE4(o->anim, o->grid, k);
    for (j = 0; j < 13; j++) {
        for (i = 0; i < o->w; i++) {
            if ((o->grid + i)[j * o->w].type != 0) {
                (o->grid + i)[j * o->w].p = D_8007D91C[(o->grid + i)[j * o->w].type](o->x18->x14, o);
                (o->grid + i)[j * o->w].p->x68 = 0x100;
                (o->grid + i)[j * o->w].p->x64 = i;
                (o->grid + i)[j * o->w].p->x66 = j;
                (o->grid + i)[j * o->w].p->x18->x28 = 4;
                (o->grid + i)[j * o->w].p->x28 = ((j + (o->x1C & 1)) & 1) * 8 - 0x88 - (o->w / 17) * 72 + (i << 4);
                (o->grid + i)[j * o->w].p->x2A = j * 14 - 0x58;
                if (D_8007BAA4 == 0) {
                    (o->grid + i)[j * o->w].p->vt->f24((o->grid + i)[j * o->w].p, 6);
                }
            }
        }
    }
}
