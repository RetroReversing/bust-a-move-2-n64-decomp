#include "common_local_source_201863463656.h"

typedef struct {
    s16 x;
    s16 y;
} Pt46;
typedef struct {
    u8 pad[0x20];
    s16 x20;
    s16 x22;
} Img46;
typedef struct {
    u8 pad[0x18];
    Img46 *x18;
    u8 pad1C[0xC];
    Pt46 pos;
    s16 x2C;
    s16 x2E;
    u8 pad30[4];
    s16 x34;
} Spr46;
typedef struct {
    u8 pad[0x14];
    s16 x14;
    s16 x16;
} Cnt46;
typedef struct {
    s32 x;
    s32 y;
} V46;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x20];
    s16 x28;
    u8 pad2A[6];
    Spr46 *x30;
    Spr46 *x34;
    u8 pad38[0xC];
    Spr46 *x44;
    Spr46 *x48[16];
    Cnt46 *x88;
    s32 x8C;
    s32 x90;
    s32 x94;
    s32 x98;
    V46 x9C[16];
    V46 x11C[16];
    s16 x19C;
} Obj46;

void func_8000430C(Spr46 *, s32, s32);
s32 func_8005CACC(void);
void func_80003C84(Spr46 *, s32);
s32 func_8005C9D0(s32);

void func_80046744(Obj46 *o, s32 arg1) {
    Spr46 *a;
    Spr46 *b;
    s32 t;
    s32 i;
    s16 v;
    Pt46 p;

    a = o->x30;
    b = o->x34;
    t = ++o->x4;
    switch (o->x28) {
    case 1:
        if (t < 0x3D) {
            a->pos.x += o->x19C * 3;
            a->pos.y += 0;
        }
        if (t >= 0x38) {
            func_8000430C(b, 1, 0);
            func_8000430C(o->x44, 2, 0);
            o->x28 = 2;
        }
        break;
    case 2:
        if (t < 0x3D) {
            a->pos.x += o->x19C * 3;
            a->pos.y += 0;
        }
        if (t < 0x72) {
            b->pos.x -= o->x19C * 3;
            b->pos.y -= 0;
            o->x8C -= (o->x19C * 3) << 16;
            o->x44->pos.x -= o->x19C * 3;
            o->x44->pos.y -= 0;
        } else {
            o->x28 = 3;
        }
        break;
    case 3:
        o->x8C += o->x94;
        o->x90 += o->x98;
        o->x98 += 0x1C00;
        if (o->x98 > 0x3FFFF) {
            if (o->x94 * o->x19C < 0) {
                o->x94 = -o->x94;
                o->x98 = -0x3A800;
            } else {
                o->x98 = 0;
                o->x94 = 0;
            }
        }
        b->pos.x = o->x8C >> 16;
        b->pos.y = o->x90 >> 16;
        o->x44->pos.x = o->x8C >> 16;
        o->x44->pos.y = -0x2C;
        v = 0x1000 - (-0x48 - (o->x90 >> 16)) * 32;
        o->x44->x2C = v;
        o->x44->x2E = 0x1000;
        o->x44->x18->x20 = v;
        o->x44->x18->x22 = 0x1000;
        if (t >= 0x105) {
            for (i = 0; i < 16; i++) {
                func_8000430C(o->x48[i], func_8005CACC() % 3 + 3, 0);
                o->x11C[i].x = ((func_8005CACC() & 0xFF) - 0x80) << 9;
                o->x11C[i].y = -((func_8005CACC() & 0xFF) << 11);
            }
            o->x28 = 4;
        }
        break;
    case 4:
        for (i = 0; i < 16; i++) {
            o->x9C[i].x += o->x11C[i].x;
            o->x9C[i].y += o->x11C[i].y;
            o->x11C[i].y += 0x4000;
            o->x48[i]->pos.x = o->x9C[i].x >> 16;
            o->x48[i]->pos.y = o->x9C[i].y >> 16;
        }
        if (a->x34 == 0) {
            o->x28 = 0;
        }
        break;
    }
    func_80003C84(a, arg1);
    func_80003C84(b, arg1);
    if (o->x28 != 3) {
        s16 px = b->pos.x;
        s16 py = b->pos.y;

        p.x = px;
        p.y = py;
        b->pos.x = p.x;
        b->pos.y = (func_8005C9D0(t << 6) >> 11) - 0x48;
    }
    if (t % 6 == 0) {
        o->x88->x14++;
        o->x88->x16 += 0;
    }
}
