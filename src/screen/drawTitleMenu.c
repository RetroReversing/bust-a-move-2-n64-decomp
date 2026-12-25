#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xA];
    s16 y;
    u8 padC[0x1C];
    s16 x;
} Spr;

typedef struct {
    u8 pad0[0x34];
    s16 x34;
} Child;

typedef struct {
    s16 start;
    s16 n;
} Range;

typedef struct {
    u8 pad0[0x2C];
    void *x2C;
    u8 pad30[4];
    void *x34;
    u8 pad38[4];
    Child *x3C[8];
    Spr *x5C;
    Spr *x60;
    Spr *x64;
    Spr *x68;
    s16 x6C;
} Obj;

typedef struct {
    u8 pad0[0x1C];
    s32 tbl[4];
    s32 idx;
} Ctx;

extern u8 D_80002EC8[];
extern u8 D_80002ED8[];
extern void *D_800AE104[];
extern Range D_800AE174[];

void drawSpriteRecords(Child *, Ctx *);
void drawPlayField(void *, Ctx *);
void drawSceneLayers(void *, Ctx *);
void wrapAnimCounters(Spr *, s32, s32);
void drawSpriteObject(Spr *, s32, s32);
void setObjectText(Spr *, void *);
void drawTextString(Spr *, s32, s32);

static inline void movePos(Spr *s, s32 dx, s32 dy) {
    s->x += dx;
    s->y += dy;
}

/* Draws the title menu: the play field, the PLAY and INSTRUCTIONS entries, and the list of lines for the highlighted entry. */
void drawTitleMenu(Obj *menu, Ctx *ctx) {
    s32 i;
    s32 index;
    s32 value;

    value = ctx->tbl[ctx->idx];
    index = ctx->idx;
    for (i = 0; i < 8; i++) {
        if (menu->x3C[i]->x34 != 0) {
            drawSpriteRecords(menu->x3C[i], ctx);
        }
    }
    drawPlayField(menu->x2C, ctx);
    drawSceneLayers(menu->x34, ctx);
    wrapAnimCounters(menu->x5C, value, index);
    drawSpriteObject(menu->x60, value, index);
    drawSpriteObject(menu->x64, value, index);
    menu->x68->x = 8;
    menu->x68->y = -0x60;
    setObjectText(menu->x68, D_80002EC8);
    drawTextString(menu->x68, value, index);
    menu->x68->x = 8;
    menu->x68->y = -0x50;
    setObjectText(menu->x68, D_80002ED8);
    drawTextString(menu->x68, value, index);
    if ((u16)menu->x6C < 8) {
        menu->x68->x = 8;
        menu->x68->y = -0x30;
        for (i = 0; i < D_800AE174[menu->x6C].n; i++) {
            setObjectText(menu->x68, D_800AE104[D_800AE174[menu->x6C].start + i]);
            drawTextString(menu->x68, value, index);
            menu->x68->x += 0; menu->x68->y += 0x10;
        }
    }
}
