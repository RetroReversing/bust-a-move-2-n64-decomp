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

void *allocBall(s32, s16 *, M2C_UNK);      /* extern */

typedef struct { void *p; s16 h4; s16 h6; } Cell24;
/* Walks the board's cell grid (cols = board field 0xF4, 13 rows). For each cell with a live actor that passes the
   board's flag checks, spawns a ball at the actor's position and notifies the listener. Clears each cell's h6 flag. */
void spawnGridBalls(void *board, void **listener) {
    s16 sp10[2];
    s32 row;
    s32 col;
    void *actor;
    void *ball;

    for (col = 0; col < M2C_FIELD(board, u8 *, 0xF4); col++) {
        for (row = 0; row < 0xD; row++) {
            actor = (&M2C_FIELD(board, Cell24 **, 0xC0)[col])[row * M2C_FIELD(board, u8 *, 0xF4)].p;
            if ((actor != NULL) && (M2C_FIELD(actor, s16 *, 0x62) != 0) && (M2C_FIELD(board, s16 *, 0x34) >= 4) && (M2C_FIELD(board, s16 *, 0xC4) != 0)) {
                sp10[0] = M2C_FIELD(actor, u16 *, 0x28) + 0x10;
                sp10[1] = M2C_FIELD((&M2C_FIELD(board, Cell24 **, 0xC0)[col])[row * M2C_FIELD(board, u8 *, 0xF4)].p, u16 *, 0x2A) + 0x10;
                ball = allocBall(M2C_FIELD(board, s32 *, 0x250), sp10, 0);
                M2C_FIELD(M2C_FIELD(ball, M2C_UNK **, 0x18), s16 *, 0x28) = 1;
                M2C_FIELD(*listener, M2C_UNK (**)(void **, void *), 8)(listener, ball);
            }
            (&M2C_FIELD(board, Cell24 **, 0xC0)[col])[row * M2C_FIELD(board, u8 *, 0xF4)].h6 = 0;
        }
    }
}

