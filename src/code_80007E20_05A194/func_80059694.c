#include "common.h"

s32 osDisableInt();
s32 osRestoreInt();
s32 func_80058E18();
s32 func_80059EC0();
extern u32 D_80000318;
extern s32 D_800AEF28;
extern s32 D_800AEF38;
extern s8 D_800B1A60;
extern s8 D_800B1A62;

void func_80059694(void) {
    u32 temp_a0;
    s32 temp_s0;

    temp_s0 = osDisableInt();
    func_80059EC0();
    func_80058E18(0xB1FFFFF0, 0);
    func_80058E18(0xB1FFFFFC, 0);
    temp_a0 = D_80000318;
    D_800B1A60 = 1;
    *(u8 *)&D_800B1A62 = 0xFF;
    if (temp_a0 > 0x3FFFFFU) {
        if (((temp_a0 & 0x1FFFF) == 0) & (temp_a0 <= 0x02000000U)) {
            temp_a0 = temp_a0 - 1;
            D_800AEF28 = temp_a0 - 0x80000000;
            D_800AEF38 = temp_a0 + 0xA0000000;
        }
    }
    osRestoreInt(temp_s0);
}
