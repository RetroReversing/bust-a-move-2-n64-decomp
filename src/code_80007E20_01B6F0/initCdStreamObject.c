#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x18]; s32 x18; u8 p1C[0x20]; s32 x3C[20]; s32 x8C; s32 x90; s32 x94; } Obj;
void func_80065BB0(Obj *);
s32 func_80067490(u8 *);
s32 resolveStreamTable(s32, u8 *);
void func_80052CE4(s32);
s32 func_8003C210(s32, s32);
void func_8001ABA8(Obj *);
extern u8 D_800F34D0[];
extern s32 D_800EF348;
/* Sets up a CD stream object: polls the stream until it is ready, fills its 20 slots, then marks it with the 999 sentinel. */ void initCdStreamObject(Obj *obj, s32 streamId) {
    s32 n;

    func_80065BB0(obj);
    obj->x18 = streamId;
    obj->x8C = func_80067490(D_800F34D0);
    while (resolveStreamTable(obj->x8C, D_800F34D0) != 0) {
        func_80052CE4(D_800EF348);
    }
    for (n = 0; n < 20; n++) {
        obj->x3C[n] = func_8003C210(obj->x8C, streamId);
    }
    obj->x94 = 999;
    func_8001ABA8(obj);
}

