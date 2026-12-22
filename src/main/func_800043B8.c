#include "common_local_source_201863462921.h"

typedef struct {
    char s[4];
} Name;
typedef struct Spr43 {
    u8 p0[0x18];
    struct Spr43 *x18;
    u8 p1C[0xC];
    s16 x28;
    s16 x2A;
} Spr43;
typedef struct {
    void *vt;
    s32 x4;
    s32 x8;
    s32 xC;
    u8 p10[8];
    s32 x18;
    s32 x1C[5];
    s32 x30[5];
    s16 x44[5];
    s16 x4E[5];
    s16 x58;
    Name x5A[5];
    Name x6E[5];
    u8 p82[6];
    s16 x88;
    s16 x8A[5];
    u8 p94[0xA];
    s16 x9E;
    s32 xA0;
    s32 xA4;
    s16 xA8;
    s16 xAA;
    s32 xAC;
    char xB0[80][3][4];
    s32 x470[80][3];
    u8 p830[8];
    s16 x838;
    s16 x83A, x83C, x83E, x840, x842, x844, x846;
    s32 x848;
    Spr43 *x84C;
    Spr43 *x850;
    s16 x854;
    s16 x856;
    s16 x858;
    s16 x85A;
} O;
typedef struct {
    char *s[3];
} Names;

extern Names D_80000524;
extern Name D_80000530, D_80000534, D_80000538, D_8000053C, D_80000540;
extern u8 D_8007C140[];
extern s32 D_800EE280[];
extern u8 D_800F1A30[];
void func_8005AAAC(char *, char *);
s32 func_80067B90(s32);
s32 func_800051E0(void);
s32 func_800669F0(void);
s32 func_80066AF0(void);
s32 func_80067490(void *);
s32 func_80067580(s32, void *);
Spr43 *func_800356C0(s32);
void func_8000430C(Spr43 *, s32, void *);

void func_800043B8(O *o) {
    Names names;
    s32 i;
    s32 j;

    names = D_80000524;
    o->vt = D_8007C140;
    o->x58 = 0;
    o->x18 = 0;
    o->x1C[0] = 10000;
    o->x1C[1] = 5000;
    o->x1C[2] = 1000;
    o->x1C[3] = 500;
    o->x1C[4] = 100;
    o->x30[0] = 10000;
    o->x30[1] = 5000;
    o->x30[2] = 1000;
    o->x30[3] = 500;
    o->x30[4] = 100;
    o->x5A[0] = D_80000530;
    o->x5A[1] = D_80000534;
    o->x5A[2] = D_80000538;
    o->x5A[3] = D_8000053C;
    o->x5A[4] = D_80000540;
    o->x6E[0] = D_80000530;
    o->x6E[1] = D_80000534;
    o->x6E[2] = D_80000538;
    o->x6E[3] = D_8000053C;
    o->x6E[4] = D_80000540;
    o->x44[0] = 5;
    o->x44[1] = 4;
    o->x44[2] = 3;
    o->x44[3] = 2;
    o->x44[4] = 1;
    o->x4E[0] = 5;
    o->x4E[1] = 4;
    o->x4E[2] = 3;
    o->x4E[3] = 2;
    o->x4E[4] = 1;
    o->x88 = 2;
    o->x8A[4] = 1;
    o->x8A[3] = 1;
    o->x8A[2] = 1;
    o->x8A[1] = 1;
    o->x8A[0] = 1;
    o->xA4 = 0;
    o->xA0 = 0;
    o->xAA = 1;
    o->xA8 = 1;
    for (i = 0; i < 80; i++) {
        for (j = 0; j < 3; j++) {
            o->x470[i][j] = j * 1800 + 7200;
            func_8005AAAC(o->xB0[i][j], names.s[j]);
        }
    }
    o->xAC = 3600;
    o->x83A = 1;
    o->x83C = 6;
    o->x840 = 6;
    o->x83E = 6;
    o->x854 = 10;
    o->x856 = 2;
    o->x838 = 0;
    o->x9E = 0;
    o->x846 = 0;
    o->x844 = 0;
    o->x842 = 0;
    o->x858 = 5;
    o->x85A = 5;
    D_800EE280[0] = func_80067B90(0);
    D_800EE280[1] = func_80067B90(1);
    o->x4 = func_800051E0();
    o->x8 = func_800669F0();
    o->xC = func_80066AF0();
    o->x848 = func_80067490(D_800F1A30);
    while (func_80067580(o->x848, D_800F1A30) != 0) {
    }
    o->x84C = func_800356C0(o->x848);
    func_8000430C(o->x84C, 0, NULL);
    o->x84C->x28 = -0x28;
    o->x84C->x2A = -8;
    o->x84C->x18->x28 = 0;
    o->x850 = func_800356C0(o->x848);
    func_8000430C(o->x850, 1, NULL);
    o->x850->x28 = -0x64;
    o->x850->x2A = 0x14;
    o->x850->x18->x28 = 0;
}
