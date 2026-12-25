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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK destroyObject(s32);                         /* extern */
M2C_UNK destroyObjectParts(void *);                      /* extern */
M2C_UNK freeObjectBlocksAndDestroy(s32);                         /* extern */

/* Destroys an object and its attached sub-objects: calls each one's destructor (vtable slot 1), then frees the rest. */
void destroyObjectTree(void *obj) {
    void **mainChild;
    void **optChildA;
    void **optChildB;

    mainChild = M2C_FIELD(obj, void ***, 0x90);
    M2C_FIELD(*mainChild, M2C_UNK (**)(void **), 4)(mainChild);
    destroyObject(M2C_FIELD(obj, s32 *, 0x74));
    optChildA = M2C_FIELD(obj, void ***, 0x84);
    if (optChildA != NULL) {
        M2C_FIELD(*optChildA, M2C_UNK (**)(void **), 4)(optChildA);
    }
    optChildB = M2C_FIELD(obj, void ***, 0x88);
    if (optChildB != NULL) {
        M2C_FIELD(*optChildB, M2C_UNK (**)(void **), 4)(optChildB);
    }
    freeObjectBlocksAndDestroy(M2C_FIELD(obj, s32 *, 0x80));
    destroyObjectParts(obj);
}
