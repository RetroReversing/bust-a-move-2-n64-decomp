#include "common_local_source_201863462925.h"

typedef struct {
    u8 p0[0x100];
    s32 sum;
    s16 x104, x106, x108, x10A, x10C, x10E;
    s32 x110;
    s16 x114, x116;
    s32 x118[5];
    s16 x12C[5];
    char x136[5][4];
    s32 x14C[5];
    s16 x160[5];
    char x16A[5][4];
    s16 x17E[5];
    s32 x188[80][3];
    char x548[80][3][4];
    s16 x908, x90A, x90C, x90E, x910;
} Save;
typedef struct { s32 x0; Save *x4; } Slot;
typedef struct {
    u8 p0[0x1C];
    s32 x1C[5];
    s32 x30[5];
    s16 x44[5];
    s16 x4E[5];
    char x58[2];
    char x5A[5][4];
    char x6E[5][4];
    u8 p82[6];
    s16 x88;
    s16 x8A[5];
    u8 p94[0x18];
    s32 xAC;
    char xB0[80][3][4];
    s32 x470[80][3];
    u8 p830[0xA];
    s16 x83A, x83C, x83E, x840, x842, x844, x846;
    u8 p848[0xC];
    s16 x854;
    u8 p856[4];
    s16 x85A;
} O;
extern Slot *D_800EE280[];
extern s32 D_8007C138[];
extern s16 D_8007BA9E, D_8007BAA0, D_8007BAA2;
s32 func_80067E90(Slot *, s32, s32);
void func_8005AAAC(char *, char *);
void func_8005A9DC(Save *);

s32 func_80004B68(O *o, s16 slot) {
    s32 r;
    Save *b;
    s32 sum;
    u32 k;
    s32 i;
    s32 j;
    s16 *p;
    s32 v;
    s32 n;

    sum = 0;
    r = func_80067E90(D_800EE280[slot], D_8007C138[slot], 0x980);
    if (r < 0) {
        return r;
    }
    b = D_800EE280[slot]->x4;
    D_800EE280[slot]->x4 = 0;
    p = &b->x104;
    for (i = 0; i < 0x3BEU; i++) {
        sum ^= *p++;
    }
    if (sum != b->sum) {
        return -12;
    }
    o->x83A = b->x104;
    n = b->x106;
    v = n >= 10 ? 9 : (n < 3 ? 3 : (n >= 10 ? 9 : n / 3 * 3));
    o->x83C = v;
    o->x88 = b->x108;
    o->x83E = b->x10A;
    o->x840 = b->x10C;
    o->x842 = b->x10E;
    o->xAC = b->x110;
    o->x844 = b->x114;
    o->x846 = b->x116;
    for (i = 0; i < 5; i++) {
        o->x1C[i] = b->x118[i];
        o->x44[i] = b->x12C[i];
        func_8005AAAC(o->x5A[i], b->x136[i]);
        o->x30[i] = b->x14C[i];
        o->x4E[i] = b->x160[i];
        func_8005AAAC(o->x6E[i], b->x16A[i]);
        o->x8A[i] = b->x17E[i];
    }
    for (i = 0; i < 80; i++) {
        for (j = 0; j < 3; j++) {
            o->x470[i][j] = b->x188[i][j];
            func_8005AAAC(o->xB0[i][j], b->x548[i][j]);
        }
    }
    o->x854 = b->x908;
    o->x85A = b->x90A;
    D_8007BA9E = b->x90C;
    D_8007BAA0 = b->x90E;
    D_8007BAA2 = b->x910;
    func_8005A9DC(b);
    return r;
}
