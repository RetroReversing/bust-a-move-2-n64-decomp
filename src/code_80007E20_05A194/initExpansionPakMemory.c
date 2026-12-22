#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 osDisableInt();
s32 osRestoreInt();
s32 piWriteWord();
s32 func_80059EC0();
extern u32 D_80000318;
extern s32 D_800AEF28;
extern s32 D_800AEF38;
extern s8 D_800B1A60;
extern s8 D_800B1A62;

/* Resets the PI and, when the console has more than 4MB of RAM (expansion pak), records the usable RAM range in D_800AEF28 and D_800AEF38. */
void initExpansionPakMemory(void) {
    u32 memSize;
    s32 savedInt;

    savedInt = osDisableInt();
    func_80059EC0();
    piWriteWord(0xB1FFFFF0, 0);
    piWriteWord(0xB1FFFFFC, 0);
    memSize = D_80000318;
    D_800B1A60 = 1;
    *(u8 *)&D_800B1A62 = 0xFF;
    if (memSize > 0x3FFFFFU) {
        if (((memSize & 0x1FFFF) == 0) & (memSize <= 0x02000000U)) {
            memSize = memSize - 1;
            D_800AEF28 = memSize - 0x80000000;
            D_800AEF38 = memSize + 0xA0000000;
        }
    }
    osRestoreInt(savedInt);
}
