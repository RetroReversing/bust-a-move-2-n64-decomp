#include "decompdecomp_sync_8f8eec32b157785afe0a.h"
#line 1 "func.c"
void advanceSpriteAnim(Wanderer *);
s32 nextRandom(void);
s32 lookupCosTable(s32);
s32 lookupSinTable(s32);
static inline void setVec2(Vec2s *v, s16 x, s16 y) { v->x = x; v->y = y; }

/* Moves a sprite in a random quarter-turn direction. It idles until a random
 * roll starts a walk, then bounces off the play area edges until it stops. */
void updateWanderer(Wanderer *wanderer) {
    Vec2s p;
    s32 angle;

    advanceSpriteAnim(wanderer);
    switch (wanderer->mode) {
    case 0:
        if ((nextRandom() & 0x1F) == 0) {
            angle = (nextRandom() & 3) << 10;
            wanderer->velX = lookupCosTable(angle) / 0x1000;
            wanderer->velY = lookupSinTable(angle) / 0x1000;
            if (wanderer->velX > 0) {
                wanderer->draw->drawFlags = 0x800000;
            } else if (wanderer->velX < 0) {
                wanderer->draw->drawFlags = 0;
            }
            wanderer->mode = 1;
        }
        break;
    case 1:
        setVec2(&wanderer->pos, wanderer->pos.x + (wanderer->velX), wanderer->pos.y + (wanderer->velY));
        setVec2(&p, wanderer->pos.x, wanderer->pos.y);
        if (p.x < -0x148) {
            p.x = -0x290 - p.x;
        } else if (p.x >= 0x49) {
            p.x = 0x90 - p.x;
        }
        if (p.y < -0x140) {
            p.y = -0x280 - p.y;
        } else if (p.y >= -0x17) {
            p.y = -0x30 - p.y;
        }
        setVec2(&wanderer->pos, p.x, p.y);
        if ((nextRandom() & 0x1F) == 0) {
            wanderer->mode = 0;
        }
        break;
    }
}

