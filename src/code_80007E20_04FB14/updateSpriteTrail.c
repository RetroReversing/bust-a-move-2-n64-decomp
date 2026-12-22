#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u16 x, y; } V;
typedef struct Obj { char pad0[4]; u32 frameCount; char pad8[0x20]; u16 x; u16 y; char pad2C[0x14]; struct Obj *children[14]; } Obj;
void advanceSpriteAnim();
void setSpriteAnimFrame(Obj *, s32, void *);
s32 nextRandom(void);

/* Moves the trail head one step diagonally and advances its animation. Every other frame, the next of the 14 child sprites is moved to the head's old position and given a random frame. */
void updateSpriteTrail(Obj *head, s32 arg1) {
    s32 i;
    s32 odd;
    u32 c;
    s32 idx;
    V t;
    u16 x, y;

    advanceSpriteAnim(head);
    c = head->frameCount;
    odd = c & 1;
    if (!odd) {
        x = head->x;
        y = head->y;
        t.x = x;
        t.y = y;
        idx = (c >> 1) % 14;
        setSpriteAnimFrame(head->children[idx], (nextRandom() & 7) + 0x1E, 0);
        head->children[idx]->x = t.x;
        head->children[idx]->y = t.y;
    }
    head->x--;
    head->y++;
    if (odd) {
        head->x--;
        head->y++;
    }
    for (i = 0; i < 14; i++) {
        advanceSpriteAnim(head->children[i], arg1);
    }
}
