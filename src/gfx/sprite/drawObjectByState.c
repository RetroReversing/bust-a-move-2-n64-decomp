#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u16 x;
    u16 y;
    s32 w;
} Ent;

typedef struct {
    s16 n;
    Ent *list;
} EntList;

typedef struct {
    u8 pad0[0xA];
    s16 y;
    u8 padC[0x1C];
    s16 x;
} Spr;

typedef struct {
    u8 pad0[0x28];
    s16 state;
    u8 pad2A[2];
    Spr *x2C;
    Spr *x30;
    Spr *x34;
    void *x38[4];
    Spr *x48;
    Spr *x4C;
    u8 pad50[4];
    s16 x54;
    u8 pad56[2];
    s16 x58;
    s16 x5A;
} Obj;

typedef struct {
    u8 pad0[0x1C];
    s32 tbl[4];
    s32 idx;
} Ctx;

extern EntList D_80080F48[];

void drawSpriteRecords(void *, Ctx *);
void setObjectText(Spr *, s32);
void drawSpriteString(Spr *, s32, s32);
void drawSpriteObject(Spr *, s32, s32);
void wrapAnimCounters(Spr *, s32, s32);
void queueAnimatedSprite(Spr *, s32, s32);

/* Draws one object for its current state: the main sprites and their point lists in state 2, the side sprites in states 3-4, and the body sprite in states 5-6. */ void drawObjectByState(Obj *obj, Ctx *ctx) {
    s32 i;
    s32 idx;
    s32 v;

    v = ctx->tbl[ctx->idx];
    idx = ctx->idx;
    switch (obj->state) {
    case 2:
        wrapAnimCounters(obj->x2C, v, idx);
        for (i = 0; i < D_80080F48[obj->x54].n; i++) {
            obj->x48->x = D_80080F48[obj->x54].list[i].x;
            obj->x48->y = D_80080F48[obj->x54].list[i].y;
            setObjectText(obj->x48, D_80080F48[obj->x54].list[i].w);
            drawSpriteString(obj->x48, v, idx);
        }
        for (i = 0; i < obj->x58; i++) {
            drawSpriteRecords(obj->x38[i], ctx);
        }
        break;
    case 3:
    case 4:
        if (obj->x5A == 2) {
            drawSpriteRecords(obj->x38[0], ctx);
        }
        queueAnimatedSprite(obj->x30, v, idx);
        queueAnimatedSprite(obj->x34, v, idx);
        break;
    case 5:
    case 6:
        drawSpriteObject(obj->x4C, v, idx);
        break;
    }
}

