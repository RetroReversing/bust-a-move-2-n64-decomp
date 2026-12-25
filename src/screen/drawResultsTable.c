#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; } Vec2s;
typedef struct { u8 pad0[8]; s16 x; s16 y; u8 padC[6]; u8 unk12; u8 unk13; s16 u; s16 v; u8 pad18[0x10]; s16 tx; s16 ty; s32 num; } Spr;
typedef struct { u8 pad0[0x1C]; s32 unk1C[4]; s32 cur; } Gfx;
typedef struct { u8 pad0[0x1C]; s32 score[5]; u8 pad30[0x14]; s16 stage[5]; u8 pad4E[0xC]; u8 name[5][4]; } Save;
typedef struct {
    u8 pad0[0x18]; Save *save; u8 pad1C[0x10]; Spr *unk2C; Spr *unk30; Spr *unk34; Spr *unk38; Spr *unk3C; Spr *unk40; Spr *unk44; Spr *unk48;
    Spr *unk4C; Spr *unk50; Spr *unk54; Spr *unk58; u8 pad5C[8]; s16 unk64; s16 unk66; s16 unk68; s16 unk6A; s16 unk6C; s16 unk6E; s16 unk70;
} Obj;
extern Vec2s iconPositions[];
extern Vec2s textOffsets[];
extern u8 *D_8007F068[];
extern u8 textAll[];

void drawSpriteRecords(Spr *, Gfx *);
void setSpriteAnimFrame(Spr *, s32, void *);
void setObjectText(Spr *, u8 *);
void drawNumber(Spr *, s32, s32);
void drawTextString(Spr *, s32, s32);
void drawLargeTextString(Spr *, s32, s32);
void drawCounterDigits(Spr *, s32, s32);
void drawSpriteObject(Spr *, s32, s32);
void wrapAnimCounters(Spr *, s32, s32);
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
#define MOVET(p, dx, dy) ((p)->tx += (dx), (p)->y += (dy))
#define ROWV(c) (((c) & ~0xF) << 1)
/* Draws the results table: for each of the five rows, the player or CPU icon, name, stage, and score, plus the highlighted row for each side and the win markers. */ void drawResultsTable(Obj *table, Gfx *gfxList) {
    s32 gfx = gfxList->unk1C[gfxList->cur];
    s32 cur = gfxList->cur;
    s32 i;
    s32 stage;

    wrapAnimCounters(table->unk2C, gfx, cur);
    drawSpriteObject(table->unk30, gfx, cur);
    drawTextString(table->unk34, gfx, cur);
    table->unk38->num = table->unk68 < 0 ? 0 : table->unk68;
    drawNumber(table->unk38, gfx, cur);
    table->unk3C->tx = -0x88;
    table->unk3C->y = -0x58;
    table->unk40->tx = -0x78;
    table->unk40->y = -0x48;
    for (i = 0; i < 5; i++) {
        if (i == table->unk64) {
            table->unk3C->u = iconPositions[0].x; table->unk3C->v = iconPositions[0].y;
            table->unk40->u = textOffsets[0].x; table->unk40->v = textOffsets[0].y;
        } else if (i == table->unk66) {
            table->unk3C->u = iconPositions[1].x; table->unk3C->v = iconPositions[1].y;
            table->unk40->u = textOffsets[2].x; table->unk40->v = textOffsets[2].y;
        } else {
            table->unk3C->u = iconPositions[2].x; table->unk3C->v = iconPositions[2].y;
            table->unk40->u = textOffsets[3].x; table->unk40->v = textOffsets[3].y;
        }
        table->unk3C->num = i + 1;
        drawCounterDigits(table->unk3C, gfx, cur);
        setObjectText(table->unk40, D_8007F068[i]);
        drawTextString(table->unk40, gfx, cur);
        MOVET(table->unk3C, 0, 0x28);
        MOVET(table->unk40, 0, 0x28);
    }
    table->unk3C->tx = -0x50;
    table->unk3C->y = -0x58;
    table->unk50->tx = -0x60;
    table->unk50->y = -0x58;
    table->unk44->tx = -0x40;
    table->unk44->y = -0x48;
    for (i = 0; i < 5; i++) {
        if (i == table->unk64) {
            table->unk3C->u = iconPositions[0].x; table->unk3C->v = iconPositions[0].y;
            table->unk50->u = iconPositions[0].x; table->unk50->v = iconPositions[0].y;
            table->unk44->u = textOffsets[0].x; table->unk44->v = textOffsets[0].y;
        } else if (i == table->unk66) {
            table->unk3C->u = iconPositions[1].x; table->unk3C->v = iconPositions[1].y;
            table->unk50->u = iconPositions[1].x; table->unk50->v = iconPositions[1].y;
            table->unk44->u = textOffsets[2].x; table->unk44->v = textOffsets[2].y;
        } else {
            table->unk3C->u = iconPositions[2].x; table->unk3C->v = iconPositions[2].y;
            table->unk50->u = iconPositions[2].x; table->unk50->v = iconPositions[2].y;
            table->unk44->u = textOffsets[3].x; table->unk44->v = textOffsets[3].y;
        }
        stage = table->save->stage[i];
        if (stage >= 0x1F) {
            setObjectText(table->unk50, textAll);
            drawLargeTextString(table->unk50, gfx, cur);
        } else {
            table->unk3C->num = stage;
            drawCounterDigits(table->unk3C, gfx, cur);
            drawTextString(table->unk44, gfx, cur);
        }
        MOVET(table->unk3C, 0, 0x28);
        MOVET(table->unk50, 0, 0x28);
        MOVET(table->unk44, 0, 0x28);
    }
    table->unk48->tx = 0x30;
    table->unk48->y = -0x48;
    table->unk4C->x = 0x38;
    table->unk4C->y = -0x48;
    for (i = 0; i < 5; i++) {
        if (i == table->unk64) {
            table->unk48->u = textOffsets[0].x; table->unk48->v = textOffsets[0].y;
            table->unk4C->u = 0;
            table->unk4C->v = 0x1E0;
        } else if (i == table->unk66) {
            table->unk48->u = textOffsets[2].x; table->unk48->v = textOffsets[2].y;
            table->unk4C->u = 0xB0;
            table->unk4C->v = 0x1E0;
        } else {
            table->unk48->u = textOffsets[3].x; table->unk48->v = textOffsets[3].y;
            table->unk4C->u = 0xD0;
            table->unk4C->v = 0x1E4;
        }
        table->unk48->num = table->save->score[i];
        drawNumber(table->unk48, gfx, cur);
        drawSpriteObject(table->unk4C, gfx, cur);
        MOVET(table->unk48, 0, 0x28);
        MOVE(table->unk4C, 0, 0x28);
    }
    table->unk50->tx = 0x50;
    table->unk50->y = -0x58;
    for (i = 0; i < 5; i++) {
        if (i == table->unk64) {
            table->unk50->u = iconPositions[0].x; table->unk50->v = iconPositions[0].y;
            if (table->unk6A < 3) {
                table->unk58->x = (table->unk6A << 4) + 0x50;
                table->unk58->y = i * 40 - 0x58;
                table->unk58->u = 0xC0;
                table->unk58->v = 0x1E0;
                table->unk58->unk12 = (table->unk6E & 0xF) << 4;
                table->unk58->unk13 = ROWV(table->unk6E);
                table->unk54->x = (table->unk6A << 4) + 0x50;
                table->unk54->y = i * 40 - 0x3C;
                drawSpriteObject(table->unk54, gfx, cur);
                drawSpriteObject(table->unk58, gfx, cur);
            }
        } else if (i == table->unk66) {
            table->unk50->u = iconPositions[1].x; table->unk50->v = iconPositions[1].y;
            if (table->unk6C < 3) {
                table->unk58->x = (table->unk6C << 4) + 0x50;
                table->unk58->y = i * 40 - 0x58;
                table->unk58->u = 0xD0;
                table->unk58->v = 0x1E0;
                table->unk58->unk12 = (table->unk70 & 0xF) << 4;
                table->unk58->unk13 = ROWV(table->unk70);
                table->unk54->x = (table->unk6C << 4) + 0x50;
                table->unk54->y = i * 40 - 0x3C;
                drawSpriteObject(table->unk54, gfx, cur);
                drawSpriteObject(table->unk58, gfx, cur);
            }
        } else {
            table->unk50->u = iconPositions[2].x; table->unk50->v = iconPositions[2].y;
        }
        setObjectText(table->unk50, table->save->name[i]);
        drawLargeTextString(table->unk50, gfx, cur);
        MOVET(table->unk50, 0, 0x28);
    }
}
