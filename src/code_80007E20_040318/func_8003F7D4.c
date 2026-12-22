#include "common_local_source_201863463540.h"

typedef struct {
    s32 x0;
    u32 timer;
    u8 p8[0x10];
    s32 x18;
    u8 p1C[0xC];
    s16 state;
    u8 p2A[0x2A];
    s32 prev[2];
    s16 x5C;
    s16 x5E;
    s16 x60;
} O;
extern s32 D_8007BA88[];
extern s32 D_8007BA90[];
extern u16 D_800AF1C2;
void func_80004ACC(s32, s32);

void func_8003F7D4(O *o, s32 buttons) {
    s32 p;
    s32 prev;
    s32 old;

    p = (buttons >> 16) - 1;
    if (buttons & 0xFFFF) {
        prev = o->prev[p];
        switch (o->state) {
        case 1:
            if (!(prev & (D_8007BA88[p] | 0x1000)) && (buttons & (D_8007BA88[p] | 0x1000)) && o->timer > 30) {
                o->state = 2;
                func_80004ACC(o->x18, 3);
            }
            break;
        case 2:
            if (!(prev & 0x800) && (buttons & 0x800)) {
                if (--o->x5E < 0) {
                    o->x5E = 2;
                }
                func_80004ACC(o->x18, 3);
            } else if (!(prev & 0x400) && (buttons & 0x400)) {
                if (++o->x5E >= 3) {
                    o->x5E = 0;
                }
                func_80004ACC(o->x18, 3);
            }
            if (!(prev & (D_8007BA88[p] | 0x1000)) && (buttons & (D_8007BA88[p] | 0x1000))) {
                if (o->x5E == 1) {
                    func_80004ACC(o->x18, 10);
                    o->state = 3;
                } else {
                    func_80004ACC(o->x18, 11);
                    o->x5C = p + 1;
                    o->state = 0;
                }
            }
            break;
        case 3:
            old = o->x60;
            if (!(prev & 0x800) && (buttons & 0x800)) {
                o->x60 = (o->x60 - 1) & 1;
            } else if (!(prev & 0x400) && (buttons & 0x400)) {
                o->x60 = (o->x60 + 1) & 1;
            }
            if (o->x60 != 0 && D_800AF1C2 != 2) {
                o->x60 = 0;
                func_80004ACC(o->x18, 8);
            }
            if (old != o->x60) {
                func_80004ACC(o->x18, 3);
            }
            if (!(prev & (D_8007BA88[p] | 0x1000)) && (buttons & (D_8007BA88[p] | 0x1000))) {
                func_80004ACC(o->x18, 11);
                o->x5C = p + 1;
                o->state = 0;
            }
            if (!(prev & D_8007BA90[p]) && (buttons & D_8007BA90[p])) {
                o->state = 2;
            }
            break;
        }
        if (o->state != 1) {
            o->timer = 0;
        }
    }
    o->prev[p] = buttons;
}
