#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x2C];
    s32 x2C;
} Sprite;

typedef struct {
    u8 pad0[0x2C];
    Sprite *a[2][5];
    Sprite *b[2][5];
    Sprite *c[2][5];
    Sprite *d[2];
    Sprite *e[2];
    Sprite *f[2];
    Sprite *g[2][5];
    Sprite *h[2][5];
} Obj;

typedef struct {
    u8 pad0[0x1C];
    s32 tbl[4];
    s32 idx;
} Ctx;

void drawTextString(Sprite *, s32, s32);
void drawNumber(Sprite *, s32, s32);

/* Draws the score table: two columns of five rows (label, number and marker per row), then the footer strings of each column, all using the context's current table value. */ void drawScoreTable(Obj *panel, Ctx *ctx) {
    s32 i;
    s32 j;
    s32 idx;
    s32 value;
    s32 rowCode;

    value = ctx->tbl[ctx->idx];
    idx = ctx->idx;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 5; j++) {
            drawTextString(panel->g[i][j], value, idx);
            drawNumber(panel->b[i][j], value, idx);
            drawNumber(panel->a[i][j], value, idx);
            if (i == 0) {
                if (panel->c[0][j]->x2C >= 0x1F) {
                    drawTextString(panel->h[0][j], value, idx);
                } else {
                    drawNumber(panel->c[0][j], value, idx);
                }
            } else {
                rowCode = panel->c[1][j]->x2C;
                if (rowCode == 0xD || rowCode == 0x11) {
                    drawTextString(panel->h[1][j], value, idx);
                } else {
                    drawNumber(panel->c[1][j], value, idx);
                }
            }
        }
        drawTextString(panel->f[i], value, idx);
        drawTextString(panel->e[i], value, idx);
        drawTextString(panel->d[i], value, idx);
    }
}

