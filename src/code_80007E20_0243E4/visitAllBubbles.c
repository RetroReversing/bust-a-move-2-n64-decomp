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

s32 visitBubbleNode();

void visitAllBubbles(void *arg0) {
    s32 temp_a1;
    s32 var_s0;

    var_s0 = 0;
    if (M2C_FIELD(arg0, u8 *, 0xF4) != 0) {
        do {
            temp_a1 = *(s32 *)((var_s0 * 8) + M2C_FIELD(arg0, s32 *, 0xC0));
            if (temp_a1 != 0) {
                visitBubbleNode(arg0, temp_a1);
            }
            var_s0 += 1;
        } while (var_s0 < (s32) M2C_FIELD(arg0, u8 *, 0xF4));
    }
}

