#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Pos;
typedef struct { s32 x, y; } Vec;
typedef struct { char pad0[0x20]; s16 x20, x22; } Spr;
typedef struct { s32 unk0, unk4; char pad8[0x10]; Spr *x18; char pad1C[0xC]; Pos pos; Pos scale; char pad30[0x10]; Vec fix; char pad48[8]; Pos dst; s16 x54, x56, x58, x5A; } Obj;
void advanceSpriteAnim(Obj *);
void setSpriteAnimFrame(Obj *, s32, void *);
s32 lookupSinTable(s32);
extern u8 D_80080110[];
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }
static inline void setv(Vec *p, s32 x, s32 y) { p->x = x; p->y = y; }
#define MOVE(o, dx, dy) { (o)->pos.x += (dx); (o)->pos.y += (dy); }
/* Steps a sprite that flies in: waits out its delay, then swings toward its destination while scaling up and drops into place, using a sine table for the wobble. */ void func_80048080(Obj *sprite) {
    s32 curX, curY;
    s32 t = sprite->unk4; s32 tmp;
    switch (sprite->x58) {
    case 0:
        if (--sprite->x54 < 0) {
            { tmp = sprite->x56; sprite->x58 = 1; setSpriteAnimFrame(sprite, tmp, D_80080110); }
        }
        break;
    case 1:
        advanceSpriteAnim(sprite);
        { s32 *x = &curX; s32 *y = &curY; *x = sprite->pos.x; tmp = sprite->pos.y; *y = tmp; }
        setv(&sprite->fix, sprite->fix.x + (((sprite->dst.x - curX) << 16) >> 6), sprite->fix.y + (((-0xB0 - tmp) << 16) >> 5));
        set(&sprite->pos, sprite->pos.x + (sprite->fix.x >> 16), sprite->pos.y + (sprite->fix.y >> 16));
        sprite->fix.x &= 0xFFFF;
        sprite->fix.y &= 0xFFFF;
        MOVE(sprite, 0, lookupSinTable(t << 8) / 4096);
        { s16 scale; if (sprite->x5A + 0x80 <= 0x1000) scale = sprite->x5A + 0x80; else scale = 0x1000; sprite->x5A = scale; sprite->scale.x = sprite->x5A; sprite->scale.y = sprite->x5A; sprite->x18->x20 = sprite->x5A; sprite->x18->x22 = sprite->x5A; }
        if (curY < -0x9F) {
            sprite->x58 = 2;
        }
        break;
    case 2:
        advanceSpriteAnim(sprite);
        { s32 *x = &curX; s32 *y = &curY; *x = sprite->pos.x; tmp = sprite->pos.y; *y = tmp; }
        setv(&sprite->fix, sprite->fix.x + (((sprite->dst.x - curX) << 16) >> 5), sprite->fix.y + (((sprite->dst.y - tmp) << 16) >> 6));
        set(&sprite->pos, sprite->pos.x + (sprite->fix.x >> 16), sprite->pos.y + (sprite->fix.y >> 16));
        sprite->fix.x &= 0xFFFF;
        sprite->fix.y &= 0xFFFF;
        { s16 scale; if (sprite->x5A + 0x40 <= 0x1000) scale = sprite->x5A + 0x40; else scale = 0x1000; sprite->x5A = scale; sprite->scale.x = sprite->x5A; sprite->scale.y = sprite->x5A; sprite->x18->x20 = sprite->x5A; sprite->x18->x22 = sprite->x5A; }
        MOVE(sprite, 0, lookupSinTable(t << 8) / 4096);
        break;
    }
}
