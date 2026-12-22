#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; } Vec;
typedef struct Spr { s32 unk0; s32 unk4; u8 pad8[0x10]; s32 unk18; s32 unk1C; u8 pad20[8]; s16 x; s16 y; u8 pad2C[8]; s16 unk34; } Spr;
typedef struct {
    s32 unk0; s32 time; u8 pad8[0x14]; s32 unk1C; u8 pad20[8]; s16 x; s16 y; u8 pad2C[0x18];
    Spr *unk44; Spr *unk48; Spr *unk4C; Spr *unk50; Spr *unk54[4]; s16 pad64; s16 state; s16 unk68; s16 unk6A;
} Obj;
s32 nextRandom(void);
void advanceSpriteAnim(void *, Spr *);
void setSpriteAnimFrame(void *, s32, void *);
void setMenuElementFrame(s32, s32);
extern s16 ballUpdatesPaused;
extern u8 D_8007ED28[];
extern u8 D_8007ED30[];
#define ABS(v) ((v) < 0 ? -(v) : (v))
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
#define SET(p, a, b) { s16 _x = (a); s16 _y = (b); (p)->x = _x; (p)->y = _y; }
static inline void GetPos(Obj *o, s16 *x, s16 *y) { *x = o->x; *y = o->y; }
/* Updates a group of child sprites for one object: draws each visible part, runs the object's animation state machine, and scrolls the group up or down. */ void updateSpriteGroup(Obj *obj, Spr *ctx) {
    s16 dy = 0;
    s32 i;
    s32 t;
    s16 px, py;

    if (ballUpdatesPaused == 0) {
        advanceSpriteAnim(obj, ctx);
        if (obj->unk44->unk34 != 0) advanceSpriteAnim(obj->unk44, ctx);
        if (obj->unk48->unk34 != 0) advanceSpriteAnim(obj->unk48, ctx);
        if (obj->unk4C->unk34 != 0) advanceSpriteAnim(obj->unk4C, ctx);
        if (obj->unk50->unk34 != 0) advanceSpriteAnim(obj->unk50, ctx);
        for (i = 0; i < 4; i++) {
            if (obj->unk54[i]->unk34 != 0) advanceSpriteAnim(obj->unk54[i], ctx);
        }
        t = obj->time;
        switch (obj->state) {
        case 1:
            if (!(t & 3)) {
                dy = obj->unk6A;
            }
            break;
        case 3:
        case 8:
            if (!(t & 1)) {
                dy = obj->unk6A;
            }
            break;
        case 4:
            if (obj->unk6A < 0) {
                if (!(t & 1)) {
                    dy = obj->unk6A;
                }
            } else {
                dy = obj->unk6A << 2;
            }
            break;
        case 9:
            if (obj->unk6A < 0) {
                MOVE(obj, 0, -4);
                MOVE(obj->unk48, 0, -4);
                MOVE(obj->unk4C, 0, -4);
                obj->unk68 -= 4;
                if (obj->unk68 < -0x4F) {
                    obj->unk6A = 0x100;
                }
            } else {
                MOVE(obj, 0, obj->unk6A >> 8);
                MOVE(obj->unk48, 0, obj->unk6A >> 8);
                MOVE(obj->unk4C, 0, obj->unk6A >> 8);
                obj->unk68 += obj->unk6A >> 8;
                obj->unk6A += 0x40;
                if (obj->unk68 >= 0x10) {
                    obj->state = 0xB;
                    setSpriteAnimFrame(obj, 9, D_8007ED28);
                    obj->unk50->unk1C = obj->unk1C;
                    setSpriteAnimFrame(obj->unk50, 0xD, NULL);
                    GetPos(obj, &px, &py);
                    obj->unk50->x = px;
                    obj->unk50->y = py - obj->unk68 + 0x11;
                    obj->time = 0;
                }
            }
            break;
        case 11:
            if (t >= 0x1D) {
                if (t >= 0x49) {
                    obj->unk50->unk1C = obj->unk1C;
                    setSpriteAnimFrame(obj->unk50, 0xB, D_8007ED30);
                    obj->state = -1;
                }
                if (t & 1) {
                    t = (t - 0x1C) >> 1;
                    if (t < 4) {
                        GetPos(obj, &px, &py);
                        px += (nextRandom() & 0x1F) - 0x10;
                        py += (nextRandom() & 0x1F) - 0x10;
                        obj->unk54[t]->x = px;
                        obj->unk54[t]->y = py;
                        obj->unk54[t]->unk1C = obj->unk1C;
                        setSpriteAnimFrame(obj->unk54[t], 0xA, NULL);
                        if (t & 1) {
                            setMenuElementFrame(ctx->unk18, 0x13);
                        }
                    }
                }
            }
            break;
        }
        if (dy != 0) {
            MOVE(obj, 0, dy);
            MOVE(obj->unk44, 0, dy);
            MOVE(obj->unk48, 0, dy);
            MOVE(obj->unk4C, 0, dy);
            obj->unk68 += dy;
            if (ABS(obj->unk68) >= 0x10) {
                obj->unk6A = ~obj->unk6A + 1;
                dy = (ABS(obj->unk68) - 0xF) * obj->unk6A;
                MOVE(obj, 0, dy);
                MOVE(obj->unk44, 0, dy);
                obj->unk68 += dy;
            }
        }
    }
}

