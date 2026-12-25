#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[4];
    u32 timer;
    u8 pad8[0x20];
    s16 x;
    s16 y;
    u8 pad2C[0x18];
    s16 state;
} Obj;

typedef struct {
    u8 pad0[0x18];
    s32 x18;
} Ctx;

void advanceSpriteAnim(Obj *, Ctx *);
void setMenuElementFrame(s32, s32);

static inline void movePos(Obj *o, s32 dx, s32 dy) {
    o->x += dx;
    o->y += dy;
}

/* Scrolls a banner sprite to the right in three steps: move, hold, move again.
 * Flashes the menu element on a timer while it moves. */
void updateBannerScroll(Obj *banner, Ctx *ctx) {
    advanceSpriteAnim(banner, ctx);
    switch (banner->state) {
    case 1:
        movePos(banner, 2, 0);
        if (banner->timer % 20 == 0) {
            setMenuElementFrame(ctx->x18, 0xF);
        }
        if ((banner->timer & 0x3F) == 0) {
            banner->timer = 0;
            banner->state = 2;
        }
        break;
    case 2:
        if (banner->timer > 0x1DE) {
            banner->timer = -1;
            banner->state = 3;
        }
        break;
    case 3:
        movePos(banner, 2, 0);
        if (banner->timer % 22 == 0) {
            setMenuElementFrame(ctx->x18, 0xF);
        }
        if (banner->timer > 0xA0) {
            banner->state = 2;
        }
        break;
    }
}

