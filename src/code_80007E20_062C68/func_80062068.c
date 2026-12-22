#include "common_local_source_201863464090.h"

void _memset(s8 *, s8, s32);
s32 func_8005A734(s32);
void func_8005A9DC(s32);
void func_8005B028(s16 *, s32);
void func_8005C8FC(s32, s32, s32);
void func_8005E16C(s8 *, s32);
extern s16 D_800AF1B0;

void func_80062068(void) {
    s16 sp10[4];
    s32 buf[9];
    s32 temp;

    if (D_800AF1B0 != 0) {
        temp = func_8005A734(0x798A);
        func_8005C8FC(0x165, temp, 0);
        sp10[2] = 0x8F;
        sp10[0] = 0;
        sp10[1] = 0;
        sp10[3] = 0x6B;
        func_8005B028(sp10, temp);
        sp10[1] = 0x80;
        sp10[2] = 0x100;
        sp10[0] = 0;
        sp10[3] = 1;
        func_8005B028(sp10, temp + 0x778A);
        func_8005A9DC(temp);
        D_800AF1B0 = 0;
        return;
    }
    _memset((s8 *)buf, 0, 0x24);
    *(s16 *)((u8 *)buf + 8) = 0x11E;
    *(s16 *)((u8 *)buf + 0xA) = 0x6B;
    *(s16 *)((u8 *)buf + 0x12) = 0x80;
    *(u8 *)((u8 *)buf + 0x16) = 0x80;
    *(u8 *)((u8 *)buf + 0x15) = 0x80;
    *(u8 *)((u8 *)buf + 0x14) = 0x80;
    *(s16 *)((u8 *)buf + 4) = -0x8F;
    *(s16 *)((u8 *)buf + 6) = -0x5C;
    *(s16 *)((u8 *)buf + 0x10) = 0;
    buf[0] = 0x1000000;
    func_8005E16C((s8 *)buf, 0);
}
