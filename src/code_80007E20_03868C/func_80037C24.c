#include "common_local_source_201863463441.h"

typedef struct { s16 x; s16 y; } Vec;
typedef struct Spr { s32 unk0; s32 unk4; u8 pad8[0x10]; s32 unk18; s32 unk1C; u8 pad20[8]; s16 x; s16 y; u8 pad2C[8]; s16 unk34; } Spr;
typedef struct {
    s32 unk0; s32 time; u8 pad8[0x14]; s32 unk1C; u8 pad20[8]; s16 x; s16 y; u8 pad2C[0x18];
    Spr *unk44; Spr *unk48; Spr *unk4C; Spr *unk50; Spr *unk54[4]; s16 pad64; s16 state; s16 unk68; s16 unk6A;
} Obj;
s32 func_8005CACC(void);
void func_80003C84(void *, Spr *);
void func_8000430C(void *, s32, void *);
void func_80004ACC(s32, s32);
extern s16 D_8007BA9A;
extern u8 D_8007ED28[];
extern u8 D_8007ED30[];
#define ABS(v) ((v) < 0 ? -(v) : (v))
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
#define SET(p, a, b) { s16 _x = (a); s16 _y = (b); (p)->x = _x; (p)->y = _y; }
static inline void GetPos(Obj *o, s16 *x, s16 *y) { *x = o->x; *y = o->y; }
void func_80037C24(Obj *arg0, Spr *arg1) {
    s16 dy = 0;
    s32 i;
    s32 t;
    s16 px, py;

    if (D_8007BA9A == 0) {
        func_80003C84(arg0, arg1);
        if (arg0->unk44->unk34 != 0) func_80003C84(arg0->unk44, arg1);
        if (arg0->unk48->unk34 != 0) func_80003C84(arg0->unk48, arg1);
        if (arg0->unk4C->unk34 != 0) func_80003C84(arg0->unk4C, arg1);
        if (arg0->unk50->unk34 != 0) func_80003C84(arg0->unk50, arg1);
        for (i = 0; i < 4; i++) {
            if (arg0->unk54[i]->unk34 != 0) func_80003C84(arg0->unk54[i], arg1);
        }
        t = arg0->time;
        switch (arg0->state) {
        case 1:
            if (!(t & 3)) {
                dy = arg0->unk6A;
            }
            break;
        case 3:
        case 8:
            if (!(t & 1)) {
                dy = arg0->unk6A;
            }
            break;
        case 4:
            if (arg0->unk6A < 0) {
                if (!(t & 1)) {
                    dy = arg0->unk6A;
                }
            } else {
                dy = arg0->unk6A << 2;
            }
            break;
        case 9:
            if (arg0->unk6A < 0) {
                MOVE(arg0, 0, -4);
                MOVE(arg0->unk48, 0, -4);
                MOVE(arg0->unk4C, 0, -4);
                arg0->unk68 -= 4;
                if (arg0->unk68 < -0x4F) {
                    arg0->unk6A = 0x100;
                }
            } else {
                MOVE(arg0, 0, arg0->unk6A >> 8);
                MOVE(arg0->unk48, 0, arg0->unk6A >> 8);
                MOVE(arg0->unk4C, 0, arg0->unk6A >> 8);
                arg0->unk68 += arg0->unk6A >> 8;
                arg0->unk6A += 0x40;
                if (arg0->unk68 >= 0x10) {
                    arg0->state = 0xB;
                    func_8000430C(arg0, 9, D_8007ED28);
                    arg0->unk50->unk1C = arg0->unk1C;
                    func_8000430C(arg0->unk50, 0xD, NULL);
                    GetPos(arg0, &px, &py);
                    arg0->unk50->x = px;
                    arg0->unk50->y = py - arg0->unk68 + 0x11;
                    arg0->time = 0;
                }
            }
            break;
        case 11:
            if (t >= 0x1D) {
                if (t >= 0x49) {
                    arg0->unk50->unk1C = arg0->unk1C;
                    func_8000430C(arg0->unk50, 0xB, D_8007ED30);
                    arg0->state = -1;
                }
                if (t & 1) {
                    t = (t - 0x1C) >> 1;
                    if (t < 4) {
                        GetPos(arg0, &px, &py);
                        px += (func_8005CACC() & 0x1F) - 0x10;
                        py += (func_8005CACC() & 0x1F) - 0x10;
                        arg0->unk54[t]->x = px;
                        arg0->unk54[t]->y = py;
                        arg0->unk54[t]->unk1C = arg0->unk1C;
                        func_8000430C(arg0->unk54[t], 0xA, NULL);
                        if (t & 1) {
                            func_80004ACC(arg1->unk18, 0x13);
                        }
                    }
                }
            }
            break;
        }
        if (dy != 0) {
            MOVE(arg0, 0, dy);
            MOVE(arg0->unk44, 0, dy);
            MOVE(arg0->unk48, 0, dy);
            MOVE(arg0->unk4C, 0, dy);
            arg0->unk68 += dy;
            if (ABS(arg0->unk68) >= 0x10) {
                arg0->unk6A = ~arg0->unk6A + 1;
                dy = (ABS(arg0->unk68) - 0xF) * arg0->unk6A;
                MOVE(arg0, 0, dy);
                MOVE(arg0->unk44, 0, dy);
                arg0->unk68 += dy;
            }
        }
    }
}
