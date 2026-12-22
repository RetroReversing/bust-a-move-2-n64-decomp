#include "common_local_source_201863463327.h"

typedef struct { s16 x, y; } V;
typedef struct { u8 p0[4]; s16 x4, x6; u8 p8[6]; u8 xE, xF; } Spr;
typedef struct {
    s32 x0;
    Spr spr;
    u8 p14[0x14];
    s16 x28;
    u16 x2A;
    s32 x2C;
} O;
void func_8005D04C(Spr *, s32, u16);

static inline void func_80032CE0_step(O *o, s32 a, s32 d, Spr *p)
{
  s32 q;
  p->xF = 0x18;
  p->x4 += 8;
  q = d / 10;
  p->xE = q * 8;
  func_8005D04C(p, a, o->x2A);
  p->xE = (d - q * 10) * 8;
  p->x4 += 8;
  func_8005D04C(p, a, o->x2A);
}

void func_80032CE0(O *o, s32 a) {
    V save;
    s32 t;
    s32 m;
    s32 d;
    s32 q;
    Spr *p;

    p = &o->spr;
    t = o->x2C;
    d = t / 3600;
    save.x = o->x28;
    save.y = o->spr.x6;
    p->x4 = save.x;
    q = d / 10;
    p->xE = q * 8;
    func_8005D04C(p, a, o->x2A);
    p->xE = (d - q * 10) * 8;
    p->x4 += 8;
    func_8005D04C(p, a, o->x2A);
    p->xE = 0x20;
    p->xF = 0x28;
    p->x4 += 8;
    func_8005D04C(p, a, o->x2A);
    m = d;
    d = (t - m * 3600) / 60;
    func_80032CE0_step(o, a, d, p);
    p->xE = 0x30;
    p->xF = 0x28;
    p->x4 += 8;
    func_8005D04C(p, a, o->x2A);
    t -= m * 3600;
    t -= t / 60 * 60;
    d = t * 100 / 60;
    func_80032CE0_step(o, a, d, p);
}
