#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x14]; s16 x14, x16; } Sub;
typedef struct { void *vt; u8 p4[0x24]; s16 x28; Sub *x2C, *x30; s32 x34, x38; } Obj;
void func_8003CF50(Obj *);
s32 cdStreamOpen(u8 *);
s32 cdStreamTick(s32, u8 *);
void func_80052CE4(s32);
void cdStreamApply(s32);
void func_80065E00(s32);
Sub *func_80066880(u8 *, s16, s16, s16);
s32 updateSpriteStreamLoad(Sub *, u8 *);
s32 func_80041690(void);
void linkObjects(Obj *, s32);
extern u8 D_8007F610[], D_800F1A60[];
extern s32 D_800EF348;
/* Sets up an object from the CD stream: resets it, waits for the stream to load, then builds its two sub-objects from the loaded data and links them in. */ void initObjectFromCdStream(Obj *obj) {
    s32 stream;

    func_8003CF50(obj);
    obj->vt = D_8007F610;
    stream = cdStreamOpen(D_800F1A60);
    while (cdStreamTick(stream, D_800F1A60) != 0) {
        func_80052CE4(D_800EF348);
    }
    cdStreamApply(stream);
    func_80065E00(stream);
    obj->x2C = func_80066880(D_800F1A60 + 0x1500, 0, -0x10, 2);
    while (updateSpriteStreamLoad(obj->x2C, D_800F1A60 + 0x1500) != 0);
    obj->x30 = func_80066880(D_800F1A60 + 0x1518, 0, 0x48, 2);
    while (updateSpriteStreamLoad(obj->x30, D_800F1A60 + 0x1518) != 0);
    obj->x30->x14 = 0xA0;
    obj->x30->x16 = 0;
    obj->x38 = func_80041690();
    linkObjects(obj, obj->x38);
    obj->x28 = 1;
}

