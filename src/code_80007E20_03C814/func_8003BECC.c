#include "common_local_source_201863463488.h"

typedef struct { char pad0[0xA]; s16 xA; char padC[0x1C]; s16 x28; char pad2A[2]; s32 x2C; } Txt;
typedef struct { char pad0[0xB0]; char names[1][3][4]; } Bank0;
typedef struct { char pad0[0x1C]; s32 x1C[4]; s32 x2C; } Ctx;
typedef struct VObj VObj;
typedef struct { char pad0[0x1C]; void (*f1C)(VObj *, Ctx *); } VTbl;
struct VObj { VTbl *vt; };
typedef struct { char pad0[0x470]; s32 v[1][3]; } Bank;
typedef struct {
    s32 x0; s32 x4; char pad8[0x10]; u8 *x18; char pad1C[0x10]; VObj *x2C; void *x30[2]; void *x38[2]; void *x40;
    u8 x44[0x18]; Txt *x5C; Txt *x60; Txt *x64; Txt *x68; Txt *x6C; Txt *x70; Txt *x74; char pad78[4]; void *x7C;
    char pad80[4]; s16 x84;
} Obj;
void func_80032A44(Txt *, s32, s32);
void func_80032850(Txt *, s32, s32);
void func_80032668(Txt *, char *);
void func_80032CE0(Txt *, s32, s32);
void func_80003D94(void *, Ctx *);
void func_8005FFF4(void *, s32, s32);
void func_8006617C(void *, s32, s32);
void func_800667D0(void *, s32, s32);
extern char *D_8007F150[];

void func_8003BECC(Obj *o, Ctx *c) {
    s32 i;
    s32 a = c->x1C[c->x2C];
    s32 n = c->x2C;

    func_80032A44(o->x5C, a, n);
    func_80032A44(o->x64, a, n);
    o->x68->x2C = o->x84 + 1;
    func_80032850(o->x68, a, n);
    for (i = 0; i < 3; i++) {
        o->x6C->x28 = -0x88;
        o->x6C->xA = i * 16;
        func_80032668(o->x6C, D_8007F150[i]);
        func_80032A44(o->x6C, a, n);
        o->x70->x28 = -0x68;
        o->x70->xA = i * 16;
        o->x70->x2C = ((Bank *)o->x18)->v[o->x84][i];
        func_80032CE0(o->x70, a, n);
        o->x74->x28 = -0x20;
        o->x74->xA = i * 16;
        func_80032668(o->x74, ((Bank0 *)o->x18)->names[o->x84][i]);
        func_80032A44(o->x74, a, n);
    }
    if (o->x4 & 0x20) {
        func_80032A44(o->x60, a, n);
    }
    func_80003D94(o->x7C, c);
    func_8005FFF4(o->x44, a, 0);
    for (i = 0; i < 2; i++) {
        func_8006617C(o->x30[i], a, n);
        func_8006617C(o->x38[i], a, n);
    }
    func_800667D0(o->x40, a, n);
    o->x2C->vt->f1C(o->x2C, c);
}
