#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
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

/* Clears a sprite's position, offset and state fields, and the same offsets on its child sprite at 0x18. */
void resetSpriteState(void *sprite) {
    M2C_FIELD(sprite, s32 *, 4) = 0;
    M2C_FIELD(sprite, s32 *, 0x44) = 0;
    M2C_FIELD(sprite, s32 *, 0x40) = 0;
    M2C_FIELD(sprite, s16 *, 0x58) = 0;
    M2C_FIELD(sprite, s16 *, 0x5A) = 0;
    M2C_FIELD(sprite, s16 *, 0x2C) = 0;
    M2C_FIELD(sprite, s16 *, 0x2E) = 0;
    M2C_FIELD(M2C_FIELD(sprite, void **, 0x18), s16 *, 0x20) = 0;
    M2C_FIELD(M2C_FIELD(sprite, void **, 0x18), s16 *, 0x22) = 0;
}
