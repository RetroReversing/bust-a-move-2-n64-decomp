#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void enableSpriteDraw(void);
void clearSfxMuteRequest(void);
void updateBallsFromX(s32, void *, s32);
void updateBallsFromColumn(s32, void *, s32);
typedef struct { struct VT *vt; } V;
struct VT { void *a, *b; void (*f8)(V *, s32); void *r[6]; void (*f24)(V *, s32); };
typedef struct { u8 p[0x40]; s16 f40; u8 q[0x4E]; V *v90; } T;
typedef struct { u8 p[0x18]; V *v; u8 q[0x14]; T *a, *b; } G;
typedef struct { s32 f0, f4; u8 p[0x86]; s16 st[5]; s16 f98, t; u8 q[8]; G *fA4; s32 fA8, fAC; } O;
void updateReelSlotCopy(O *, G *, s32);

/* Advances the five state slots of an object: a slot starts once its timer t
   reaches its threshold, and active slots run updateReelSlotCopy. Then it sets up
   both channel records and pokes their sub-objects. */
void updateStateSlots(O *obj, G *ctx) {
    s32 i;

    if (obj->st[0] == 0) {
        clearSfxMuteRequest();
        ctx->v->vt->f8(ctx->v, 0x14);
        enableSpriteDraw();
    }
    for (i = 0; i < 5; i++) {
        if (obj->t >= i * 4 && obj->st[i] == 0) {
            obj->st[i] = 1;
        }
        if (obj->st[i] == 1) {
            updateReelSlotCopy(obj, ctx, i);
        }
    }
    ctx->a->f40 = 1;
    ctx->b->f40 = 1;
    updateBallsFromX(obj->fA8, ctx, obj->f4);
    updateBallsFromColumn(obj->fAC, ctx, obj->f4);
    obj->fA4->a->v90->vt->f24(obj->fA4->a->v90, 0xA);
    obj->fA4->b->v90->vt->f24(obj->fA4->b->v90, 0xA);
}
