#include "common_local_source_201863463820.h"

typedef struct {
    u8 p0[4];
    u32 x4;
    u8 p8[0x10];
    void *x18;
    u8 p1C[0xC];
    s16 x28;
    u8 p2A[2];
    void *x2C;
    u8 p30[4];
    s32 x34[2];
    u8 p3C[2];
    s16 x3E;
    s16 x40;
    s16 x42;
} O;
extern void *D_80081520[];
extern s16 D_80081570[];
extern s16 D_800AF1C6;
extern s16 D_800AF200;
extern s32 D_800EE280[];
extern s32 D_800EE0F4[];
void func_80004ACC(void *, s32);
void func_80062A00(s32);
void func_80051C98(void *, void *, s32);
s32 func_80068048(s32, s32);
s16 func_8006806C(s32);

#define TRIG(m) (!(o->x34[p] & (m)) && (pad & (m)))

void func_80050B60(O *o, s32 pad) {
    s32 p = (pad >> 16) - 1;
    s32 i;
    s32 r;

    switch (o->x3E) {
        case -1:
            break;
        case 17:
            if (TRIG(0x8000)) {
                func_80004ACC(o->x18, 3);
                o->x28 = 2;
                o->x40 = 0;
            }
            if (TRIG(0x4000)) {
                func_80004ACC(o->x18, 3);
                o->x28 = 2;
                o->x40 = 1;
            }
            break;
        case 18:
        case 19:
            if (TRIG(0x8000)) {
                func_80004ACC(o->x18, 3);
                o->x28 = 2;
                o->x40 = 1;
                D_800AF1C6 = 0;
            }
            break;
        case 16:
            if (TRIG(0x8000)) {
                func_80004ACC(o->x18, 3);
                o->x28 = 2;
                o->x40 = 1;
                D_800AF200 = 0;
            }
            break;
        case 15:
            if (TRIG(0x800)) {
                if (--o->x42 < 0) {
                    o->x42 = 2;
                }
                func_80004ACC(o->x18, 3);
            } else if (TRIG(0x400)) {
                if (++o->x42 >= 3) {
                    o->x42 = 0;
                }
                func_80004ACC(o->x18, 3);
            }
            if (TRIG(0x8000)) {
                func_80004ACC(o->x18, 3);
                o->x28 = 2;
                o->x40 = 1;
                if (o->x42 == 1) {
                    func_80062A00(p);
                }
                if (o->x42 == 2) {
                    o->x40 = 0;
                }
            }
            break;
        case 3:
        case 8:
        case 11:
            if (TRIG(0x800)) {
                o->x42 = (o->x42 - 1) & 1;
                func_80004ACC(o->x18, 3);
            } else if (TRIG(0x400)) {
                o->x42 = (o->x42 + 1) & 1;
                func_80004ACC(o->x18, 3);
            }
            if (TRIG(0x8000)) {
                if (o->x42 == 0) {
                    func_80004ACC(o->x18, 3);
                    if (o->x3E == 3) {
                        o->x40 = 1;
                        o->x28 = 2;
                        o->x4 = 0;
                        o->x3E = -1;
                    } else if (o->x3E == 11) {
                        o->x3E = 0;
                        func_80051C98(o->x2C, D_80081520[0], D_80081570[0]);
                    } else {
                        o->x3E = 3;
                        func_80051C98(o->x2C, D_80081520[3], D_80081570[3]);
                    }
                } else {
                    o->x42 = 0;
                    if (o->x3E == 3) {
                        o->x3E = 8;
                        func_80051C98(o->x2C, D_80081520[8], D_80081570[8]);
                    } else if (o->x3E == 11) {
                        o->x28 = 2;
                        o->x40 = 0;
                        o->x4 = 0;
                        o->x3E = -1;
                    } else {
                        o->x3E = 9;
                        o->x4 = 0;
                        func_80051C98(o->x2C, D_80081520[13], D_80081570[13]);
                    }
                }
            }
            break;
        case 9:
            if (o->x4 > 0x30) {
                for (i = 0; i < 2; i++) {
                    r = func_80068048(D_800EE280[i], 8);
                    if (r == -3) {
                        func_80051C98(o->x2C, D_80081520[9], D_80081570[9]);
                        o->x4 = 0;
                        o->x3E = i + 99;
                        break;
                    }
                    if (r == 1) {
                        func_80051C98(o->x2C, D_80081520[14], D_80081570[14]);
                        o->x4 = 0;
                        o->x3E = 0x100;
                        break;
                    }
                }
                if (r != -3 && r != 1) {
                    o->x40 = 1;
                    o->x28 = 2;
                    o->x4 = 0;
                    o->x3E = -1;
                }
            }
            break;
        case 0:
        case 5:
        case 6:
        case 7:
        case 10:
        case 12:
            if (TRIG(0x8000)) {
                o->x40 = 1;
                o->x28 = 2;
                o->x4 = 0;
                o->x3E = -1;
            } else if (TRIG(0x4000)) {
                if (o->x3E == 0) {
                    o->x3E = 11;
                    func_80051C98(o->x2C, D_80081520[11], D_80081570[11]);
                } else {
                    o->x28 = 2;
                    o->x40 = 0;
                    o->x4 = 0;
                    o->x3E = -1;
                }
            }
            break;
        case 99:
        case 100:
            if (o->x4 > 0x30) {
                if ((o->x40 = func_8006806C(D_800EE0F4[o->x3E])) != 0) {
                    o->x28 = 2;
                    o->x4 = 0;
                    o->x3E = -1;
                } else {
                    o->x3E = 1;
                    func_80051C98(o->x2C, D_80081520[1], D_80081570[1]);
                }
            }
            break;
        default:
            if (TRIG(0x8000)) {
                o->x40 = 1;
                o->x28 = 2;
                o->x4 = 0;
                o->x3E = -1;
            }
            break;
    }
    o->x34[p] = pad;
}
