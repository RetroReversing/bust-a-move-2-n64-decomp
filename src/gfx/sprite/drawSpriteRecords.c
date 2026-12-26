#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct SpriteDraw SpriteDraw;
typedef struct { u8 p0[8]; void (*submit)(); } SpriteDrawVT;
struct SpriteDraw {
    SpriteDrawVT *vt;
    s32 flags;
    s16 x, y;
    u16 w, h;
    s16 palette;
    u8 c0, c1;
    s16 texX, texY;
    u8 p18[4];
    s16 offX, offY;
    s16 scaleX, scaleY;
    s32 z;
};
typedef struct { s32 p; s16 x, y; } FrameKey;
typedef struct { u8 p0[8]; FrameKey k[1]; } Frames;
typedef struct { u8 p0[4]; Frames *frames; } Anim;
typedef struct { u8 c0, c1, dx, dy; u16 tex; u16 flags; s16 z; u16 pA; s16 sx, sy; } RecA;
typedef struct { u8 c0, c1, dx, dy; u16 tex; u16 flags; u16 w, h; s16 z; u16 pE; s16 sx, sy; } RecB;
typedef struct { s16 x, y; } Vec2;
typedef struct { u8 p0[0x1C]; s32 gfxIds[4]; s32 slot; } DrawCtx;
typedef struct {
    u8 p0[0x18];
    SpriteDraw *draw;
    s32 frame;
    Anim *anim;
    s32 *records;
    s16 posX, posY, scaleX, scaleY, frameIndex;
} SpriteObj;

int abs(int);
static inline void getFrameOffset(SpriteObj *o, s16 *x, s16 *y) {
    *x = o->anim->frames->k[o->frameIndex].x;
    *y = o->anim->frames->k[o->frameIndex].y;
}

/* Draws one sprite object: each record in its list is placed at the object position plus its offset,
   scaled by its scale and flipped by the record's flags, then submitted to the draw callback. An object
   with no record list draws its single frame at its position. */
void drawSpriteRecords(SpriteObj *obj, DrawCtx *ctx) {
    Vec2 frameOffset;
    s32 *list;
    s32 scx;
    s32 scy;
    s32 gfx;
    s32 idx;
    s32 flags;
    s32 n;
    u8 *p;
    s32 w;
    s16 x;
    s16 y;
    s32 sx;
    s32 sy;
    s32 sx1, sy1, dx1, ax1, ay1, sx2, sy2, ax2, dx2;
    u16 fl;

    gfx = ctx->gfxIds[ctx->slot];
    idx = ctx->slot;
    if (obj->draw == NULL) {
        return;
    }
    if (obj->records != NULL) {
    do { getFrameOffset(obj, &frameOffset.x, &frameOffset.y); } while (0);
    flags = obj->draw->flags;
    list = obj->records;
    p = (u8 *)(list + 1);
    if (flags < 0) {
        return;
    }
    n = list[0];
    for (; n > 0; n--) {
        sx = obj->scaleX;
        sy = obj->scaleY;
        fl = ((RecA *)p)->flags;
        if (fl & 0xF000) {
            s32 attr_a1;
            RecA *r = (RecA *)p;
            obj->draw->c0 = r->c0;
            w = (fl >> 9) & 0x78;
            obj->draw->c1 = r->c1;
            obj->draw->w = w;
            obj->draw->h = w;
            obj->draw->z = r->z;
            obj->draw->texX = (r->tex & 0x3F) << 4;
            obj->draw->texY = (r->tex >> 6) & 0x1FF;
            obj->draw->palette = r->flags & 0x1FF;
            obj->draw->offX = 0;
            obj->draw->offY = 0;
            attr_a1 = r->flags;
            attr_a1 = (attr_a1 << 17) & 0x3000000;
            sx1 = r->sx;
            ax1 = abs(sx1);
            sx = (sx * ax1) >> 12;
            sy1 = r->sy;
            ay1 = abs(sy1);
            sy = (sy * ay1) >> 12;
            attr_a1 |= (r->flags & 0x60) << 23;
            attr_a1 |= flags & 0xC00000;
            if (sx1 < 0) {
                attr_a1 ^= 0x800000;
            }
            if (sy1 < 0) {
                attr_a1 ^= 0x400000;
            }
            dx1 = r->dx;
            x = frameOffset.x + (obj->posX + dx1);
            {
            s32 dy1 = r->dy;
            y = frameOffset.y + (obj->posY + dy1);
            if (flags & 0x800000) {
                x += (0x80 - dx1) * 2 - w;
            }
            if (flags & 0x400000) {
                y += (0x80 - dy1) * 2 - w;
            }
            }
            if (attr_a1 & 0xC00000) {
                sx = sx * 995 / 1000;
                sy = sy * 995 / 1000;
            }
            obj->draw->scaleX = sx;
            obj->draw->scaleY = sy;
            p += sizeof(RecA);
            obj->draw->flags = attr_a1;
        } else {
            s32 attr_a2;
            RecB *r = (RecB *)p;
            obj->draw->c0 = r->c0;
            obj->draw->c1 = r->c1;
            obj->draw->w = r->w;
            obj->draw->h = r->h;
            obj->draw->z = r->z;
            obj->draw->texX = (r->tex & 0x3F) << 4;
            obj->draw->texY = (r->tex >> 6) & 0x1FF;
            obj->draw->palette = r->flags & 0x1FF;
            obj->draw->offX = 0;
            obj->draw->offY = 0;
            attr_a2 = r->flags;
            attr_a2 = (attr_a2 << 17) & 0x3000000;
            sx2 = r->sx;
            ax2 = abs(sx2);
            sx = (sx * ax2) >> 12;
            sy2 = r->sy;
            ay1 = abs(sy2);
            sy = (sy * ay1) >> 12;
            attr_a2 |= (r->flags & 0x60) << 23;
            attr_a2 |= flags & 0xC00000;
            if (sx2 < 0) {
                attr_a2 ^= 0x800000;
            }
            if (sy2 < 0) {
                attr_a2 ^= 0x400000;
            }
            dx2 = r->dx;
            x = frameOffset.x + (obj->posX + dx2);
            {
            s32 dy2 = r->dy;
            y = frameOffset.y + (obj->posY + dy2);
            if (flags & 0x800000) {
                x += (0x80 - dx2) * 2 - r->w;
            }
            if (flags & 0x400000) {
                y += (0x80 - dy2) * 2 - r->h;
            }
            }
            if (attr_a2 & 0xC00000) {
                sx = sx * 995 / 1000;
                sy = sy * 995 / 1000;
            }
            obj->draw->scaleX = sx;
            obj->draw->scaleY = sy;
            p += sizeof(RecB);
            obj->draw->flags = attr_a2;
        }
        obj->draw->x = x;
        obj->draw->y = y;
        obj->draw->vt->submit(obj->draw, gfx, idx);
    }
    obj->draw->flags = flags;
    } else {
        obj->draw->x += obj->posX;
        obj->draw->y += obj->posY;
        obj->draw->vt->submit(obj->draw, gfx, idx);
        obj->draw->x -= obj->posX;
        obj->draw->y -= obj->posY;
    }
}

