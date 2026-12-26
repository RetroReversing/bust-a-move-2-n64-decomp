#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Pos;
typedef struct { s32 unk0, unk4; } Spr;
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }
static inline s16 neg(s16 v) { return ~v + 1; }

typedef struct { s16 unk0, unk2, unk4; } Loop;
typedef struct { s32 unk0, unk4; char pad8[0x10]; Spr *unk18; void *unk1C; char pad20[8]; Pos pos; char pad2C[8]; s16 unk34; char pad36[0xA]; s16 unk40, unk42; } Obj;
void advanceSpriteAnim(Obj *, s32);
void setSpriteAnimFrame(Obj *, s32, Loop *);
s32 nextRandom(void);
extern Loop D_800812B0[];

/* Per-frame update for a sprite that paces left and right: when its timer is up it picks a new random direction and animation, otherwise it walks and turns around at the screen edges. */
void func_800508A8(Obj *sprite, s32 animArg) {
    Pos p;
    s32 roll;

    advanceSpriteAnim(sprite, animArg);
    if (sprite->unk34 == 0) {
        roll = nextRandom() % 50;
        sprite->unk42 = roll == 17 ? 2 : roll & 1;
        setSpriteAnimFrame(sprite, sprite->unk42 + 1, &D_800812B0[sprite->unk42]);
    } else if (sprite->unk42 == 0 && (sprite->unk4 & 1)) {
        set(&sprite->pos, sprite->pos.x + (sprite->unk40), sprite->pos.y + (0));
        set(&p, sprite->pos.x, sprite->pos.y);
        if (p.x < -0x118) {
            s16 d = sprite->unk40;
            p.x = -0x230 - p.x;
            sprite->unk40 = neg(d);
            sprite->unk18->unk4 = 0x800000;
        } else if (p.x >= 0x19) {
            s16 d = sprite->unk40;
            p.x = 0x30 - p.x;
            sprite->unk40 = neg(d);
            sprite->unk18->unk4 = 0;
        }
        set(&sprite->pos, p.x, p.y);
    }
}
