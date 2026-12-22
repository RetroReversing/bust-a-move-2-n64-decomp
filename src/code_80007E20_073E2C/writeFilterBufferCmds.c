#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 osVirtualToPhysical();

/* Writes the display-list commands that filter one audio buffer, then returns the pointer past them. */
void *writeFilterBufferCmds(void *fx, s32 ramAddr, s32 sampleCount, void *cmds)
{
    s32 *dst;
    u16 temp_a1;
    s32 temp_a1_2;
    void *new_var;

    temp_a1 = ramAddr;
    dst = cmds;
    dst[0] = temp_a1 | 0x08000000;
    temp_a1_2 = (temp_a1 << 0x10) | ((sampleCount << 1) & 0xFFFF);
    dst[1] = temp_a1_2;
    dst[2] = 0x0B000020;
    dst[3] = osVirtualToPhysical((char *) fx + 8, temp_a1_2, (sampleCount << 1) & 0xFFFF);
    new_var = dst + 6;
    dst[4] = (((*((u8 *) fx + 0x2F)) << 0x10) | 0x0E000000) | *((u16 *) ((char *) fx + 2));
    dst[5] = osVirtualToPhysical(*((s32 *) ((char *) fx + 0x28)));
    *((s32 *) ((char *) fx + 0x2C)) = 0;
    return new_var;
}
