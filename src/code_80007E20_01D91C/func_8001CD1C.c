#include "common_local_source_201863463148.h"

typedef struct {
    s16 x0;
    s16 x2;
    s16 x4;
    s16 x6;
} Rect1C;
typedef struct {
    s16 a;
    s16 b;
} Pair1C;
typedef struct {
    u8 pad[8];
    s16 x8;
    s16 xA;
    s16 xC;
    u8 padE[6];
    s16 x14;
    s16 x16;
    u8 pad18[0x10];
    s16 x28;
} Spr1C;
typedef struct {
    u8 pad[0x48];
    s32 x48;
    s32 x4C;
} Cam1C;
typedef struct {
    u8 pad[0x74];
    Cam1C *x74;
    u8 pad78[2];
    s16 x7A;
} Pl1C;
typedef struct {
    u8 pad[0xA8];
    s16 xA8[4];
    u8 padB0[0x78A];
    s16 x83A;
} Gm1C;
typedef struct {
    u8 pad0[0x18];
    Gm1C *x18;
    u8 pad1C[4];
    Pl1C *x20;
    u8 pad24[8];
    s16 x2C;
    u8 pad2E[0x8A];
    Spr1C *xB8;
    u8 padBC[4];
    void *grid;
    s16 xC4;
    s16 xC6;
    s16 xC8;
    u8 padCA[0x1A];
    s16 xE4;
    u8 padE6[6];
    s16 xEC;
    s16 xEE;
    Spr1C *xF0;
    u8 w;
    u8 h;
    u8 padF6[2];
    Spr1C *spr2[13];
    Pair1C p12C[13];
    s16 x160[13];
    Pair1C p17A[13];
    s16 x1AE;
    u8 pad1B0[0xC];
    s16 x1BC;
    u8 pad1BE[0x1A];
    s16 x1D8;
    s16 x1DA;
    u8 pad1DC[4];
    Spr1C *x1E0[23];
    u8 pad23C[4];
    void *x240;
    u16 x244[8][16];
} Obj1C;

extern Pair1C D_8007D79C[];
extern Pair1C D_8007D7A4[];
extern s16 D_8007D798[];
extern s16 D_8007BAA4;
extern s16 D_8007D738[];
extern s16 D_8007D7AC[];
extern s16 D_8007D7B0[];
extern s16 D_8007D700[];
extern s16 D_8007D71C[];
extern s16 D_8007D7B4[];

void func_8001ABA8(Obj1C *);
void func_8001EF9C(Obj1C *);
void func_80031EB4(Spr1C *, u8 *);
void *func_8005A734(s32);
void func_8001F0A8(Obj1C *);
void func_80066084(void *, s32);
void func_8005B028(Rect1C *, u16 *);
void func_8005CDC4(s32);
void func_8001EB4C(Obj1C *);

void func_8001CD1C(Obj1C *o) {
    Rect1C r;
    s32 i;

    func_8001ABA8(o);
    if (o->grid != NULL) {
        func_8001EF9C(o);
    }
    o->xF0->xC = o->x1AE + o->x1BC * 5;
    func_80031EB4(o->xF0, &o->w);
    o->grid = func_8005A734(o->w * o->h * 8);
    func_8001F0A8(o);
    o->xB8->x8 = D_8007D79C[o->w / 17].a;
    o->xB8->xA = D_8007D79C[o->w / 17].b;
    for (i = 0; i < 23; i++) {
        o->x1E0[i]->x14 = D_8007D7A4[o->w / 17].a;
        o->x1E0[i]->x16 = D_8007D7A4[o->w / 17].b;
    }
    o->x20->x74->x48 = (8 - D_8007D798[o->w / 17] / 2) << 12;
    o->x20->x74->x4C = (D_8007D798[o->w / 17] / 2 - 8) << 12;
    if (D_8007BAA4 == 0) {
        func_80066084(o->x240, o->w / 17);
    }
    r.x0 = 0;
    r.x2 = 0x1EE;
    r.x4 = 0x10;
    r.x6 = 1;
    func_8005B028(&r, o->x244[o->w / 17]);
    func_8005CDC4(0);
    o->x18->xA8[o->x20->x7A] = D_8007D738[o->x1BC] * 5 + (1 + o->x1AE);
    o->x1E0[0]->x8 = -0x40;
    o->x1E0[0]->xA = -0x58;
    o->x1E0[1]->x8 = -0x88;
    o->x1E0[1]->xA = -0x58;
    o->x1E0[2]->x8 = 0x78;
    o->x1E0[2]->xA = -0x58;
    o->x1E0[3]->x8 = D_8007D7AC[o->w / 17];
    o->x1E0[3]->xA = -0x58;
    o->x1E0[4]->x8 = D_8007D7B0[o->w / 17];
    o->x1E0[4]->xA = -0x58;
    for (i = 5; i < 23; i += 2) {
        o->x1E0[i]->x8 = D_8007D7AC[o->w / 17] + 0x10;
        o->x1E0[i]->xA = -0x58;
        o->x1E0[i + 1]->x8 = D_8007D7B0[o->w / 17] + 0x10;
        o->x1E0[i + 1]->xA = -0x58;
    }
    o->xC4 = 0;
    o->xC8 = 0x34;
    o->xE4 = 0;
    o->xEC = 0;
    o->xEE = 0;
    o->x1D8 = 0;
    o->xC6 = o->w;
    for (i = 0; i < 13; i++) {
        o->spr2[i]->x28 = 4;
        o->spr2[i]->xA = 0x78;
        o->p12C[i].a = 0;
        o->p12C[i].b = 0;
        o->x160[i] = D_8007D71C[i];
        o->p17A[i].a = (D_8007D700[i] << 13) / 9;
        o->p17A[i].b = 0x400;
    }
    func_8001EB4C(o);
    o->x2C = o->x1DA + D_8007D7B4[o->x18->x83A];
}
