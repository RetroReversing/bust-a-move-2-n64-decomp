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

M2C_UNK clearBallLinksAndFree(void *);                      /* extern */
M2C_UNK freeObjectChildList(s32);                         /* extern */

/* Destroys an object: calls its component's destructor (vtable slot 4), frees its child list, then clears the ball links and frees the object. */ void destroyObject(void *obj) {
    s32 childList;
    void **component;

    component = M2C_FIELD(obj, void ***, 0x18);
    if (component != NULL) {
        M2C_FIELD(*component, M2C_UNK (**)(void **), 4)(component);
    }
    childList = M2C_FIELD(obj, s32 *, 0x1C);
    if (childList != 0) {
        freeObjectChildList(childList);
    }
    clearBallLinksAndFree(obj);
}

