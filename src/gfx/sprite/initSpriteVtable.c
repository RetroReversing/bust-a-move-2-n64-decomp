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

void initSpriteFromDesc(void *sprite, void *desc);         /* extern */
extern M2C_UNK sSpriteVtable;

/* Initializes a sprite from its descriptor, then points its first word at the sprite vtable. */
void initSpriteVtable(M2C_UNK **sprite, void *desc) {
    initSpriteFromDesc(sprite, desc);
    *sprite = &sSpriteVtable;
}
