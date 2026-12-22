#include "common_local_source_201863463531.h"

typedef struct {
    u8 p0[0x1C];
    s32 x1C[5];
    s32 x30[5];
    s16 x44[5];
    s16 x4E[5];
    char x58[2];
    char x5A[5][4];
    char x6E[5][4];
} Tbl;
typedef struct {
    void *vt;
    u8 p4[0x24];
    s16 x28;
    u8 p2A[2];
    s32 x2C[2][5];
    s32 x54[5];
    s32 x68[5];
    s32 x7C[5];
    s32 x90[5];
    s32 xA4;
    s32 xA8;
    s32 xAC;
    s32 xB0;
    s32 xB4;
    s32 xB8;
    s32 xBC[5];
    s32 xD0[5];
    s32 xE4[5];
    s32 xF8[5];
} O;
extern void *D_8007F65C[];
extern char D_80000FF0[];
extern char D_80000FF4[];
extern char D_80000FFC[];
extern char D_80001008[];
extern char D_80001014[];
void func_8003CF50(O *, Tbl *);
s32 func_8005CACC(void);
s32 func_80041DB0(s32, s16, s16, s32);
void func_80065BC0(O *, s32);
s32 func_80032700(s32, s32, s32, s32, s32);
s32 func_80032910(s32, s32, s32, char *, s32);

void func_8003EBB8(O *o, Tbl *t) {
    s32 i;
    s32 j;
    s32 a;
    s32 b;
    s32 v;

    func_8003CF50(o, t);
    o->vt = D_8007F65C;
    for (i = 0; i < 64; i++) {
        a = func_8005CACC() & 7;
        b = (s16)((func_8005CACC() % 6 + 1) * 16);
        func_80065BC0(o, func_80041DB0(a, i * 64, b, func_8005CACC() & 3));
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 5; j++) {
            o->x2C[i][j] = func_80032700(0, 0, 0, j + 1, 0);
        }
    }
    for (i = 0; i < 5; i++) {
        o->x54[i] = func_80032700(0, 0, 0, t->x1C[i], 0);
        o->x68[i] = func_80032700(0, 0, 0, t->x30[i], 0);
        o->x7C[i] = func_80032700(0, 0, 0, t->x44[i], 0);
        v = t->x4E[i];
        if (v >= 14 && v < 17) {
            v -= 13;
        }
        o->x90[i] = func_80032700(0, 0, 0, v, 0);
        o->xBC[i] = func_80032910(0, 0, 0, t->x5A[i], 0);
        o->xD0[i] = func_80032910(0, 0, 0, t->x6E[i], 0);
        o->xE4[i] = func_80032910(0, 0, 0, D_80000FF0, 0);
        o->xF8[i] = func_80032910(0, 0, 0, D_80000FF0, 0);
    }
    o->xA4 = func_80032910(0, 0, 0, D_80000FF4, 0);
    o->xA8 = func_80032910(0, 0, 0, D_80000FF4, 0);
    o->xAC = func_80032910(0, 0, 0, D_80000FFC, 1);
    o->xB0 = func_80032910(0, 0, 0, D_80001008, 1);
    o->xB4 = func_80032910(0, 0, 0, D_80001014, 2);
    o->xB8 = func_80032910(0, 0, 0, D_80001014, 2);
    o->x28 = 1;
}
