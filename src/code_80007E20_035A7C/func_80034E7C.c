#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj { struct VT *vt; } Obj;
typedef struct VT { void *unk0; void (*destroy)(Obj *); void *unk8; } VT;
typedef struct Ball { char pad0[0x18]; Obj *object; char pad1[0x54-0x1C]; } Ball;
void freeGameMemory(void *);
extern Ball *ballPool;
extern s32 ballPoolCount;

/* Destroys every ball in the pool, then frees the pool itself. */
void func_80034E7C(void) {
    s32 i;
    Ball *ball;

    ball = ballPool;
    for (i = 0; i < ballPoolCount; i++, ball++) {
        ball->object->vt->destroy(ball->object);
    }
    freeGameMemory(ballPool);
}

