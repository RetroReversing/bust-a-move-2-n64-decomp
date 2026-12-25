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

M2C_UNK releaseObject(s32);                         /* extern */
M2C_UNK destroyLinkedObject(void *);                      /* extern */
M2C_UNK destroyStageObject(s32);                         /* extern */
M2C_UNK freeGameBlock(s32);                         /* extern */
M2C_UNK freeObjectChildList(s32);                         /* extern */

/* Frees everything an actor owns: two data blocks, two rows of parts, one more block, then the actor object itself. */ void destroyActorObject(void *actor) {
    s32 block;
    s32 row;
    void *part;

    row = 0;
    releaseObject(M2C_FIELD(actor, s32 *, 0x50));
    part = actor;
    releaseObject(M2C_FIELD(actor, s32 *, 0x4C));
    __repair_rows: {
        row += 1;
        destroyStageObject(M2C_FIELD(part, s32 *, 0x40));
        freeGameBlock(M2C_FIELD(part, s32 *, 0x34));
        block = M2C_FIELD(part, s32 *, 0x2C);
        part += 4;
        freeGameBlock(block);
    }
if (row < 2) goto __repair_rows;
    freeObjectChildList(M2C_FIELD(actor, s32 *, 0x48));
    destroyLinkedObject(actor);
}

