#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 x0, x4; } Sub;
typedef struct { void *vt; u8 p4[0x24]; s16 x28; Sub *x2C[2]; s32 x34; } Obj;
void func_8003CF50(Obj *);
Sub *createSpriteFromDesc(u8 *);
s32 createIndexedTextObj(s16, s16, s16, u8 *, s32);
s32 cdStreamOpen(u8 *);
s32 cdStreamTick(s32, u8 *);
void func_80052CE4(s32);
void cdStreamApply(s32);
void func_80065E00(s32);
extern u8 D_800802C0[][0x16], D_800802EC[], relaxText[], D_800F2630[];
extern s32 D_800EF348;
/* Sets up the relax screen object: resets its sprite pair, creates the text object from relaxText, waits for the stream to finish loading, then marks the object ready. */ void initRelaxScreen(Obj *obj) {
    s32 stream, i;

    func_8003CF50(obj);
    obj->vt = D_800802EC;
    for (i = 0; i < 2; i++) {
        obj->x2C[i] = createSpriteFromDesc(D_800802C0[i]);
        obj->x2C[i]->x4 = 0;
    }
    obj->x34 = createIndexedTextObj(-0x60, 0x40, 0, relaxText, 0);
    stream = cdStreamOpen(D_800F2630);
    while (cdStreamTick(stream, D_800F2630) != 0) {
        func_80052CE4(D_800EF348);
    }
    cdStreamApply(stream);
    func_80065E00(stream);
    obj->x28 = 1;
}

