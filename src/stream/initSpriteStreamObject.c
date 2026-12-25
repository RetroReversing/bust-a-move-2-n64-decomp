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

M2C_UNK resetCdStreamObject(void *obj, s32 owner);        /* extern */
extern M2C_UNK sSpriteStreamVtable;

/* Resets a sprite stream object for its owner, then points its first word at the stream vtable. */
void initSpriteStreamObject(M2C_UNK **obj, s32 owner) {
    resetCdStreamObject(obj, owner);
    *obj = &sSpriteStreamVtable;
}
