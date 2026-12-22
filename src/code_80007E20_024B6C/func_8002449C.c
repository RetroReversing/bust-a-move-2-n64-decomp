#include "common_local_source_201863463197.h"

typedef struct Obj {
    struct Vt { u8 pad0[8]; void (*f8)(struct Obj *, struct Obj *); u8 padC[0x18]; void (*f24)(struct Obj *, s32); } *vt;
    s32 unk4; u8 pad8[0x20]; u16 unk28; u16 unk2A; u8 pad2C[0x34]; s16 unk60; s16 unk62; s32 unk64; s32 unk68;
} Obj;
typedef struct { Obj *obj; s16 unk4; } Cell;
typedef struct { u8 pad0[0xC0]; Cell *grid; u8 padC4[0x30]; u8 w; } Board;
s32 func_8005CACC(void);
#define CELL (arg0->grid + j)[i * arg0->w]

void func_8002449C(Board *arg0, Obj *arg1, s16 arg2) {
    s32 i;
    s32 j;

    for (j = 0; j < arg0->w; j++) {
        for (i = 0; i < 13; i++) {
            if (CELL.obj != NULL && CELL.obj->unk60 == arg2) {
                CELL.obj->unk28 -= 0x20;
                CELL.obj->unk2A -= 0x20;
                CELL.obj->vt->f24(CELL.obj, (func_8005CACC() & 1) | 8);
                CELL.obj->unk68 = 0x1000;
                CELL.obj->unk4 = 0;
                arg1->vt->f8(arg1, CELL.obj);
                CELL.obj->unk62 = 0;
                CELL.obj = CELL.unk4 = 0;
            }
        }
    }
}
