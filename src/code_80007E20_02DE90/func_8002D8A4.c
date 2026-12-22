#include "common_local_source_201863463257.h"

typedef struct { char pad0[0x1C]; s32 x1C[4]; s32 x2C; } Ctx;
typedef struct VObj VObj;
typedef struct { char pad0[0x1C]; void (*f1C)(VObj *, Ctx *); } VTbl;
struct VObj { VTbl *vt; };
typedef struct { VObj *ball; s32 pad4; } Cell;
typedef struct { s16 a; s16 on; } Pair;
typedef struct {
    s32 x0; s32 x4; char pad8[0x14]; s16 x1C; char pad1E[0xC]; u16 x2A; char pad2C[0x8C];
    void *xB8; char padBC[4]; Cell *grid; char padC4[8]; void *xCC[6]; s16 xE4; char padE6[6];
    s16 xEC; s16 xEE; char padF0[4]; u8 w; char padF5[3]; void *xF8[13]; Pair x12C[13];
    char pad160[0x80]; void *x1E0[24]; s16 x240;
} Obj;
void func_80032A44(void *, s32, s32);
void func_8006617C(void *, s32, s32);
extern s16 D_8007BA9A;
extern u8 D_800AF1AA;

void func_8002D8A4(Obj *o, Ctx *c) {
    s32 i, j;
    VObj *b;

    if (o->xEE >= 2 && (o->xEE < 5 || o->xEC < 0xF1 || o->x240 == 0)) {
        for (i = 0; i < 13; i++) {
            if (o->x12C[i].on != 0) {
                func_80032A44(o->xF8[i], c->x1C[c->x2C], c->x2C);
            }
        }
    }
    if (o->x2A & 0x2000) {
        o->x4++;
    }
    if (o->x1C != 0) {
        if ((u8)(o->w / 17) == 0) {
            func_8006617C(o->x1E0[0], c->x1C[c->x2C], c->x2C);
        } else {
            func_8006617C(o->x1E0[1], c->x1C[c->x2C], c->x2C);
            func_8006617C(o->x1E0[2], c->x1C[c->x2C], c->x2C);
        }
    }
    if (o->x1C >= 2) {
        for (i = 3; i < o->x1C * 2; i += 2) {
            func_8006617C(o->x1E0[i], c->x1C[c->x2C], c->x2C);
            func_8006617C(o->x1E0[i + 1], c->x1C[c->x2C], c->x2C);
        }
    }
    func_8006617C(o->xB8, c->x1C[c->x2C], c->x2C);
    if (o->xE4 != 0) {
        if (o->xE4 >= 4) {
            func_8006617C(o->xCC[(o->xE4 - 4) / 4], c->x1C[c->x2C], c->x2C);
        }
        if (!(++o->xE4 & 3) && o->xE4 == 0x1C) {
            o->xE4 = 0;
        }
    }
    if (D_8007BA9A == 0) {
        D_800AF1AA = 1;
        for (i = 0; i < o->w; i++) {
            for (j = 0; j < 13; j++) {
                b = (o->grid + i)[j * o->w].ball;
                if (b != NULL) {
                    b->vt->f1C(b, c);
                }
            }
        }
        D_800AF1AA = 0;
    }
}
