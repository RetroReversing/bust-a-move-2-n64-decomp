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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK drawPackedText(s32, s32, s32);               /* extern */
M2C_UNK queueSprite(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK queueAnimatedSprite(s32, s32, s32);               /* extern */
extern M2C_UNK transitionBg;

/* Draws a menu entry by its kind code at 0x28: kinds 2-4 update via queueAnimatedSprite, kinds 5-7 and 0xE-0x10 play queueSprite, and kinds 8-10 draw up to 12 packed text lines with drawPackedText. */ void drawMenuEntry(void *entry, void *ctx) {
    s32 label;
    s32 slot;
    s32 rowSlot;
    u32 row;
    void *cur;

    cur = entry;
    if ((u32) (M2C_FIELD(cur, u16 *, 0x28) - 2) < 3U) {
        slot = M2C_FIELD(ctx, s32 *, 0x2C);
        queueAnimatedSprite(M2C_FIELD(cur, s32 *, 0x2C), M2C_FIELD(((slot * 4) + ctx), s32 *, 0x1C), slot);
    }
    if ((u32) (M2C_FIELD(cur, u16 *, 0x28) - 5) < 3U) {
        queueSprite(&transitionBg, 0, 1);
    }
    if ((u32) (M2C_FIELD(cur, u16 *, 0x28) - 0xE) < 3U) {
        queueSprite(&transitionBg, 0, 1);
    }
    row = 0;
    if ((u32) (M2C_FIELD(cur, u16 *, 0x28) - 8) < 3U) {
        __repair_rows: {
            label = M2C_FIELD(cur, s32 *, 0x34);
            rowSlot = M2C_FIELD(ctx, s32 *, 0x2C);
            cur += 4;
            row += 1;
            drawPackedText(label, M2C_FIELD(((rowSlot * 4) + ctx), s32 *, 0x1C), rowSlot);
        }
if (row < 0xBU) goto __repair_rows;
    }
}

