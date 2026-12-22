#include "common_local_source_201863463579.h"

typedef struct { u8 p0[4]; s32 x4; u16 x8, xA; u8 pC[0xC]; u8 r, g, b; } Spr;
typedef struct { u8 p0[0x18]; Spr *x18; } Sub;
typedef struct { u8 p0[0x52]; s16 x52; } Ply;
typedef struct { s16 x, y, a, b; } Off;
typedef struct {
    u8 p0[4];
    u32 x4;
    u8 p8[0x10];
    s32 x18;
    u8 p1C[0xC];
    s16 x28;
    u8 p2A[2];
    Spr *x2C;
    Spr *x30;
    Spr *x34[6];
    Spr *x4C[2];
    Spr *x54;
    Spr *x58;
    Spr *x5C;
    Spr *x60;
    Sub *x64;
    u8 p68[4];
    Ply *x6C;
    u8 p70[0x78];
    s32 xE8;
    u8 pEC[0x1A];
    s16 x106, x108, x10A, x10C, x10E, x110;
} O;
extern void *D_800B1704;
extern s32 D_800B1708;
extern s32 D_800B170C;
extern s32 D_8007BA84[];
extern s32 D_8007FBC8[];
extern Off D_8007FA78[];
void func_80032668(void *, u8 *);
void func_800554D4(void *, s32);
void func_80004ACC(s32, s32);
void func_80065BC0(O *, Ply *);
void func_800519A0(Ply *, s32);
#define MOVE(p, dx, dy) ((p)->x8 += (dx), (p)->xA += (dy))

void func_80042EAC(O *o, s32 k) {
    u8 buf[2];
    s32 m;
    s32 v;
    s32 i;

    if (o->x4 >= 0x3D || o->x28 != 1) {
        if (o->x28 == 5) {
            if (!(D_800B170C & 0x200) && (k & 0x200)) {
                v = D_800B1708 - 1;
                if (v < 0) {
                    v = 0;
                }
                D_800B1708 = v;
            } else if (!(D_800B170C & 0x100) && (k & 0x100)) {
                D_800B1708 = (D_800B1708 + 1 > 26) ? 26 : D_800B1708 + 1;
            }
            if (D_800B1708 < 26) {
                buf[0] = D_800B1708 + 'A';
            } else {
                buf[0] = '?';
            }
            buf[1] = 0;
            func_80032668(D_800B1704, buf);
            if (!(D_800B170C & (m = D_8007BA84[k >> 16] | 0x1000)) && (k & m)) {
                o->x28 = 0;
            }
        } else if (o->x28 == 1) {
            if (k & 0x200) {
                if (o->x106 < 0) {
                    o->x106 = 1;
                    o->x4C[0]->x4 = 0x800000;
                    o->x4C[1]->x4 = 0x800000;
                    MOVE(o->x4C[0], -0x30, 0);
                    MOVE(o->x54, -0x70, 0);
                    o->x64->x18->x4 = 0x800000;
                    o->x10A = 7;
                    func_800554D4(o->x64, o->x10C * 3 + 1);
                    func_80004ACC(o->x18, 3);
                }
            } else if ((k & 0x100) && o->x106 > 0) {
                o->x106 = -1;
                o->x4C[0]->x4 = 0;
                o->x4C[1]->x4 = 0;
                MOVE(o->x4C[0], 0x30, 0);
                MOVE(o->x54, 0x70, 0);
                o->x64->x18->x4 = 0;
                o->x10A = 7;
                func_800554D4(o->x64, o->x10C * 3 + 1);
                func_80004ACC(o->x18, 3);
            }
            m = D_8007BA84[k >> 16] | 0x1000;
            if (!(o->xE8 & m) && (k & m)) {
                o->x4 = 0;
                if (o->x10A != 0) {
                    o->x10A = 1;
                }
                func_800554D4(o->x64, o->x10C * 3 + 2);
                o->x28 = 2;
            }
            if ((k & 0xFFFF) && o->xE8 != k) {
                if (D_8007FBC8[o->x10E] & k) {
                    if (++o->x10E >= 4) {
                        o->x10E = 0;
                        o->x110 = 1;
                    }
                } else {
                    o->x10E = 0;
                }
            }
            if (o->x108 == 0 && o->x110 != 0 && (k & 0x30) == 0x30) {
                for (i = 0; i < 2; i++) {
                    o->x4C[i]->r = 0x40;
                    o->x4C[i]->g = 0x40;
                    o->x4C[i]->b = 0x40;
                }
                for (i = 0; i < 6; i++) {
                    o->x34[i]->r = 0x40;
                    o->x34[i]->g = 0x40;
                    o->x34[i]->b = 0x40;
                }
                o->x30->r = 0x40;
                o->x30->g = 0x40;
                o->x30->b = 0x40;
                o->x2C->r = 0x40;
                o->x2C->g = 0x40;
                o->x2C->b = 0x40;
                o->x54->r = 0x40;
                o->x54->g = 0x40;
                o->x54->b = 0x40;
                o->x58->r = 0x40;
                o->x58->g = 0x40;
                o->x58->b = 0x40;
                o->x5C->r = 0x40;
                o->x5C->g = 0x40;
                o->x5C->b = 0x40;
                o->x60->r = 0x40;
                o->x60->g = 0x40;
                o->x60->b = 0x40;
                o->x64->x18->r = 0x40;
                o->x64->x18->g = 0x40;
                o->x64->x18->b = 0x40;
                func_80065BC0(o, o->x6C);
                o->x28 = 4;
                o->x6C->x52 = 1;
            }
        } else if (o->x28 == 2 || o->x28 == 3) {
            m = D_8007BA84[k >> 16] | 0x1000;
            if (!(o->xE8 & m) && (k & m)) {
                if (o->x28 != 3) {
                    if (o->x106 > 0) {
                        o->x108 = D_8007FA78[o->x108].a;
                    } else {
                        o->x108 = D_8007FA78[o->x108].b;
                    }
                    D_800B1708 = o->x108 - 1;
                }
                o->x28 = 0;
            }
        } else if (o->x28 == 4) {
            func_800519A0(o->x6C, k);
        }
    }
    o->xE8 = k;
    D_800B170C = k;
}
