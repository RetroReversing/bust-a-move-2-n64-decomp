#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void enableSpriteDraw(void);
void clearSfxMuteRequest(void);

typedef struct ObjVT { void *a, *b; void (*f8)(struct Obj *, s32); void *r[6]; void (*f24)(struct Obj *, s32); } ObjVT;
typedef struct Obj { ObjVT *vt; } Obj;
typedef struct ReelPart { u8 p[0x40]; s16 active; u8 q[0x4E]; Obj *obj; } ReelPart;
typedef struct ReelGroup { u8 p[0x18]; Obj *obj; u8 q[0x14]; ReelPart *left, *right; } ReelGroup;
typedef struct ReelSet { s32 f0, f4; u8 p[0x86]; s16 state[5]; s16 f98, timer; u8 q[8]; ReelGroup *group; s32 fA8, fAC; } ReelSet;

void updateReelSlot(ReelSet *set, ReelGroup *group, s32 slot);

/* Per-frame update for a set of five reels: starts the set on its first frame, starts each reel once the timer passes its offset, steps the active reels, then marks both halves active. */
void updateReelSet(ReelSet *set, ReelGroup *group) {
    s32 i;
    if (set->state[0] == 0) { clearSfxMuteRequest(); group->obj->vt->f8(group->obj, 0x14); enableSpriteDraw(); }
    for (i = 0; i < 5; i++) {
        if (set->timer >= i * 4 && set->state[i] == 0) set->state[i] = 1;
        if (set->state[i] == 1) updateReelSlot(set, group, i);
    }
    if (group->left) group->left->active = 1;
    if (group->right) group->right->active = 1;
}
