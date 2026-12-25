#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; } Vec2s;
typedef struct { u8 pad0[8]; s16 x; s16 y; u8 padC[6]; u8 unk12; u8 unk13; s16 u; s16 v; u8 pad18[0x10]; s16 tx; s16 ty; s32 num; } Spr;
typedef struct { u8 pad0[0x1C]; s32 unk1C[4]; s32 cur; } Gfx;
typedef struct { u8 pad0[0x30]; s32 score[5]; u8 pad44[0xA]; s16 stage[16]; u8 name[5][4]; u8 pad82[8]; s16 unk8A[5]; } Save;
typedef struct {
    u8 pad0[0x18]; Save *save; u8 pad1C[0x10]; Spr *unk2C; Spr *unk30; Spr *unk34; Spr *unk38; Spr *unk3C; Spr *unk40; Spr *unk44; Spr *unk48;
    Spr *unk4C; Spr *unk50; Spr *unk54; Spr *unk58; Spr *unk5C; Spr *unk60; u8 pad64[8]; s16 unk6C; s16 unk6E; s16 unk70; s16 unk72; s16 unk74; s16 unk76; s16 unk78;
} Obj;
extern Vec2s iconPositions[];
extern Vec2s textOffsets[];
extern u8 *D_8007F068[];
extern s16 D_8007F0CE[];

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
/* Draws the ranking screen for one frame: five rows of stage, name, and score for the saved players, with icons and highlights on the current and selected rows. */ void drawRankingScreen(Obj *arg0, Gfx *arg1) {
    s32 gfx = arg1->unk1C[arg1->cur];
    s32 cur = arg1->cur;
    s32 i;
    s32 stage;

    wrapAnimCounters(arg0->unk2C, gfx, cur);
    drawSpriteObject(arg0->unk30, gfx, cur);
    drawTextString(arg0->unk34, gfx, cur);
    arg0->unk38->num = arg0->unk70 < 0 ? 0 : arg0->unk70;
    drawNumber(arg0->unk38, gfx, cur);
    arg0->unk3C->tx = -0x88;
    arg0->unk3C->y = -0x58;
    arg0->unk40->tx = -0x78;
    arg0->unk40->y = -0x48;
    for (i = 0; i < 5; i++) {
        if (i == arg0->unk6C) {
            arg0->unk3C->u = iconPositions[0].x; arg0->unk3C->v = iconPositions[0].y;
            arg0->unk40->u = textOffsets[0].x; arg0->unk40->v = textOffsets[0].y;
        } else if (i == arg0->unk6E) {
            arg0->unk3C->u = iconPositions[1].x; arg0->unk3C->v = iconPositions[1].y;
            arg0->unk40->u = textOffsets[2].x; arg0->unk40->v = textOffsets[2].y;
        } else {
            arg0->unk3C->u = iconPositions[2].x; arg0->unk3C->v = iconPositions[2].y;
            arg0->unk40->u = textOffsets[3].x; arg0->unk40->v = textOffsets[3].y;
        }
        arg0->unk3C->num = i + 1;
        drawCounterDigits(arg0->unk3C, gfx, cur);
        setObjectText(arg0->unk40, D_8007F068[i]);
        drawTextString(arg0->unk40, gfx, cur);
        MOVET(arg0->unk3C, 0, 0x28);
        MOVET(arg0->unk40, 0, 0x28);
    }
    arg0->unk3C->tx = -0x50;
    arg0->unk3C->y = -0x58;
    arg0->unk50->tx = -0x60;
    arg0->unk50->y = -0x58;
    arg0->unk44->tx = -0x40;
    arg0->unk44->y = -0x48;
    arg0->unk60->tx = -0x2F;
    arg0->unk60->ty = -0x58;
    for (i = 0; i < 5; i++) {
        if (i == arg0->unk6C) {
            arg0->unk3C->u = iconPositions[0].x; arg0->unk3C->v = iconPositions[0].y;
            arg0->unk50->u = iconPositions[0].x; arg0->unk50->v = iconPositions[0].y;
            arg0->unk44->u = textOffsets[0].x; arg0->unk44->v = textOffsets[0].y;
        } else if (i == arg0->unk6E) {
            arg0->unk3C->u = iconPositions[1].x; arg0->unk3C->v = iconPositions[1].y;
            arg0->unk50->u = iconPositions[1].x; arg0->unk50->v = iconPositions[1].y;
            arg0->unk44->u = textOffsets[2].x; arg0->unk44->v = textOffsets[2].y;
        } else {
            arg0->unk3C->u = iconPositions[2].x; arg0->unk3C->v = iconPositions[2].y;
            arg0->unk50->u = iconPositions[2].x; arg0->unk50->v = iconPositions[2].y;
            arg0->unk44->u = textOffsets[3].x; arg0->unk44->v = textOffsets[3].y;
        }
        stage = arg0->save->stage[i];
        if (stage >= 13) {
            if (stage >= 14) {
                stage -= 13;
                if (stage >= 4) { setObjectText(arg0->unk50, "ALL"); drawLargeTextString(arg0->unk50, gfx, cur); setSpriteAnimFrame(arg0->unk60, arg0->save->unk8A[i] - 1, NULL); } else { arg0->unk3C->num = stage; drawCounterDigits(arg0->unk3C, gfx, cur); drawTextString(arg0->unk44, gfx, cur); setSpriteAnimFrame(arg0->unk60, D_8007F0CE[arg0->save->stage[i]], NULL); }
            } else { setObjectText(arg0->unk50, "ALL"); drawLargeTextString(arg0->unk50, gfx, cur); setSpriteAnimFrame(arg0->unk60, arg0->save->unk8A[i] - 1, NULL); }
        } else { arg0->unk3C->num = stage; drawCounterDigits(arg0->unk3C, gfx, cur); drawTextString(arg0->unk44, gfx, cur); setSpriteAnimFrame(arg0->unk60, D_8007F0CE[arg0->save->stage[i]], NULL); }
        drawSpriteRecords(arg0->unk60, arg1);
        MOVET(arg0->unk3C, 0, 0x28);
        MOVET(arg0->unk50, 0, 0x28);
        MOVET(arg0->unk44, 0, 0x28);
        arg0->unk60->tx += 0;
        arg0->unk60->ty += 0x28;
    }
    arg0->unk48->tx = 0x30;
    arg0->unk48->y = -0x48;
    arg0->unk4C->x = 0x38;
    arg0->unk4C->y = -0x48;
    for (i = 0; i < 5; i++) {
        if (i == arg0->unk6C) {
            arg0->unk48->u = textOffsets[0].x; arg0->unk48->v = textOffsets[0].y;
            arg0->unk4C->u = 0;
            arg0->unk4C->v = 0x1E0;
        } else if (i == arg0->unk6E) {
            arg0->unk48->u = textOffsets[2].x; arg0->unk48->v = textOffsets[2].y;
            arg0->unk4C->u = 0xB0;
            arg0->unk4C->v = 0x1E0;
        } else {
            arg0->unk48->u = textOffsets[3].x; arg0->unk48->v = textOffsets[3].y;
            arg0->unk4C->u = 0xD0;
            arg0->unk4C->v = 0x1E4;
        }
        arg0->unk48->num = arg0->save->score[i];
        drawNumber(arg0->unk48, gfx, cur);
        drawSpriteObject(arg0->unk4C, gfx, cur);
        MOVET(arg0->unk48, 0, 0x28);
        MOVE(arg0->unk4C, 0, 0x28);
    }
    arg0->unk50->tx = 0x50;
    arg0->unk50->y = -0x58;
    for (i = 0; i < 5; i++) {
        if (i == arg0->unk6C) {
            arg0->unk50->u = iconPositions[0].x; arg0->unk50->v = iconPositions[0].y;
            if (arg0->unk72 < 3) {
                arg0->unk58->x = (arg0->unk72 << 4) + 0x50;
                arg0->unk58->y = i * 40 - 0x58;
                arg0->unk58->u = 0xC0;
                arg0->unk58->v = 0x1E0;
                arg0->unk58->unk12 = (arg0->unk76 & 0xF) << 4;
                arg0->unk58->unk13 = ROWV(arg0->unk76);
                arg0->unk54->x = (arg0->unk72 << 4) + 0x50;
                arg0->unk54->y = i * 40 - 0x3C;
                drawSpriteObject(arg0->unk54, gfx, cur);
                drawSpriteObject(arg0->unk58, gfx, cur);
            }
        } else if (i == arg0->unk6E) {
            arg0->unk50->u = iconPositions[1].x; arg0->unk50->v = iconPositions[1].y;
            if (arg0->unk74 < 3) {
                arg0->unk58->x = (arg0->unk74 << 4) + 0x50;
                arg0->unk58->y = i * 40 - 0x58;
                arg0->unk58->u = 0xD0;
                arg0->unk58->v = 0x1E0;
                arg0->unk58->unk12 = (arg0->unk78 & 0xF) << 4;
                arg0->unk58->unk13 = ROWV(arg0->unk78);
                arg0->unk54->x = (arg0->unk74 << 4) + 0x50;
                arg0->unk54->y = i * 40 - 0x3C;
                drawSpriteObject(arg0->unk54, gfx, cur);
                drawSpriteObject(arg0->unk58, gfx, cur);
            }
        } else {
            arg0->unk50->u = iconPositions[2].x; arg0->unk50->v = iconPositions[2].y;
        }
        setObjectText(arg0->unk50, arg0->save->name[i]);
        drawLargeTextString(arg0->unk50, gfx, cur);
        MOVET(arg0->unk50, 0, 0x28);
    }
}

