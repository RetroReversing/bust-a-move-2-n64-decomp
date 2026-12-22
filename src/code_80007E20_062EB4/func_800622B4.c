#include "common_local_source_201863464095.h"

void *_memset(void *, s32, s32);
s32 func_8005CE44(s32, s32, void *);

typedef struct {
    s32 pad0;
    s16 f4;
    u16 f6;
    s16 f8;
    s16 fA;
    s16 fC;
    u8 fE;
    u8 fF;
    s16 f10;
    s16 f12;
    u8 f14;
    u8 f15;
    u8 f16;
    char tail[0x24 - 0x17];
} Obj_func_800622B4;

void func_800622B4(void) {
    Obj_func_800622B4 o;
    u16 t;
    u16 t_b1;

    _memset(&o, 0, 0x24);
    o.f4 = -0x58;
    o.f8 = 0x10;
    o.fA = 0x10;
    o.fC = 5;
    o.f10 = 0x70;
    o.f12 = 0x1E4;
    o.f16 = 0x80;
    o.f15 = 0x80;
    o.f14 = 0x80;
    o.fF = 0xF0;
    o.f6 = 0x20;
    o.fE = 0xE0;
    func_8005CE44(2, 0, &o);
    t = o.f6;
    o.fE = 0xC0;
    o.f6 = t + 0x10;
    func_8005CE44(2, 0, &o);
    t_b1 = o.f6;
    o.fE = 0xD0;
    o.f6 = t_b1 + 0x10;
    func_8005CE44(2, 0, &o);
}
