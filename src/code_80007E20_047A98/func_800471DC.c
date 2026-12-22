#include "common_local_source_201863463663.h"

typedef struct {
    u8 pad0[4];
    s32 x4;
} Gfx18;

typedef struct {
    u8 pad0[0x18];
    Gfx18 *x18;
    u8 pad1C[0xC];
    s16 x;
    s16 y;
} Spr;

typedef struct {
    u8 pad0[0x28];
    s16 x;
    s16 y;
    u8 pad2C[0x24];
    s16 x50;
    s16 x52;
    s16 x54;
} Ball;

typedef struct {
    u8 pad0[0x84];
    s32 x84;
} Snd;

typedef struct {
    s16 x;
    s16 y;
} Pos;

typedef struct {
    u8 pad0[4];
    s32 x4;
    u8 pad8[0x10];
    Snd *x18;
    u8 pad1C[0xC];
    s16 x28;
    u8 pad2A[6];
    Spr *x30;
    Spr *x34;
    u8 pad38[0xC];
    Ball *x44[16];
    s16 x84;
} Obj;

typedef struct {
    u8 b[8];
} Cont;

extern Pos D_8007FFD0[];
extern s16 D_80080010[];

void func_8000430C(Spr *, s32, s32);
void func_80048340(Ball *, s32);
void func_80048310(Ball *);
s32 func_8005CACC(void);
void func_80068218(s32, s32, s32);
void func_8005AD70(s32, s32, Cont *);
void func_8003CFF0(Obj *);

s32 func_800471DC(Obj *arg0, s32 arg1) {
    Spr *a;
    Spr *b;
    s32 i;
    Cont c;

    a = arg0->x30;
    b = arg0->x34;
    arg0->x28 = 1;
    arg0->x4 = 0;
    if (arg1 == 1) {
        a->x = -0x154;
        a->y = -0x28;
        a->x18->x4 = 0x40;
        b->x = -0x60;
        b->y = -0x28;
        arg0->x84 = 1;
        func_8000430C(a, 0, 0);
    } else {
        a->x = 0x54;
        a->y = -0x28;
        a->x18->x4 = 0x800040;
        b->x = -0xA0;
        b->y = -0x28;
        for (i = 0; i < 16; i++) {
            arg0->x44[i]->x50 = D_8007FFD0[i].x - 0x40;
            arg0->x44[i]->x52 = D_8007FFD0[i].y;
        }
        arg0->x84 = -1;
        func_8000430C(a, 4, 0);
    }
    for (i = 0; i < 16; i++) {
        arg0->x44[i]->x = -0x78;
        arg0->x44[i]->y = -0x58;
        func_80048340(arg0->x44[i], D_80080010[i]);
        arg0->x44[i]->x54 = func_8005CACC() & 0x1F;
        func_80048310(arg0->x44[i]);
    }
    func_80068218(arg0->x18->x84, 4, 1);
    do {
        func_8005AD70(1, 0, &c);
    } while (!(c.b[0] & 0x80));
    while (arg0->x28 != 0) {
        func_8003CFF0(arg0);
    }
    return 0;
}
