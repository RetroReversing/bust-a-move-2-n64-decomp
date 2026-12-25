#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x1C]; s32 gfxSlot[4]; s32 gfxIndex; } DrawCtx;
typedef struct VObj VObj;
typedef struct { char pad0[0x1C]; void (*draw)(VObj *, DrawCtx *); } VTbl;
struct VObj { VTbl *vt; };
typedef struct { VObj *ball; s32 pad4; } Cell;
typedef struct { s16 a; s16 on; } TextRow;
typedef struct {
    s32 x0; s32 frameCount; char pad8[0x14]; s16 x1C; char pad1E[0xC]; u16 flags; char pad2C[0x8C];
    void *headerSprite; char padBC[4]; Cell *grid; char padC4[8]; void *xCC[6]; s16 xE4; char padE6[6];
    s16 phaseTimer; s16 phase; char padF0[4]; u8 w; char padF5[3]; void *textRowSprite[13]; TextRow textRow[13];
    char pad160[0x80]; void *x1E0[24]; s16 x240;
} Board;
void drawTextString(void *, s32, s32);
void drawSpriteObject(void *, s32, s32);
extern s16 ballUpdatesPaused;
extern u8 D_800AF1AA;

/* Draws one frame of the board: the text rows that are switched on, HUD sprites and the
   ball grid. Ball drawing is skipped while ballUpdatesPaused is set. */
void drawBoardSprites(Board *o, DrawCtx *c) {
    s32 i, j;
    VObj *b;

    if (o->phase >= 2 && (o->phase < 5 || o->phaseTimer < 0xF1 || o->x240 == 0)) {
        for (i = 0; i < 13; i++) {
            if (o->textRow[i].on != 0) {
                drawTextString(o->textRowSprite[i], c->gfxSlot[c->gfxIndex], c->gfxIndex);
            }
        }
    }
    if (o->flags & 0x2000) {
        o->frameCount++;
    }
    if (o->x1C != 0) {
        if ((u8)(o->w / 17) == 0) {
            drawSpriteObject(o->x1E0[0], c->gfxSlot[c->gfxIndex], c->gfxIndex);
        } else {
            drawSpriteObject(o->x1E0[1], c->gfxSlot[c->gfxIndex], c->gfxIndex);
            drawSpriteObject(o->x1E0[2], c->gfxSlot[c->gfxIndex], c->gfxIndex);
        }
    }
    if (o->x1C >= 2) {
        for (i = 3; i < o->x1C * 2; i += 2) {
            drawSpriteObject(o->x1E0[i], c->gfxSlot[c->gfxIndex], c->gfxIndex);
            drawSpriteObject(o->x1E0[i + 1], c->gfxSlot[c->gfxIndex], c->gfxIndex);
        }
    }
    drawSpriteObject(o->headerSprite, c->gfxSlot[c->gfxIndex], c->gfxIndex);
    if (o->xE4 != 0) {
        if (o->xE4 >= 4) {
            drawSpriteObject(o->xCC[(o->xE4 - 4) / 4], c->gfxSlot[c->gfxIndex], c->gfxIndex);
        }
        if (!(++o->xE4 & 3) && o->xE4 == 0x1C) {
            o->xE4 = 0;
        }
    }
    if (ballUpdatesPaused == 0) {
        D_800AF1AA = 1;
        for (i = 0; i < o->w; i++) {
            for (j = 0; j < 13; j++) {
                b = (o->grid + i)[j * o->w].ball;
                if (b != NULL) {
                    b->vt->draw(b, c);
                }
            }
        }
        D_800AF1AA = 0;
    }
}
