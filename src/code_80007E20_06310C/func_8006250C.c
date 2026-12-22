#include "common_local_source_201863464098.h"

typedef s32 M2C_UNK;
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno; } OSContPad;

void osContGetReadData(void *);
s32 osRecvMesg(void *, void *, s32);
extern u16 D_800AF1C2;
extern u16 D_800AF1C4;
extern u16 D_800AF1DC[];
extern s16 D_800AF1EC;
extern M2C_UNK D_800EE138;
extern M2C_UNK D_800EE170;
extern u16 D_800EF35C;
extern u16 D_800F13EC[];
extern u16 D_800F3B78;
extern u16 D_800F3C58[];
extern OSContPad D_800F5F80[];

void func_8006250C(void) {
    s32 i;
    s32 v;
    s32 temp_a1;
    s8 s;
    u8 raw;

    osRecvMesg(&D_800EE138, &D_800EE170, 1);
    osContGetReadData(D_800F5F80);
    D_800F13EC[1] = 0U;
    D_800F13EC[0] = 0;
    D_800AF1C2 = 0;
    D_800EF35C = 0;
    if (D_800F5F80[0].errno == 0) {
        D_800F13EC[0] = D_800F5F80[0].button;
    }
    if (D_800F5F80[1].errno == 0) {
        D_800F13EC[1] = D_800F5F80[1].button;
    }
    for (i = 0; i < 2; i++) {
        D_800F3C58[i] = 0x7FFF;
        if (D_800F5F80[i].errno != 0) {
            continue;
        }
        D_800AF1C2 += 1;
        D_800EF35C |= 1 << i;
        raw = D_800F5F80[i].stick_x;
        if ((u32) ((raw + 8) & 0xFF) >= 0x11U) {
            if (((s16) D_800AF1EC >> i) & 1) {
                v = (s8) raw;
                temp_a1 = v;
                if (v >= 0x40) {
                    v = 0x3F;
                }
                if (temp_a1 < -0x3F) {
                    v = -0x3F;
                }
                D_800F3C58[i] = *(u16 *)((u8 *)D_800AF1DC + ((v >> 3) * 2));
            }
            if ((s8) raw < -8) {
                D_800F13EC[i] |= 0x200;
            }
            if ((s8) raw >= 9) {
                D_800F13EC[i] |= 0x100;
            }
        }
        s = D_800F5F80[i].stick_y;
        if (s < -0x28) {
            D_800F13EC[i] |= 0x400;
        }
        if (s >= 0x29) {
            D_800F13EC[i] |= 0x800;
        }
    }
    if (D_800AF1C4 != 0) {
        D_800F3B78 = 0xFFFF;
    }
    D_800AF1C4 = 0;
}
