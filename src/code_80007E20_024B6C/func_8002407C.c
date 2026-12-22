#include "common_local_source_201863463195.h"

typedef struct { s16 x, y; } Pos;
typedef struct Obj {
    struct Vt { u8 pad0[8]; void (*f8)(struct Obj *, struct Obj *); u8 padC[0x18]; void (*f24)(struct Obj *, s32); } *vt;
    s32 x4; u8 p8[0x10]; struct Obj *x18; u8 p1C[0xC]; s16 x28, x2A; u8 p2C[0x34]; s16 x60, x62; s32 x64, x68;
} Obj;
typedef struct { Obj *obj; s16 x4; } Cell;
typedef struct { u8 p0[0x34]; s16 x34; u8 p36[0x8A]; Cell *grid; u8 pC4[0x30]; u8 w; u8 pF5[0x15B]; s32 x250; } Board;
Obj *func_80034A90(s32, Pos *, s16);
extern Obj *D_800F6AD8[];
#define CELL (p->grid + j)[i * p->w]
void func_8002407C(Board *p, Obj *q) {
    s16 n = 0;
    s32 i, j;
    Pos t;
    Obj *o;

    for (j = 0; j < p->w; j++) {
        for (i = 0; i < 13; i++) {
            if (CELL.obj != NULL && CELL.obj->x62 != 0) {
                CELL.obj->x28 -= 0x10;
                CELL.obj->x2A -= 0x10;
                CELL.obj->vt->f24(CELL.obj, 2);
                CELL.obj->x68 = 0x10;
                CELL.obj->x4 = 0;
                q->vt->f8(q, CELL.obj);
                if (p->x34 >= 4) {
                    t.x = CELL.obj->x28 + 0x10;
                    t.y = CELL.obj->x2A + 0x10;
                    o = func_80034A90(p->x250, &t, 0);
                    o->x18->x28 = 1;
                    q->vt->f8(q, o);
                } else {
                    D_800F6AD8[n++] = CELL.obj;
                }
                CELL.obj->x62 = 0;
                CELL.obj = (Obj *) (s32) (CELL.x4 = 0);
            }
        }
    }
}
