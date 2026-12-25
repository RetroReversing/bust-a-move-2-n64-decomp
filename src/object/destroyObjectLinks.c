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

void clearBallLinksAndFree(s32); /* matched callee */
s32 unlinkObjects();

/* Destroys obj's links: detaches it from the objects it is linked to, calls each linked object's destroy method (vtable slot 1), then unlinks the two following nodes. */
void destroyObjectLinks(void *obj) {
    s32 (*destroy)(void **);
    void **linkedObj;
    void *link;

    unlinkObjects(obj, obj);
    link = M2C_FIELD(obj, s32 **, 8);
    if (link != NULL) {
        do {
            linkedObj = M2C_FIELD(link, void ***, 4);
            destroy = M2C_FIELD(*linkedObj, s32 (**)(void **), 4);
            link = M2C_FIELD(link, s32 **, 0);
            destroy(linkedObj);
        } while (link != NULL);
    }
    clearBallLinksAndFree((s32) obj);
}
