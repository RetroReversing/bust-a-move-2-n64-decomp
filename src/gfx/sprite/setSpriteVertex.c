#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vtx;
typedef struct { s32 unk0; u16 posX; u16 posY; char pad8[6]; u8 texS; u8 texT; } SpriteSrc;
extern s16 spriteVtxBase;
extern s16 frameBufferIndex;
extern Vtx spriteVtxBuf[];
extern s16 spriteOffsetX;
extern s16 D_800F6AEA;
/* Writes one white, unlit vertex of a sprite quad into spriteVtxBuf: screen position from src plus dx/dy, texture coords from src plus texX/texY in 1/32 texel units. */
void setSpriteVertex(s32 vtxIndex, s32 dx, s32 dy, SpriteSrc *src, s32 texX, s32 texY) {
    Vtx *v;
    Vtx *base;
    vtxIndex += spriteVtxBase + frameBufferIndex * 16;
    base = spriteVtxBuf;
    v = &base[vtxIndex];
    v->x = spriteOffsetX + (src->posX + dx);
    v->y = 0xEF - (D_800F6AEA + (src->posY + dy));
    v->z = -5;
    v->s = (src->texS + texX) << 7;
    v->t = (src->texT + texY) << 7;
    v->r = 0xFF;
    v->g = 0xFF;
    v->b = 0xFF;
    v->a = 0xFF;
}
