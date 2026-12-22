#include "common_local_source_201863463845.h"

typedef struct { s16 x, y; s32 pad; } Pos8;
typedef struct { s16 x, y; } Pos4;
typedef struct { u8 p0[8]; s16 x8, xA; u8 pC[6]; u8 x12, x13; s16 x14, x16; u8 p18[0x10]; s16 x28; } Spr;
typedef struct { u8 p0[0x1C]; void *x1C[4]; s32 x2C; } Ctx;
typedef struct {
    s32 x0;
    s32 x4;
    u8 p8[0x24];
    Spr *x2C[2];
    Spr *x34[2];
    Spr *x3C;
    u8 x40[0x18];
    Spr *x58;
    Spr *x5C;
    Spr *x60;
    Spr *x64;
    Spr *x68;
    u8 p6C[8];
    s16 x74;
    u16 x76[2];
    u16 x7A[2];
    u8 p7E[4];
    char x82[2][4];
} O;
extern Pos8 D_8007DF50[];
extern Pos4 D_8007E280[];
void func_80032A44(Spr *, void *, s32);
void func_80032668(Spr *, char *);
void func_80033148(Spr *, void *, s32);
void func_8006617C(Spr *, void *, s32);
void func_8005FFF4(void *, void *, s32);
void func_800667D0(Spr *, void *, s32);

void func_80052814(O *o, Ctx *c) {
    s32 i;
    s32 idx;
    void *gfx;

    gfx = c->x1C[c->x2C];
    idx = c->x2C;
    for (i = 0; i < 2; i++) {
        if (!(o->x74 & (4 << i))) {
            o->x58->x28 = i * 0x90 - 0x70;
            o->x58->xA = -0x30;
            o->x58->x14 = D_8007DF50[i].x;
            o->x58->x16 = D_8007DF50[i].y;
            func_80032A44(o->x58, gfx, idx);
            o->x60->x28 = i * 0x90 - 0x60;
            o->x60->xA = 0;
            o->x60->x14 = D_8007E280[i].x;
            o->x60->x16 = D_8007E280[i].y;
            func_80032668(o->x60, o->x82[i]);
            func_80033148(o->x60, gfx, idx);
            if (!((o->x74 >> i) & 1)) {
                o->x64->x8 = i * 0x90 + (s16)(o->x76[i] * 16 - 0x60);
                o->x64->xA = 0x1C;
                func_8006617C(o->x64, gfx, idx);
                o->x68->x8 = i * 0x90 + (s16)(o->x76[i] * 16 - 0x60);
                o->x68->xA = 0;
                o->x68->x14 = i * 16 + 0xC0;
                o->x68->x16 = 0x1E0;
                o->x68->x12 = (o->x7A[i] & 0xF) << 4;
                o->x68->x13 = (o->x7A[i] & 0xF0) << 1;
                func_8006617C(o->x68, gfx, idx);
            }
        } else if (o->x4 & 0x20) {
            o->x5C->x28 = i * 0x90 - 0x68;
            o->x5C->xA = -8;
            o->x5C->x14 = D_8007DF50[i].x;
            o->x5C->x16 = D_8007DF50[i].y;
            func_80032A44(o->x5C, gfx, idx);
        }
    }
    func_8005FFF4(o->x40, gfx, 0);
    for (i = 0; i < 2; i++) {
        func_8006617C(o->x2C[i], gfx, idx);
        func_8006617C(o->x34[i], gfx, idx);
    }
    func_800667D0(o->x3C, gfx, idx);
}
