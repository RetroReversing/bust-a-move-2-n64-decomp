#include "common_local_source_201863463696.h"

typedef struct { char pad0[8]; s32 x8; s32 xC; char pad10[0x72]; s16 x82; s32 x84; } Ctx;
typedef struct VObj VObj;
typedef struct { void *f0; void (*f4)(VObj *); char pad8[0x1C]; s32 (*f24)(VObj *, s32); } VTbl;
struct VObj { VTbl *vt; };
typedef struct { char pad0[0x18]; Ctx *x18; char pad1C[0xC]; VObj *x28; s32 x2C; s32 x30; s32 x34; s16 x38; } Obj;
typedef VObj *(*Ctor)(Ctx *);
s32 func_80052CE4();
s32 func_80065E00();
s32 func_80065E6C();
s32 func_80065F60();
s32 func_80065FE0();
s32 func_8004AF70(Ctx *, s32, s32, s16);
s32 func_80068218();
s32 func_8005AD70();
s32 func_80065BC0();
s32 func_8004BBCC();
s32 func_80065C38();
s32 func_800683CC();
s32 func_8004B3CC();
extern s32 D_800EF348;
extern u8 D_800F24E0[];
extern u8 D_800F1A30[];
extern Ctor D_80080200[];

s32 func_800494AC(Obj *o, s16 k) {
    s32 request;
    u8 buf[8];

    request = func_80065F60(D_800F24E0);
    while (func_80065E6C(request, D_800F24E0) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(request);
    func_80065E00(request);
    o->x28 = D_80080200[k](o->x18);
    o->x2C = func_8004AF70(o->x18, o->x30, o->x34, o->x38);
    func_80068218(o->x18->x84, 0xB, 2);
    do {
        func_8005AD70(1, 0, buf);
    } while (!(buf[0] & 0x80));
    while (o->x28->vt->f24(o->x28, 0) == 0) {
    }
    func_80065BC0(o->x18->x82 == 1 ? o->x18->x8 : o->x18->xC, o->x2C);
    while (func_8004BBCC(o->x2C) == 0) {
    }
    func_80065C38(o->x18->x8, o->x2C);
    func_80065C38(o->x18->xC, o->x2C);
    func_800683CC(o->x18->x84);
    func_8004B3CC(o->x2C);
    o->x28->vt->f4(o->x28);
    request = func_80065F60(D_800F1A30);
    while (func_80065E6C(request, D_800F1A30) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(request);
    func_80065E00(request);
    return 0;
}
