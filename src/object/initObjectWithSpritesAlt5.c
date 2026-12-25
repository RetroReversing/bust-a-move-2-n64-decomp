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

s32 initObjectBase();
s32 setSpriteAnimFromTableAlt5();
s32 allocSprite();
s32 allocSpriteObject();
extern char D_8007D1A8[];
extern char D_8007D1C0[];

/* Variant of initObjectWithSprites: same setup with sprite kind 3 and a different vtable, then animation frame 10. */ void initObjectWithSpritesAlt5(void *obj, s32 param, s32 extraParam) {
    initObjectBase(obj, D_8007D1A8, param, extraParam);
    M2C_FIELD(obj, s32 **, 0) = D_8007D1C0;
    M2C_FIELD(obj, s16 *, 0x60) = 3;
    M2C_FIELD(obj, s32 *, 0x78) = allocSpriteObject(3, param);
    M2C_FIELD(obj, s32 *, 0x74) = allocSprite();
    setSpriteAnimFromTableAlt5(obj, 0xA);
}

