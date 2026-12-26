#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; } Pt40;
typedef struct {
    u8 pad[8];
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    u8 pad10[8];
    u8 r;
    u8 g;
    u8 b;
} Img40;
typedef struct {
    u8 pad[0x40];
    Img40 *cursor1;
    Img40 *cursor2;
} Cursors40;
typedef struct {
    u8 pad[0x838];
    s16 showTitle;
} Game40;
typedef struct {
    u8 pad[0x1C];
    s32 gfxIds[4];
    s32 slot;
} Ctx40;
typedef struct {
    u8 pad[4];
    s32 flags;
    u8 pad8[0x10];
    Game40 *game;
    u8 pad1C[0xC];
    s16 mode;
    u8 pad2A[2];
    void *counterAnim;
    void *sparkAnim;
    void *pulseAnim;
    Img40 *items[5][3];
    void *headerText;
    void *scoreText;
    Cursors40 *cursors;
    Img40 *arrowLeft;
    Img40 *arrowRight;
    Img40 *arrowUp;
    Img40 *arrowDown;
    Img40 *cursorBadge;
    struct { void *t; } labels[6];
    void *titleText;
    u8 padB0[8];
    s16 selRow;
    s16 selCol;
    u8 padBC[2];
    u16 frameCount;
} Obj40;

void drawSpriteObject(void *, s32, s32);
void drawNumber(void *, s32, s32);
void wrapAnimCounters(void *, s32, s32);
void queueAnimatedSprite(void *, s32, s32);
void drawTextString(void *, s32, s32);
void drawLargeTextString(void *, s32, s32);

static inline void getCursor1X(Obj40 *o, s16 *x) { *x = o->cursors->cursor1->w; }
static inline void getCursor2X(Obj40 *o, s16 *x) { *x = o->cursors->cursor2->w; }

/* Draws the two-player select screen: the 3x3 character grid (highlighting each player's choice),
   the large labels, both players' cursor arrows and the title. */
void func_80040C70(Obj40 *o, Ctx40 *c) {
    s32 idx;
    s32 dl;
    s32 i;
    s32 j;
    Pt40 p;

    dl = c->gfxIds[c->slot];
    idx = c->slot;
    drawSpriteObject(o->headerText, dl, idx);
    drawNumber(o->scoreText, dl, idx);
    wrapAnimCounters(o->counterAnim, dl, idx);
    queueAnimatedSprite(o->sparkAnim, dl, idx);
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (o->selRow != i) {
                o->items[i][j]->r = 0x30;
                o->items[i][j]->g = 0x60;
                o->items[i][j]->b = 0x80;
            } else {
                o->items[i][j]->r = 0x80;
                o->items[i][j]->g = 0x80;
                o->items[i][j]->b = 0x80;
            }
            drawTextString(o->items[i][j], dl, idx);
        }
    }
    queueAnimatedSprite(o->pulseAnim, dl, idx);
    if (o->selRow != 0) {
        for (i = 0; i < 3; i++) {
            if (o->selCol != i) {
                o->items[o->selRow + 2][i]->r = 0x30;
                o->items[o->selRow + 2][i]->g = 0x60;
                o->items[o->selRow + 2][i]->b = 0x80;
            } else {
                o->items[o->selRow + 2][i]->r = 0x80;
                o->items[o->selRow + 2][i]->g = 0x80;
                o->items[o->selRow + 2][i]->b = 0x80;
            }
            drawLargeTextString(o->items[o->selRow + 2][i], dl, idx);
        }
    }
    if ((o->flags & 8) && o->mode != 2 && o->mode != 5 && o->mode != 6) {
        getCursor1X(o, &p.x); p.y = o->cursors->cursor1->h;
        if (o->selRow != 0) {
            o->arrowLeft->x = p.x - 0x40;
            o->arrowLeft->y = p.y - 8;
            drawSpriteObject(o->arrowLeft, dl, idx);
        }
        if (o->selRow != 2) {
            o->arrowRight->x = p.x + 0x30;
            o->arrowRight->y = p.y - 8;
            drawSpriteObject(o->arrowRight, dl, idx);
        }
        getCursor2X(o, &p.x); p.y = o->cursors->cursor2->h;
        if (o->selCol != 0) {
            o->arrowUp->x = p.x - 8;
            o->arrowUp->y = p.y - 0x30;
            drawSpriteObject(o->arrowUp, dl, idx);
        }
        if (o->selCol != 2) {
            o->arrowDown->x = p.x - 8;
            o->arrowDown->y = p.y + 0x20;
            drawSpriteObject(o->arrowDown, dl, idx);
        }
    }
    drawLargeTextString(o->labels[0].t, dl, idx);
    if (o->selRow != 0) {
        drawLargeTextString(o->labels[o->selRow].t, dl, idx);
    }
    if (*(s32 *)&o->selRow == 0x10000) {
        getCursor2X(o, &p.x); p.y = o->cursors->cursor2->h;
        o->cursorBadge->x = p.x + 0x50;
        o->cursorBadge->y = p.y - 0x30;
        if (o->mode != 6 || (o->frameCount & 1)) {
            drawSpriteObject(o->cursorBadge, dl, idx);
        }
    }
    if (o->game->showTitle != 0) {
        drawTextString(o->titleText, dl, idx);
    }
}

