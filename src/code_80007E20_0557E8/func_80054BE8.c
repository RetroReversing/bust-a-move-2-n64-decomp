#include "common_local_source_201863463877.h"

typedef struct {
    u8 b[0x16];
} Desc;

typedef struct {
    u8 pad0[4];
    s32 x4;
    u8 pad8[0x20];
    s16 x28;
} Gfx18;

typedef struct {
    u8 pad0[0x18];
    Gfx18 *x18;
} Child;

typedef struct {
    u8 pad0[8];
    s16 x8;
    s16 xA;
    u8 padC[8];
    s16 x14;
    s16 x16;
    u8 pad18[0x10];
    s16 x28;
} Spr;

typedef struct {
    s32 x;
    s32 y;
} Vec2;

typedef struct {
    void *vtbl;
    u8 pad4[0x24];
    s16 x28;
    u8 pad2A[2];
    Spr *spr[0x80];
    Child *child[8];
    s32 x24C[0x80];
    s32 x44C[0x80];
    Vec2 x64C[8];
    Vec2 x68C[8];
} Obj;

extern u8 D_800AE1C0[];
extern Desc D_8007F95C[];

void func_8003CF50(Obj *, s32);
s32 func_8005CACC(void);
Spr *func_80066100(Desc *);
Child *func_800356C0(s32);
s32 func_8005C9D0(s32);
s32 func_8005C9F0(s32);

static inline void setX(Spr *s, s16 x) {
    s->x8 = x - 8;
}

void func_80054BE8(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 fx;
    s32 step;

    func_8003CF50(arg0, arg1);
    arg0->vtbl = D_800AE1C0;
    step = 0x28000;
    fx = 0;
    for (i = 0; i < 0x80; i++) {
        arg0->spr[i] = func_80066100(&D_8007F95C[func_8005CACC() & 1]);
        arg0->spr[i]->x14 = 0x10;
        arg0->spr[i]->x16 = 0x1E1;
        setX(arg0->spr[i], (fx >> 16) + ((func_8005CACC() & 0xF) - 0xA0));
        fx += step;
        arg0->spr[i]->xA = (func_8005CACC() & 0xF) - 0xF8;
        arg0->x24C[i] = ((func_8005CACC() & 0x3F) + 0x18) << 10;
        arg0->x44C[i] = 0;
        arg0->spr[i]->x28 = func_8005CACC() & 3;
    }
    for (i = 0; i < 8; i++) {
        arg0->child[i] = func_800356C0((i & 4) ? arg2 : arg3);
        arg0->child[i]->x18->x28 = 1;
        if (i & 1) {
            arg0->child[i]->x18->x4 = 0x800040;
        }
        arg0->x64C[i].x = -func_8005C9D0(i * 0x200 + 0x80) << 2;
        arg0->x64C[i].y = func_8005C9F0(i * 0x200 + 0x80) << 2;
        arg0->x68C[i].x = ((func_8005CACC() & 0xF) - 8) << 19;
        arg0->x68C[i].y = ((func_8005CACC() & 0xF) - 8) << 19;
    }
    arg0->x28 = 1;
}
