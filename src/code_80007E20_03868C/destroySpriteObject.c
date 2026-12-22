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

M2C_UNK destroyObject(void *);                      /* extern */
M2C_UNK releaseObject(s32);                         /* extern */
M2C_UNK freeStreamObject(s32);                         /* extern */

/* Releases the four handles in the slot array at 0x54 and four more at 0x44-0x50, frees the handle at 0x40, then destroys the object. */ /* Releases the four slot handles and the three resource handles held by a sprite object, frees the object at 0x40, then destroys the object itself. */ void destroySpriteObject(void *obj) {
    s32 handle;
    s32 i;
    void *slot;

    i = 0;
    slot = obj;
    do {
        handle = M2C_FIELD(slot, s32 *, 0x54);
        slot += 4;
        i += 1;
        releaseObject(handle);
    } while (i < 4);
    releaseObject(M2C_FIELD(obj, s32 *, 0x50));
    releaseObject(M2C_FIELD(obj, s32 *, 0x48));
    releaseObject(M2C_FIELD(obj, s32 *, 0x4C));
    releaseObject(M2C_FIELD(obj, s32 *, 0x44));
    freeStreamObject(M2C_FIELD(obj, s32 *, 0x40));
    destroyObject(obj);
}

