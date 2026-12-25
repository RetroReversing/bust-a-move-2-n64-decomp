#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Vec2;

typedef struct {
    u8 p0[4];
    s16 posX, posY;
    u8 p8[6];
    u8 glyph, glyphRow;
} Spr;

typedef struct {
    s32 x0;
    Spr spr;
    u8 p14[0x14];
    s16 x28;
    u16 flags;
    s32 frames;
} TimerObj;

void queueSprite(Spr *, s32, u16);

/* Draws a two-digit field (tens, then units) at the current glyph position. */
static inline void drawTwoDigits(TimerObj *obj, s32 sheet, s32 value, Spr *p)
{
  s32 tens;
  p->glyphRow = 0x18;
  p->posX += 8;
  tens = value / 10;
  p->glyph = tens * 8;
  queueSprite(p, sheet, obj->flags);
  p->glyph = (value - tens * 10) * 8;
  p->posX += 8;
  queueSprite(p, sheet, obj->flags);
}

/* Draws the elapsed time as MM:SS.cc. The frame count is 60 per second, so 3600 per minute. */
void drawElapsedTime(TimerObj *obj, s32 sheet) {
    Vec2 origin;
    s32 frames;
    s32 minutes;
    s32 field;
    s32 tens;
    Spr *p;

    p = &obj->spr;
    frames = obj->frames;
    field = frames / 3600;
    origin.x = obj->x28;
    origin.y = obj->spr.posY;
    p->posX = origin.x;
    tens = field / 10;
    p->glyph = tens * 8;
    queueSprite(p, sheet, obj->flags);
    p->glyph = (field - tens * 10) * 8;
    p->posX += 8;
    queueSprite(p, sheet, obj->flags);
    p->glyph = 0x20;
    p->glyphRow = 0x28;
    p->posX += 8;
    queueSprite(p, sheet, obj->flags);
    minutes = field;
    field = (frames - minutes * 3600) / 60;
    drawTwoDigits(obj, sheet, field, p);
    p->glyph = 0x30;
    p->glyphRow = 0x28;
    p->posX += 8;
    queueSprite(p, sheet, obj->flags);
    frames -= minutes * 3600;
    frames -= frames / 60 * 60;
    field = frames * 100 / 60;
    drawTwoDigits(obj, sheet, field, p);
}

