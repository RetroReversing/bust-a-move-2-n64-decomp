#include "common_local_source_201863463668.h"

typedef struct { u8 pad0[8]; s16 x; s16 y; u8 padC[0xC]; u8 r; u8 g; u8 b; u8 pad1B; s16 unk1C; s16 unk1E; s16 unk20; s16 unk22; u8 pad24[4]; s16 unk28; } Spr;
typedef struct { s16 x; s16 y; u8 r; u8 g; u8 b; u8 *str; } Line;
typedef struct { u8 pad0[0x1C]; s32 unk1C[4]; s32 cur; } Gfx;
typedef struct {
    s32 unk0; s32 time; u8 pad8[0x10]; s32 unk18; u8 pad1C[0xC]; s16 state; u8 pad2A[0x1A]; Spr *unk44; Spr *text; u8 pad4C[0x60];
    Spr *unkAC; Spr *unkB0; s32 unkB4; Spr *unkB8; Spr *unkBC; s16 unkC0; s16 unkC2; s16 unkC4; s16 unkC6;
} Obj;
extern Line D_80080060[];
extern s16 D_80080090[];
extern s16 D_800B1720;
void func_80032668(Spr *, u8 *);
void func_8003256C(Spr *, s32, s32);
void func_8005AAD4(u8 *, u8 *, s32);
void func_80004ACC(s32, s32);
void func_800662CC(Spr *, s32, s32);
void func_80003D94(Spr *, Gfx *);
void func_800667D0(Spr *, s32, s32);
void func_8006617C(Spr *, s32, s32);
void func_80046558(Obj *, Gfx *);
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
void func_80047990(Obj *arg0, Gfx *arg1) {
    u8 buf[0x100];
    s32 gfx = arg1->unk1C[arg1->cur];
    s32 cur = arg1->cur;
    s32 t = arg0->time;
    s32 i;

    if (t >= 0x3B && t < 0x21A) {
        if (arg0->unkC0 < 4 && arg0->state >= 2 && !(t & 3)) {
            if (++arg0->unkC2 >= D_80080090[arg0->unkC0]) {
                arg0->unkC2 = 0;
                arg0->unkC0++;
            }
        }
        for (i = 0; i < arg0->unkC0; i++) {
            arg0->text->unk28 = D_80080060[i].x;
            arg0->text->y = D_80080060[i].y;
            arg0->text->r = D_80080060[i].r;
            arg0->text->g = D_80080060[i].g;
            arg0->text->b = D_80080060[i].b;
            func_80032668(arg0->text, D_80080060[i].str);
            func_8003256C(arg0->text, gfx, cur);
        }
        if (arg0->unkC2 != 0) {
            arg0->text->unk28 = D_80080060[i].x;
            arg0->text->y = D_80080060[i].y;
            arg0->text->r = D_80080060[i].r;
            arg0->text->g = D_80080060[i].g;
            arg0->text->b = D_80080060[i].b;
            func_8005AAD4(buf, D_80080060[i].str, arg0->unkC2);
            buf[arg0->unkC2] = 0;
            func_80032668(arg0->text, buf);
            func_8003256C(arg0->text, gfx, cur);
        }
        switch (arg0->unkC4) {
        case 0:
            arg0->unkC6 += 0x80;
            arg0->unkB0->unk20 = 0x1000;
            arg0->unkB0->unk22 = arg0->unkC6;
            if (arg0->unkC6 == 0x1000) {
                arg0->unkC4++;
                arg0->unkC6 = 0;
            }
            break;
        case 1:
            arg0->unkC6 += 0x80;
            if (arg0->unkC6 == 0x1000) {
                arg0->unkC4++;
                MOVE(arg0->unkB0, 0, 0x18);
                arg0->unkB0->unk1C = 0x60;
                arg0->unkB0->unk1E = 0x18;
            }
            break;
        case 2:
            arg0->unkC6 -= 0x80;
            arg0->unkB0->unk20 = 0x1000;
            arg0->unkB0->unk22 = arg0->unkC6;
            if (arg0->unkC6 == 0) {
                if (D_800B1720 < 3) {
                    func_80004ACC(arg0->unk18, 0x19);
                }
                arg0->unkC4 = 0;
                MOVE(arg0->unkB0, 0, -0x18);
                arg0->unkB0->unk1C = 0x60;
                arg0->unkB0->unk1E = 0;
                D_800B1720++;
            }
            break;
        }
        func_800662CC(arg0->unkB0, gfx, cur);
    }
    if (t >= 0x23B) {
        func_80003D94(arg0->unkAC, arg1);
    }
    func_800667D0(arg0->unk44, gfx, cur);
    func_8006617C(arg0->unkB8, gfx, cur);
    func_8006617C(arg0->unkBC, gfx, cur);
    func_80046558(arg0, arg1);
}
