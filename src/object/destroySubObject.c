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

M2C_UNK destroyObject(s32);                         /* extern */
M2C_UNK destroyObjectParts(void *);                      /* extern */
M2C_UNK freeObjectBlocksAndDestroy(s32);                         /* extern */

/* Destroys a sub-object: its main child at +0x90 (vtable destroy method), the resource at +0x74,
 * the optional children at +0x84 and +0x88, the resource at +0x80, then the object itself. */
void destroySubObject(void *obj) {
    void **mainChild;
    void **childA;
    void **childB;

    mainChild = M2C_FIELD(obj, void ***, 0x90);
    M2C_FIELD(*mainChild, M2C_UNK (**)(void **), 4)(mainChild);
    destroyObject(M2C_FIELD(obj, s32 *, 0x74));
    childA = M2C_FIELD(obj, void ***, 0x84);
    if (childA != NULL) {
        M2C_FIELD(*childA, M2C_UNK (**)(void **), 4)(childA);
    }
    childB = M2C_FIELD(obj, void ***, 0x88);
    if (childB != NULL) {
        M2C_FIELD(*childB, M2C_UNK (**)(void **), 4)(childB);
    }
    freeObjectBlocksAndDestroy(M2C_FIELD(obj, s32 *, 0x80));
    destroyObjectParts(obj);
}
