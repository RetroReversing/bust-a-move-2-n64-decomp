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

s32 getNeighborRight(void *, void *);                  /* extern */
s32 getNeighborDownRight(void *, void *);                  /* extern */
s32 getNeighborDownLeft(void *, void *);                  /* extern */
s32 getNeighborLeft(void *, void *);                  /* extern */
s32 getNeighborUpLeft(void *, void *);                  /* extern */
s32 getNeighborUpRight(void *, void *);                  /* extern */

/* Marks a bubble node visited once, links its six hex neighbours through the board callback, then flags its grid cell as filled. */
s32 visitBubbleNode(void *board, void *node) {
    s32 right;
    s32 downRight;
    s32 downLeft;
    s32 left;
    s32 upLeft;
    s32 upRight;
    void *pos;

    if (M2C_FIELD(node, s16 *, 0x62) != 0) {
        return 0;
    }
    M2C_FIELD(node, s16 *, 0x62) = 1;
    pos = node + 0x64;
    right = getNeighborRight(board, pos);
    if (right != 0) {
        M2C_FIELD(M2C_FIELD(board, void **, 0), M2C_UNK (**)(void *, s32), 0x48)(board, right);
    }
    downRight = getNeighborDownRight(board, pos);
    if (downRight != 0) {
        M2C_FIELD(M2C_FIELD(board, void **, 0), M2C_UNK (**)(void *, s32), 0x48)(board, downRight);
    }
    downLeft = getNeighborDownLeft(board, pos);
    if (downLeft != 0) {
        M2C_FIELD(M2C_FIELD(board, void **, 0), M2C_UNK (**)(void *, s32), 0x48)(board, downLeft);
    }
    left = getNeighborLeft(board, pos);
    if (left != 0) {
        M2C_FIELD(M2C_FIELD(board, void **, 0), M2C_UNK (**)(void *, s32), 0x48)(board, left);
    }
    upLeft = getNeighborUpLeft(board, pos);
    if (upLeft != 0) {
        M2C_FIELD(M2C_FIELD(board, void **, 0), M2C_UNK (**)(void *, s32), 0x48)(board, upLeft);
    }
    upRight = getNeighborUpRight(board, pos);
    if (upRight != 0) {
        M2C_FIELD(M2C_FIELD(board, void **, 0), M2C_UNK (**)(void *, s32), 0x48)(board, upRight);
    }
    M2C_FIELD(((M2C_FIELD(node, s16 *, 0x66) * M2C_FIELD(board, u8 *, 0xF4) * 8) + ((M2C_FIELD(node, s16 *, 0x64) * 8) + M2C_FIELD(board, s32 *, 0xC0))), s16 *, 6) = 1;
    return 1;
}

