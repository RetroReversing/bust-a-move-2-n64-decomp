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

M2C_UNK setSpriteAnimFrame(void *, M2C_UNK, M2C_UNK *);  /* extern */
M2C_UNK initObjectHeader();                            /* extern */
void *createSpriteChild(s32);                           /* extern */
M2C_UNK linkObjects(void *, void *);              /* extern */
extern M2C_UNK D_800ADF30;
extern M2C_UNK D_800ADF38;

/* Initializes an object with its own sprite child at a fixed offset, sets the child's animation frame, and links the object to that child. */ /* Initializes an object with its own sprite child at a fixed offset, sets its animation frame, and links it to the object's parent. */ void initLinkedSpriteObject(void *obj, void *parent) {
    s32 spriteType;
    void *child;

    initObjectHeader();
    M2C_FIELD(obj, M2C_UNK **, 0) = &D_800ADF38;
    spriteType = M2C_FIELD(parent, s32 *, 0x848);
    M2C_FIELD(obj, s32 *, 0x28) = spriteType;
    child = createSpriteChild(spriteType);
    M2C_FIELD(obj, void **, 0x2C) = child;
    M2C_FIELD(child, s16 *, 0x28) = -0xA0;
    M2C_FIELD(M2C_FIELD(obj, void **, 0x2C), s16 *, 0x2A) = -0x80;
    setSpriteAnimFrame(M2C_FIELD(obj, void **, 0x2C), 2, &D_800ADF30);
    linkObjects(obj, M2C_FIELD(obj, void **, 0x2C));
}

