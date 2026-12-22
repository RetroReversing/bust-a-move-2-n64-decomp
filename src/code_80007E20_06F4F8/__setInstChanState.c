#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* Points the channel-state slot for `channel` at an instrument record and
 * copies its bank, program and volume bytes and its halfword field into the slot. */
void __setInstChanState(u8 *player, u8 *inst, s32 channel) {
    s32 slotOffset = channel * 16;
    *(u32 *)(slotOffset + *(s32 *)(player + 0x60)) = (u32)inst;
    *(u8 *)(slotOffset + *(s32 *)(player + 0x60) + 0x7) = inst[0x1];
    *(u8 *)(slotOffset + *(s32 *)(player + 0x60) + 0x9) = inst[0x0];
    *(u8 *)(slotOffset + *(s32 *)(player + 0x60) + 0x8) = inst[0x2];
    *(u16 *)(slotOffset + *(s32 *)(player + 0x60) + 0x4) = *(u16 *)(inst + 0xC);
}
