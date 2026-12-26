#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vtx;
typedef struct {
    u32 flags;
    s16 x;
    s16 y;
    u16 w;
    u16 h;
    u16 pal;
    u8 s;
    u8 t;
    s16 x10;
    s16 x12;
    u8 r;
    u8 g;
    u8 b;
    u8 pad17;
    s16 originX;
    s16 originY;
    u8 pad1C[4];
    s32 angle;
} Img5D;
extern Gfx *gfxCursor;
extern s16 spriteVtxBase;
extern s16 frameBufferIndex;
extern Vtx spriteVtxBuf[];
extern s32 viewOffsetX;
extern s32 viewOffsetY;
s32 lookupSinTable(u32);
s32 lookupCosTable(s32);

#define SHIFTL(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define WORDS(pkt, a, b)            \
    {                               \
        Gfx *_g = (Gfx *)(pkt);     \
        _g->w0 = (a);               \
        _g->w1 = (b);               \
    }
static inline void rotatePoint2D(s32 *xPtr, s32 *yPtr, s32 sin, s32 cos) {
    s32 y;
    s32 x;

    x = *xPtr;
    y = *yPtr;
    *xPtr = ((x * cos) - (y * sin)) >> 12;
    *yPtr = ((x * sin) + (y * cos)) >> 12;
}
static inline void setSpriteVertex(s32 index, s32 dx, s32 dy, Img5D *img, s32 texS, s32 texT) {
    Vtx *v;
    Vtx *base;
    index += spriteVtxBase + frameBufferIndex * 16;
    base = spriteVtxBuf;
    v = &base[index];
    v->x = img->x + dx + viewOffsetX;
    v->y = 0xEF - (viewOffsetY + (img->y + dy));
    v->z = -5;
    v->s = (img->s + texS) << 7;
    v->t = (img->t + texT) << 7;
    v->r = 0xFF;
    v->g = 0xFF;
    v->b = 0xFF;
    v->a = 0xFF;
}

/* Draws one sprite as a rotated textured quad: rotates its four corners by img->angle,
 * writes them into the vertex buffer, and emits the RDP display list for it. */
void func_8005F874(Img5D *img, s32 texAddr, s32 tlutAddr) {
    s32 cornerX0, cornerY0, cornerX1, cornerY1, cornerX2, cornerY2, cornerX3, cornerY3;
    s32 angle;
    s32 sinAngle;
    s32 cosAngle;

    cornerX3 = cornerX0 = -img->originX;
    cornerY1 = cornerY0 = -img->originY;
    cornerX1 = cornerX2 = cornerX0 + img->w;
    cornerY2 = cornerY3 = cornerY0 + img->h;
    texAddr += img->t << 10;
    img->t = 0;
    angle = img->angle / 360;
    sinAngle = lookupSinTable(angle);
    cosAngle = lookupCosTable(angle);
    rotatePoint2D(&cornerX0, &cornerY0, sinAngle, cosAngle);
    rotatePoint2D(&cornerX1, &cornerY1, sinAngle, cosAngle);
    rotatePoint2D(&cornerX2, &cornerY2, sinAngle, cosAngle);
    rotatePoint2D(&cornerX3, &cornerY3, sinAngle, cosAngle);
    setSpriteVertex(0, cornerX0, cornerY0, img, img->w, 0);
    setSpriteVertex(1, cornerX3, cornerY3, img, img->w, img->h);
    setSpriteVertex(2, cornerX2, cornerY2, img, 0, img->h);
    setSpriteVertex(3, cornerX1, cornerY1, img, 0, 0);
    WORDS(gfxCursor++, 0xB900031D, 0x5041C8);
    WORDS(gfxCursor++, 0xBA000C02, 0x2000);
    WORDS(gfxCursor++, 0xE7000000, 0);
    WORDS(gfxCursor++, 0xBB000001, 0x80008000);
    WORDS(gfxCursor++, 0xFD100000, tlutAddr);
    WORDS(gfxCursor++, 0xE8000000, 0);
    WORDS(gfxCursor++, 0xF5000100, 0x07000000);
    WORDS(gfxCursor++, 0xE6000000, 0);
    WORDS(gfxCursor++, 0xF0000000, 0x0703C000);
    WORDS(gfxCursor++, 0xE7000000, 0);
    WORDS(gfxCursor++, 0xFD4803FF, texAddr);
    WORDS(gfxCursor++, 0xF5480000 | SHIFTL((((((img->s + img->w - 1) - img->s + 1) >> 1) + 7) >> 3), 9, 9), 0x07000000);
    WORDS(gfxCursor++, 0xE6000000, 0);
    WORDS(gfxCursor++, 0xF4000000 | SHIFTL(img->s << 1, 12, 12) | SHIFTL(img->t << 2, 0, 12),
          0x07000000 | SHIFTL((img->s + img->w - 1) << 1, 12, 12) | SHIFTL((img->t + img->h - 1) << 2, 0, 12));
    WORDS(gfxCursor++, 0xE7000000, 0);
    WORDS(gfxCursor++, 0xF5400000 | SHIFTL((((((img->s + img->w - 1) - img->s + 1) >> 1) + 7) >> 3), 9, 9), 0);
    WORDS(gfxCursor++, 0xF2000000 | SHIFTL(img->s << 2, 12, 12) | SHIFTL(img->t << 2, 0, 12),
          SHIFTL((img->s + img->w - 1) << 2, 12, 12) | SHIFTL((img->t + img->h - 1) << 2, 0, 12));
    WORDS(gfxCursor++, 0x0400103F, (u32)(&spriteVtxBuf[spriteVtxBase] + frameBufferIndex * 16));
    WORDS(gfxCursor++, 0xBF000000, 0x204);
    WORDS(gfxCursor++, 0xBF000000, 0x406);
    WORDS(gfxCursor++, 0xBA000C02, 0);
    WORDS(gfxCursor++, 0xE7000000, 0);
    WORDS(gfxCursor++, 0xBB000000, 0);
    WORDS(gfxCursor++, 0xB900031D, 0x504240);
    spriteVtxBase += 4;
}

