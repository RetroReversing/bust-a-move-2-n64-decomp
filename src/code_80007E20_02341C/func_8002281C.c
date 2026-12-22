#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj { struct Vt { u8 pad0[0x24]; void (*f24)(struct Obj *, s32); } *vt; } Obj;
typedef struct { Obj *obj; s32 unk4; } Cell;
typedef struct { u8 pad0[0xC0]; Cell *grid; u8 padC4[0x30]; u8 w; } Board;

void func_8002281C(Board *arg0) {
    s32 i;
    s32 j;

    for (i = 0xC; i >= 0; i--) {
        for (j = 0; j < arg0->w; j++) {
            if (arg0->grid != NULL && (arg0->grid + j)[i * arg0->w].obj != NULL) {
                (arg0->grid + j)[i * arg0->w].obj->vt->f24((arg0->grid + j)[i * arg0->w].obj, 0);
            }
        }
    }
}

