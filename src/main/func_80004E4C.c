#include "common_local_source_201863462926.h"

typedef struct { s16 x, y, w, h; } Rect;
typedef struct {
    u8 x0, x1, x2, x3;
    char x4[0x1B];
    u8 p1F[0x41];
    u8 x60[0x20];
    u8 x80[0x80];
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
char *strcpy(char *, const char *);
void *func_8005A734(s32);
void func_8005AF84(Rect *, void *);
void func_8005CDC4(s32);
s32 func_80067F44(Slot *, s32, Save *, s32);
void func_8005A9DC(Save *);

s32 func_80004E4C(O *o, s16 slot) {
    Save *b;
    s32 r;
    s32 i;
    s32 j;
    s16 *p;
    Rect rc;

    b = func_8005A734(0x980);
    for (i = 0; i < 0x4C0U; i++) {
        ((s16 *)b)[i] = 0;
    }
    rc.x = 0xB0;
    rc.y = 0x1EE;
    rc.w = 0x10;
    rc.h = 1;
    func_8005AF84(&rc, b->x60);
    rc.x = 0x22C;
    rc.y = 0x40;
    rc.w = 4;
    rc.h = 0x10;
    func_8005AF84(&rc, b->x80);
    func_8005CDC4(0);
    b->x0 = 'S';
    b->x1 = 'C';
    b->x2 = 0x11;
    b->x3 = 1;
    strcpy(b->x4, "\x82\x61\x82\x95\x82\x93\x82\x94\x81\x7c\x82\x60\x81\x7c\x82\x6c\x82\x8f\x82\x96\x82\x85\x81\x40\x82\x51");
    b->x104 = o->x83A;
    b->x106 = o->x83C;
    b->x108 = o->x88;
    b->x10A = o->x83E;
    b->x10C = o->x840;
    b->x10E = o->x842;
    b->x110 = o->xAC;
    b->x114 = o->x844;
    b->x116 = o->x846;
    for (i = 0; i < 5; i++) {
        b->x118[i] = o->x1C[i];
        b->x12C[i] = o->x44[i];
        strcpy(b->x136[i], o->x5A[i]);
        b->x14C[i] = o->x30[i];
        b->x160[i] = o->x4E[i];
        strcpy(b->x16A[i], o->x6E[i]);
        b->x17E[i] = o->x8A[i];
    }
    for (i = 0; i < 80; i++) {
        for (j = 0; j < 3; j++) {
            b->x188[i][j] = o->x470[i][j];
            strcpy(b->x548[i][j], o->xB0[i][j]);
        }
    }
    b->x908 = o->x854;
    b->x90A = o->x85A;
    b->x90C = D_8007BA9E;
    b->x90E = D_8007BAA0;
    b->x910 = D_8007BAA2;
    p = &b->x104;
    for (i = 0; i < 0x3BEU; i++) {
        b->sum ^= *p++;
    }
    r = func_80067F44(D_800EE280[slot], D_8007C138[slot], b, 0x980);
    if (D_800EE280[slot]->x4 != 0) {
        func_8005A9DC(D_800EE280[slot]->x4);
    }
    D_800EE280[slot]->x4 = 0;
    func_8005A9DC(b);
    return r;
}
