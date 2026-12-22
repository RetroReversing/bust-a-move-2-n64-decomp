#include "common_local_source_201863463178.h"

typedef struct Obj {
    struct Vt { u8 pad0[8]; void (*f8)(struct Obj *, s32); void (*fC)(struct Obj *, struct Obj *); u8 pad10[0x14]; void (*f24)(struct Obj *, s32); } *vt;
    s32 unk4; u8 pad8[0x10]; struct Obj *unk18; u8 pad1C[0xC]; s16 x; s16 y; u8 pad2C[0x34]; s16 unk60; s16 unk62; s16 unk64; s16 unk66;
} Obj;
typedef struct { Obj *obj; s16 unk4; s16 unk6; } Cell;
typedef struct { s16 active; Obj *obj; s32 time; u32 y; } Fall;
typedef struct { u8 pad0[0x18]; Obj *unk18; u16 unk1C; u8 pad1E[0xA2]; Cell *grid; u8 padC4[0x30]; u8 w; u8 padF5[0xEB]; Fall fall[7]; } Board;
#define ROW (arg0->fall[i].y >> 13)
#define CELL(r) (arg0->grid + i)[(r) * arg0->w]
s32 func_80022434(Board *arg0, Obj *arg1) {
    s32 i;
    s32 moving = 0;

    for (i = 0; i < 7; i++) {
        if (arg0->fall[i].active != 0) {
            arg0->fall[i].time++;
            arg0->fall[i].y -= 0xDB6;
            arg0->fall[i].obj->x += 0;
            arg0->fall[i].obj->y -= 6;
            moving = 1;
            if (ROW < 13 && (arg0->fall[i].y < 0xDB7 || CELL(ROW - 1).obj != NULL || ROW == 0)) {
                CELL(ROW).unk4 = arg0->fall[i].obj->unk60;
                CELL(ROW).obj = arg0->fall[i].obj;
                CELL(ROW).unk6 = 0;
                CELL(ROW).obj->unk64 = i;
                CELL(ROW).obj->unk66 = ROW;
                CELL(ROW).obj->unk18->x = 4;
                arg1->vt->fC(arg1, arg0->fall[i].obj);
                CELL(ROW).obj->x = ((ROW + (arg0->unk1C & 1)) & 1) * 8 + (-0x88 - arg0->w / 17 * 0x48) + i * 16;
                CELL(ROW).obj->y = ROW * 14 - 0x58;
                arg0->fall[i].active = 0;
                arg0->unk18->vt->f8(arg0->unk18, 3);
                arg0->fall[i].obj->vt->f24(arg0->fall[i].obj, 0);
            }
        }
    }
    return 1 - moving;
}
