#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0, unk4; char pad8[0x10]; u8 r, g, b; char pad1B[0xD]; s16 unk28; } Info;
typedef struct { char pad0[0x18]; Info *unk18; char pad1C[0xC]; s16 x, y; } Spr;
typedef struct { s32 unk0, unk4; char pad8[0x20]; s16 unk28; char pad2A[6]; Spr *unk30, *unk34; char pad38[0x74]; Spr *unkAC; s32 unkB0; Spr *unkB4; char padB8[8]; s16 unkC0, unkC2, unkC4, unkC6, unkC8; } Obj;
void enableSpriteDraw(Obj *);
void setSpriteAnimFrame(Spr *, s32, s32);
void stepScreen(Obj *);
extern s16 messageSeenCount;
/* Places the message screen sprites for layout mode 1 or the other layout, resets the seen counter, then runs the screen each frame until its state clears. */ s32 runMessageScreen(Obj *screen, s32 mode) {
    Spr *leftSpr = screen->unk30;
    Spr *rightSpr;

    enableSpriteDraw(screen);
    rightSpr = screen->unk34;
    screen->unk28 = 1;
    screen->unkC4 = 2;
    messageSeenCount = 0;
    screen->unk4 = 0;
    screen->unkC0 = screen->unkC2 = 0;
    screen->unkC6 = 0x80;
    if (mode == 1) {
        leftSpr->x = -0x14A;
        leftSpr->y = -0x28;
        leftSpr->unk18->unk4 = 0x40;
        rightSpr->x = -0x4C;
        rightSpr->y = 0x25;
        rightSpr->unk18->unk4 = 0x40;
        rightSpr->unk18->unk28 = 1;
        screen->unkAC->x = -0x4C;
        screen->unkAC->y = 0x25;
        screen->unkAC->unk18->unk4 = 0x40;
        screen->unkB4->x = -0x4C;
        screen->unkB4->y = 0x25;
        screen->unkB4->unk18->unk4 = 0x40;
        screen->unkB4->unk18->r = 0x60;
        screen->unkB4->unk18->g = 0x60;
        screen->unkB4->unk18->b = 0x60;
        screen->unkB4->unk18->unk28 = 1;
        setSpriteAnimFrame(screen->unkB4, 4, 0);
        screen->unkC8 = 1;
        setSpriteAnimFrame(leftSpr, 0, 0);
    } else {
        leftSpr->x = 0x4A;
        leftSpr->y = -0x28;
        leftSpr->unk18->unk4 = 0x800040;
        rightSpr->x = -0xB4;
        rightSpr->y = 0x25;
        rightSpr->unk18->unk4 = 0x800040;
        rightSpr->unk18->unk28 = 1;
        screen->unkAC->x = -0xB4;
        screen->unkAC->y = 0x25;
        screen->unkAC->unk18->unk4 = 0x800040;
        screen->unkB4->x = -0xB4;
        screen->unkB4->y = 0x25;
        screen->unkB4->unk18->unk4 = 0x800040;
        screen->unkB4->unk18->r = 0x60;
        screen->unkB4->unk18->g = 0x60;
        screen->unkB4->unk18->b = 0x60;
        screen->unkB4->unk18->unk28 = 1;
        setSpriteAnimFrame(screen->unkB4, 4, 0);
        screen->unkC8 = -1;
        setSpriteAnimFrame(leftSpr, 5, 0);
    }
    while (screen->unk28 != 0) {
        stepScreen(screen);
    }
    return 0;
}

