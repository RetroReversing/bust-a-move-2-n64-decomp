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

typedef struct {
    u8 pad0[0x2C];
    s32 board;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 objects[8];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
} ObjChildren;

M2C_UNK destroyObjectTree(s32);
M2C_UNK freeBoard(s32);
M2C_UNK freeSpriteObject(s32);
M2C_UNK releaseObject(s32);
M2C_UNK destroyLinkedObject(void *);
M2C_UNK freeGameBlock(s32);
M2C_UNK freeGameBlockWithPayload(s32);
M2C_UNK freeObjectBlock(s32);
M2C_UNK freeObjectChildList(s32);

/* Frees everything an object owns: its sprite, two game blocks, the 8 object slots, its board and linked objects, then the object itself. */
void freeObjectChildren(ObjChildren *obj) {
    s32 i;

    freeSpriteObject(obj->unk68);
    freeGameBlock(obj->unk64);
    freeGameBlock(obj->unk60);
    freeObjectBlock(obj->unk5C);
    for (i = 0; i < 8; i++) {
        releaseObject(obj->objects[i]);
    }
    freeObjectChildList(obj->unk38);
    destroyObjectTree(obj->unk34);
    freeBoard(obj->board);
    freeGameBlockWithPayload(obj->unk30);
    destroyLinkedObject(obj);
}

