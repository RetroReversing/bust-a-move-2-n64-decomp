#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[8]; s16 x; s16 y; u8 padC[0xC]; u8 r; u8 g; u8 b; u8 pad1B; s16 unk1C; s16 unk1E; s16 unk20; s16 unk22; u8 pad24[4]; s16 unk28; } Spr;
typedef struct { s16 x; s16 y; u8 r; u8 g; u8 b; u8 *str; } Line;
typedef struct { u8 pad0[0x1C]; s32 unk1C[4]; s32 cur; } Gfx;
typedef struct {
    s32 unk0; s32 time; u8 pad8[0x10]; s32 unk18; u8 pad1C[0xC]; s16 state; u8 pad2A[0x1A]; Spr *unk44; Spr *text; u8 pad4C[0x60];
    Spr *unkAC; Spr *unkB0; s32 unkB4; Spr *unkB8; Spr *unkBC; s16 unkC0; s16 unkC2; s16 unkC4; s16 unkC6;
} Obj;
extern Line messageLines[];
extern s16 messageLineChars[];
extern s16 messageSeenCount;
void setObjectText(Spr *, u8 *);
void drawPackedText(Spr *, s32, s32);
void copyStringLimited(u8 *, u8 *, s32);
void setMenuElementFrame(s32, s32);
void addObjectDrawNode(Spr *, s32, s32);
void drawSpriteRecords(Spr *, Gfx *);
void wrapAnimCounters(Spr *, s32, s32);
void drawSpriteObject(Spr *, s32, s32);
void drawSpritePair(Obj *, Gfx *);
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))

/* Drives the message box: reveals each message line one character at a time
 * (advancing to the next line once the current one is shown), then slides the
 * panel up and down and plays a sound each time a message has been shown. */
void updateMessageBox(Obj *box, Gfx *gfxState) {
    u8 text[0x100];
    s32 gfxId = gfxState->unk1C[gfxState->cur];
    s32 cur = gfxState->cur;
    s32 time = box->time;
    s32 i;

    if (time >= 0x3B && time < 0x21A) {
        if (box->unkC0 < 4 && box->state >= 2 && !(time & 3)) {
            if (++box->unkC2 >= messageLineChars[box->unkC0]) {
                box->unkC2 = 0;
                box->unkC0++;
            }
        }
        for (i = 0; i < box->unkC0; i++) {
            box->text->unk28 = messageLines[i].x;
            box->text->y = messageLines[i].y;
            box->text->r = messageLines[i].r;
            box->text->g = messageLines[i].g;
            box->text->b = messageLines[i].b;
            setObjectText(box->text, messageLines[i].str);
            drawPackedText(box->text, gfxId, cur);
        }
        if (box->unkC2 != 0) {
            box->text->unk28 = messageLines[i].x;
            box->text->y = messageLines[i].y;
            box->text->r = messageLines[i].r;
            box->text->g = messageLines[i].g;
            box->text->b = messageLines[i].b;
            copyStringLimited(text, messageLines[i].str, box->unkC2);
            text[box->unkC2] = 0;
            setObjectText(box->text, text);
            drawPackedText(box->text, gfxId, cur);
        }
        switch (box->unkC4) {
        case 0:
            box->unkC6 += 0x80;
            box->unkB0->unk20 = 0x1000;
            box->unkB0->unk22 = box->unkC6;
            if (box->unkC6 == 0x1000) {
                box->unkC4++;
                box->unkC6 = 0;
            }
            break;
        case 1:
            box->unkC6 += 0x80;
            if (box->unkC6 == 0x1000) {
                box->unkC4++;
                MOVE(box->unkB0, 0, 0x18);
                box->unkB0->unk1C = 0x60;
                box->unkB0->unk1E = 0x18;
            }
            break;
        case 2:
            box->unkC6 -= 0x80;
            box->unkB0->unk20 = 0x1000;
            box->unkB0->unk22 = box->unkC6;
            if (box->unkC6 == 0) {
                if (messageSeenCount < 3) {
                    setMenuElementFrame(box->unk18, 0x19);
                }
                box->unkC4 = 0;
                MOVE(box->unkB0, 0, -0x18);
                box->unkB0->unk1C = 0x60;
                box->unkB0->unk1E = 0;
                messageSeenCount++;
            }
            break;
        }
        addObjectDrawNode(box->unkB0, gfxId, cur);
    }
    if (time >= 0x23B) {
        drawSpriteRecords(box->unkAC, gfxState);
    }
    wrapAnimCounters(box->unk44, gfxId, cur);
    drawSpriteObject(box->unkB8, gfxId, cur);
    drawSpriteObject(box->unkBC, gfxId, cur);
    drawSpritePair(box, gfxState);
}

