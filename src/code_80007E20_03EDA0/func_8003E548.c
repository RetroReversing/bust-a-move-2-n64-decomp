#include "common_local_source_201863463524.h"

typedef struct {
    u8 pad0[0x24];
    s16 x24;
    s16 x26;
} Spr;

typedef struct {
    u8 pad0[0x28];
    s16 x;
    s16 y;
} Actor;

typedef struct {
    u8 pad0[0x84];
    s32 x84;
} Snd;

typedef struct {
    u8 pad0[0x18];
    Snd *x18;
    u8 pad1C[0xC];
    s16 state;
    u8 pad2A[6];
    Spr *groups[3][4];
    Spr **cur;
    Actor *x64;
    Actor *x68;
    u8 pad6C[0xC];
    s16 x78;
    s16 x7A;
    u16 x7C;
} Obj;

typedef struct {
    u8 pad0[0x28];
    Actor *x28;
    Actor *x2C;
} Arg;

typedef struct {
    u8 b[8];
} Cont;

extern s32 D_800EF348;
extern u8 D_800F1A78[];

void func_80065BC0(Obj *, Actor *);
void func_80041620(Actor *, s32);
void func_8000430C(Actor *, s32, s32);
void func_80068218(s32, s32, s32);
void func_8005AD70(s32, s32, Cont *);
void func_800682E0(s32);
void func_8003CFF0(Obj *);
void func_80065C38(Obj *, Actor *);
void *func_80065F60(void *);
s32 func_80065E6C(void *, void *);
void func_80052CE4(s32);
void func_80065FE0(void *);
void func_80065E00(void *);

s32 func_8003E548(Obj *arg0, Arg *arg1) {
    s32 ret = 0;
    s32 i;
    Spr **c;
    s32 j;
    Cont pad;
    void *h;
    s32 k;

    if (arg0->state == 1) {
        arg0->cur = arg0->groups[0];
        i = 0;
        k = 0x1000;
        c = arg0->cur;
        for (; i < 3; i++) {
            for (j = 0; j < 4; j++) {
                if (i != 0) {
                    arg0->groups[i][j]->x24 = k;
                    arg0->groups[i][j]->x26 = 0;
                } else {
                    c[j]->x24 = k;
                    c[j]->x26 = k;
                }
            }
        }
        arg0->x78 = 0;
        arg0->x7A = 0;
        arg0->x7C = 0;
        arg0->state = 2;
        arg0->x64 = arg1->x28;
        func_80065BC0(arg0, arg0->x64);
        arg0->x64->x = -0xC0;
        arg0->x64->y = -0x30;
        func_80041620(arg0->x64, 1);
        arg0->x68 = arg1->x2C;
        func_80065BC0(arg0, arg0->x68);
        arg0->x68->x = -0x40;
        arg0->x68->y = -0x30;
        func_8000430C(arg0->x68, 8, 0);
        func_80068218(arg0->x18->x84, 2, 2);
        do {
            func_8005AD70(1, 0, &pad);
        } while (!(pad.b[0] & 0x80));
        func_800682E0(arg0->x18->x84);
    }
    func_8003CFF0(arg0);
    if (arg0->state == 0) {
        func_80065C38(arg0, arg0->x68);
        ret = 1;
        func_80065C38(arg0, arg0->x64);
        h = func_80065F60(D_800F1A78);
        while (func_80065E6C(h, D_800F1A78) != 0) {
            func_80052CE4(D_800EF348);
        }
        func_80065FE0(h);
        func_80065E00(h);
    }
    return ret;
}
