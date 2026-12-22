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

M2C_UNK func_80003D94(s32, void *);                 /* extern */
M2C_UNK func_80016594(s32, void *);                 /* extern */
M2C_UNK func_80017290(s32, void *);                 /* extern */
M2C_UNK drawLeftBoardObjects(s32);                         /* extern */
M2C_UNK drawBoardObjects(s32, void *);                 /* extern */
M2C_UNK drawTextString(s32, s32, s32);               /* extern */
M2C_UNK wrapAnimCounters(s32, s32, s32);               /* extern */

/* Draws everything on a board: the left and main board objects, the two overlay sprites, and the board's text and score sprites when its text flag is set. */ void drawBoardContent(void *board, void *ctx) {
    s32 idx;
    s32 slotValue;

    idx = M2C_FIELD(ctx, s32 *, 0x2C);
    slotValue = M2C_FIELD(((idx * 4) + ctx), s32 *, 0x1C);
    drawLeftBoardObjects(M2C_FIELD(board, s32 *, 0x2C));
    drawBoardObjects(M2C_FIELD(board, s32 *, 0x30), ctx);
    func_80016594(M2C_FIELD(board, s32 *, 0x38), ctx);
    func_80017290(M2C_FIELD(board, s32 *, 0x3C), ctx);
    wrapAnimCounters(M2C_FIELD(board, s32 *, 0x48), slotValue, idx);
    if (M2C_FIELD(board, s32 *, 4) & 0x20) {
        drawTextString(M2C_FIELD(board, s32 *, 0x4C), slotValue, idx);
    }
    func_80003D94(M2C_FIELD(board, s32 *, 0x54), ctx);
    func_80003D94(M2C_FIELD(board, s32 *, 0x5C), ctx);
    func_80003D94(M2C_FIELD(board, s32 *, 0x60), ctx);
}

