#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y, w, h; } Rect;
typedef struct {
    u32 flags;
    s16 x;
    s16 y;
    u16 w;
    u16 h;
    u16 pal;
    u8 s;
    u8 t;
    s16 palX;
    s16 palY;
    u8 r;
    u8 g;
    u8 b;
    u8 pad17;
    s16 x18;
    s16 x1A;
    u8 pad1C[4];
    s32 x20;
} Img5D;
extern s16 D_800AF1B0;
void fillMemory(s8 *, s8, s32);
s32 allocGameMemory(s32);
void freeGameMemory(s32);
void copyTileRectData(Rect *, s32);
void loadStreamedBlock(s32, s32, s32);
void drawSpriteImage(Img5D *, s32);

/* Draws the backdrop picture. The first call loads its two pixel blocks from ROM into a temporary buffer,
   then later calls build the image record and draw it. */
void drawBackdropImage(void) {
    Rect rect;
    Img5D img;
    s32 temp;

    if (D_800AF1B0 != 0) {
        temp = allocGameMemory(0x798A);
        loadStreamedBlock(0x165, temp, 0);
        rect.w = 0x8F;
        rect.x = 0;
        rect.y = 0;
        rect.h = 0x6B;
        copyTileRectData(&rect, temp);
        rect.y = 0x80;
        rect.w = 0x100;
        rect.x = 0;
        rect.h = 1;
        copyTileRectData(&rect, temp + 0x778A);
        freeGameMemory(temp);
        D_800AF1B0 = 0;
        return;
    }
    fillMemory((s8 *)&img, 0, 0x24);
    img.w = 0x11E;
    img.h = 0x6B;
    img.palY = 0x80;
    img.b = 0x80;
    img.g = 0x80;
    img.r = 0x80;
    img.x = -0x8F;
    img.y = -0x5C;
    img.palX = 0;
    img.flags = 0x1000000;
    drawSpriteImage(&img, 0);
}
