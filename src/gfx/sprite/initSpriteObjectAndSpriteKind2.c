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
s32 setSpriteAnimFromFourthTable();
s32 allocSprite();
s32 allocSpriteObject();
extern char D_8007D148[];
extern char D_8007D160[];

/* Same as initSpriteObjectAndSprite, but with sprite object kind 2 and animation frame 10 from the fourth table. */ void initSpriteObjectAndSpriteKind2(void *obj, s32 param, s32 flags) {
    initObjectBase(obj, D_8007D148, param, flags);
    M2C_FIELD(obj, s32 **, 0) = D_8007D160;
    M2C_FIELD(obj, s16 *, 0x60) = 2;
    M2C_FIELD(obj, s32 *, 0x78) = allocSpriteObject(2, param);
    M2C_FIELD(obj, s32 *, 0x74) = allocSprite();
    setSpriteAnimFromFourthTable(obj, 0xA);
}

