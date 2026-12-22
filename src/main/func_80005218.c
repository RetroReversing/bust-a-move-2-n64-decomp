#include "common_local_source_201863462928.h"

typedef struct {
    s32 n;
    void *buf;
} Buf;

typedef struct {
    void *vtbl;
    u8 pad4[0x18];
    Buf *x1C;
    Buf *x20;
    void *x24;
    void *x28;
    s32 x2C;
    void *x30;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 r;
    u8 g;
    u8 b;
} Light;

typedef struct {
    s16 a;
    s32 b;
    u8 r;
    u8 g;
    u8 bl;
} Fog;

typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect;

extern u8 D_8007C154[];

void func_80065BB0(Obj *);
void *func_8005A734(s32);
void func_8005AC60(void);
void func_8005AC58(s32);
void func_8006275C(s32);
void func_80061314(s32, s32, s32, s32, s32);
void func_8006131C(s32, s32, s32, s32);
void func_8005B0CC(Rect *, s32, s32, s32);
void func_8005CDC4(s32);
void func_80061324(s32, Light *);
void func_8006132C(Fog *);
void func_80061334(s32, s32, s32);
void func_8006133C(s32);
void func_80061344(void);
void func_8006134C(void);
void *func_800321A0(s32, s32, s32, s32);

void func_80005218(Obj *arg0) {
    Light l;
    Fog f;
    Rect r;

    func_80065BB0(arg0);
    arg0->vtbl = D_8007C154;
    arg0->x1C = func_8005A734(0x14);
    arg0->x20 = func_8005A734(0x14);
    arg0->x24 = func_8005A734(0x17700);
    arg0->x28 = func_8005A734(0x17700);
    func_8005AC60();
    func_8005AC58(0);
    func_8006275C(0);
    func_80061314(0x140, 0xF0, 0, 0, 0);
    func_8006131C(0, 0, 0, 0xF0);
    r.w = 0x400;
    r.y = 0;
    r.x = 0;
    r.h = 0x200;
    func_8005B0CC(&r, 0, 0, 0);
    func_8005CDC4(0);
    arg0->x2C = 0;
    arg0->x1C->buf = func_8005A734(0x20);
    arg0->x1C->n = 3;
    arg0->x20->buf = func_8005A734(0x20);
    arg0->x20->n = 3;
    l.y = 1;
    l.z = -1;
    l.x = 1;
    l.b = 0x78;
    l.g = 0x78;
    l.r = 0x78;
    func_80061324(0, &l);
    l.z = 0;
    l.y = 0;
    l.x = 0;
    l.b = 0;
    l.g = 0;
    l.r = 0;
    func_80061324(1, &l);
    l.z = 0;
    l.y = 0;
    l.x = 0;
    l.b = 0;
    l.g = 0;
    l.r = 0;
    func_80061324(2, &l);
    f.a = 0x2155;
    f.b = 0x1400000;
    f.bl = 1;
    f.g = 1;
    f.r = 1;
    func_8006132C(&f);
    func_80061334(0x800, 0x800, 0x800);
    func_8006133C(1);
    func_80061344();
    func_8006134C();
    arg0->x30 = func_800321A0(0x91, -0x69, 0, 0);
}
