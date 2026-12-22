#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct VT { void *a, *b; void (*f8)(void *, s32); void *r[6]; void (*f24)(void *, s32); } VT;
typedef struct V { VT *vt; } V;
typedef struct T { u8 pad0[0x40]; s16 f40; u8 pad42[6]; s16 f48; u8 pad4A[0x46]; V *v90; } T;
typedef struct G { u8 pad0[0x18]; V *v; u8 pad1C[0x14]; T *a; T *b; u8 pad38[6]; s16 f3E; } G;
typedef struct O { u8 pad0[0x9C]; s16 startFrames; u8 pad9E[6]; G *chan; } O;

s32 stepFallingPart(void *, void *, s32);
s32 requestPadReset();

/* Startup sequence for an object: on its first frame it resets the two channel
   sub-objects; from frame 9 on it steps each of the five slots through stepFallingPart. */
void runObjectStartup(O *obj, G *ctx) {
    T *child;
    V *sub;
    s16 frames;
    s32 i;

    if (obj->startFrames == 0) {
        requestPadReset();
        sub = ctx->v;
        sub->vt->f8(sub, 0x15);
        child = obj->chan->a;
        if (child != NULL) {
            child->f48 = 0;
            sub = obj->chan->a->v90;
            sub->vt->f24(sub, 1);
        }
        child = obj->chan->b;
        if (child != NULL) {
            child->f48 = 0;
            sub = obj->chan->b->v90;
            sub->vt->f24(sub, 1);
        }
        obj->chan->f3E = 0;
    }
    frames = (u16)obj->startFrames + 1;
    obj->startFrames = frames;
    if (frames == 8) {
        child = ctx->a;
        if (child != NULL) {
            child->f40 = 0;
        }
        child = ctx->b;
        if (child != NULL) {
            child->f40 = 0;
        }
    }
    i = 0;
    do {
        if (obj->startFrames >= 9) {
            stepFallingPart(obj, ctx, i);
        }
        i += 1;
    } while (i < 5);
}
