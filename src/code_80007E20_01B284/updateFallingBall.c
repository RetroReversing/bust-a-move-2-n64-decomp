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

M2C_UNK freeBall(void *);                      /* extern */
s32 stepFallingBall(void *, void **);                 /* extern */
M2C_UNK clearBoardCell(void *, void *);              /* extern */
extern s16 ballUpdatesPaused;

/* Updates a falling ball: once it reaches the landing row it is set down and its sprite is started, otherwise it keeps stepping and is freed when the step reports done. */ void updateFallingBall(void *ball, void **handler) {
    void *sprite;
    void *sprite2;
    void *sprite3;
    void *sprite4;

    if (ballUpdatesPaused == 0) {
        if (M2C_FIELD(ball, s16 *, 0x2A) >= 0x40) {
            if (!(M2C_FIELD(ball, s32 *, 0x68) & 1)) {
                M2C_FIELD(M2C_FIELD(ball, void **, 0x18), s16 *, 0x28) = 1;
                clearBoardCell(M2C_FIELD(ball, void **, 0x7C), ball);
                M2C_FIELD(*handler, M2C_UNK (**)(void **, void *), 8)(handler, ball);
                sprite = M2C_FIELD(ball, void **, 0x7C);
                M2C_FIELD(ball, s32 *, 0x68) = (s32) (M2C_FIELD(ball, s32 *, 0x68) | 1);
                M2C_FIELD(M2C_FIELD(sprite, void **, 0), M2C_UNK (**)(void *), 0x2C)(sprite);
                sprite2 = M2C_FIELD(ball, void **, 0x7C);
                M2C_FIELD(M2C_FIELD(sprite2, void **, 0), M2C_UNK (**)(void *), 0x30)(sprite2);
                M2C_FIELD(M2C_FIELD(ball, void **, 0x7C), s16 *, 0x34) = -0xF3;
                sprite3 = M2C_FIELD(ball, void **, 0x7C);
                M2C_FIELD(M2C_FIELD(sprite3, void **, 0), M2C_UNK (**)(void *, void **, M2C_UNK), 0x34)(sprite3, handler, 0);
                sprite4 = M2C_FIELD(ball, void **, 0x7C);
                M2C_FIELD(M2C_FIELD(sprite4, void **, 0), M2C_UNK (**)(void *), 0x38)(sprite4);
                return;
            }
            goto block_5;
        }
        if (M2C_FIELD(ball, s32 *, 0x68) & 1) {
block_5:
            if (stepFallingBall(ball, handler) != 0) {
                freeBall(ball);
            }
        }
    }
}

