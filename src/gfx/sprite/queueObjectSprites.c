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

M2C_UNK drawSpriteRecords();                            /* extern */
M2C_UNK queueAnimatedSprite(s32, s32, s32);               /* extern */

/* Queues the object's two sprites for drawing, when the field at 0x54 is zero. */ void queueObjectSprites(void *obj, void *drawInfo) {
    s32 frame;
    s32 frame2;

    drawSpriteRecords();
    if (M2C_FIELD(obj, s16 *, 0x54) == 0) {
        frame = M2C_FIELD(drawInfo, s32 *, 0x2C);
        queueAnimatedSprite(M2C_FIELD(obj, s32 *, 0x40), M2C_FIELD(((frame * 4) + drawInfo), s32 *, 0x1C), frame);
        frame2 = M2C_FIELD(drawInfo, s32 *, 0x2C);
        queueAnimatedSprite(M2C_FIELD(obj, s32 *, 0x44), M2C_FIELD(((frame2 * 4) + drawInfo), s32 *, 0x1C), frame2);
    }
}

