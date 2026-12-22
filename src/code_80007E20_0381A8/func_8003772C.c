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

s32 advanceSpriteAnim();
s32 setSpriteAnimFrame();
s32 nextRandom();
s32 drawMenuElementFrame();
extern s16 D_8007BA9A;
extern char D_8007EC88[];

void func_8003772C(void *arg0) {
    s16 temp_a0;

    if (D_8007BA9A == 0) {
        advanceSpriteAnim();
        if ((M2C_FIELD(arg0, s16 *, 0x34) == 0) && (M2C_FIELD(arg0, s16 *, 0x48) == 1)) {
            setSpriteAnimFrame(arg0, nextRandom() & 1, 0);
        }
        temp_a0 = M2C_FIELD(arg0, s16 *, 0x46);
        if ((temp_a0 != 0) && (M2C_FIELD(arg0, s32 *, 4) == 0x1E)) {
            drawMenuElementFrame(M2C_FIELD(arg0, s32 *, 0x40), (temp_a0 * 0xC) + D_8007EC88, -1);
            M2C_FIELD(arg0, s16 *, 0x46) = 0;
        }
    }
}

