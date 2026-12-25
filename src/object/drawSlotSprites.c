#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK drawSpriteObject(s32, s32, s32);               /* extern */

/* Draws the 64 slot objects in owner's slot list (at 0x8C, 0x2C bytes each), each using a sprite from spriteTable. */ void drawSlotSprites(void *owner, void *spriteTable) {
    s32 slotObj;
    s32 index;
    s32 temp_v0;
    s32 slot;
    s16 slotsLeft;

    slotsLeft = 0x40;
    slot = M2C_FIELD(owner, s32 *, 0x8C);
    __repair_rows: {
        index = M2C_FIELD(spriteTable, s32 *, 0x2C);
        slotObj = slot;
        slot += 0x2C;
        drawSpriteObject(slotObj, M2C_FIELD(((index * 4) + spriteTable), s32 *, 0x1C), index);
        slotsLeft -= 1;
    }
if (slotsLeft > 0) goto __repair_rows;
}

