#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0xA]; s16 xA; char padC[0x1C]; s16 x28; char pad2A[2]; s32 x2C; } Txt;
typedef struct { char pad0[0xB0]; char names[1][3][4]; } Bank0;
typedef struct { char pad0[0x1C]; s32 x1C[4]; s32 x2C; } Ctx;
typedef struct VObj VObj;
typedef struct { char pad0[0x1C]; void (*f1C)(VObj *, Ctx *); } VTbl;
struct VObj { VTbl *vt; };
typedef struct { char pad0[0x470]; s32 v[1][3]; } Bank;
typedef struct {
    s32 x0; s32 x4; char pad8[0x10]; u8 *x18; char pad1C[0x10]; VObj *x2C; void *x30[2]; void *x38[2]; void *x40;
    u8 x44[0x18]; Txt *x5C; Txt *x60; Txt *x64; Txt *x68; Txt *x6C; Txt *x70; Txt *x74; char pad78[4]; void *x7C;
    char pad80[4]; s16 x84;
} Obj;
void drawTextString(Txt *, s32, s32);
void drawNumber(Txt *, s32, s32);
void setObjectText(Txt *, char *);
void drawElapsedTime(Txt *, s32, s32);
void drawSpriteRecords(void *, Ctx *);
void noopRowFill(void *, s32, s32);
void drawSpriteObject(void *, s32, s32);
void wrapAnimCounters(void *, s32, s32);
extern char *D_8007F150[];

/* Draws the best-times screen for the current stage: title, three ranked rows of name and elapsed time, optional footer, then the sprite and text layers. */ void drawBestTimesScreen(Obj *screen, Ctx *ctx) {
    s32 rank;
    s32 layer = ctx->x1C[ctx->x2C];
    s32 viewIndex = ctx->x2C;

    drawTextString(screen->x5C, layer, viewIndex);
    drawTextString(screen->x64, layer, viewIndex);
    screen->x68->x2C = screen->x84 + 1;
    drawNumber(screen->x68, layer, viewIndex);
    for (rank = 0; rank < 3; rank++) {
        screen->x6C->x28 = -0x88;
        screen->x6C->xA = rank * 16;
        setObjectText(screen->x6C, D_8007F150[rank]);
        drawTextString(screen->x6C, layer, viewIndex);
        screen->x70->x28 = -0x68;
        screen->x70->xA = rank * 16;
        screen->x70->x2C = ((Bank *)screen->x18)->v[screen->x84][rank];
        drawElapsedTime(screen->x70, layer, viewIndex);
        screen->x74->x28 = -0x20;
        screen->x74->xA = rank * 16;
        setObjectText(screen->x74, ((Bank0 *)screen->x18)->names[screen->x84][rank]);
        drawTextString(screen->x74, layer, viewIndex);
    }
    if (screen->x4 & 0x20) {
        drawTextString(screen->x60, layer, viewIndex);
    }
    drawSpriteRecords(screen->x7C, ctx);
    noopRowFill(screen->x44, layer, 0);
    for (rank = 0; rank < 2; rank++) {
        drawSpriteObject(screen->x30[rank], layer, viewIndex);
        drawSpriteObject(screen->x38[rank], layer, viewIndex);
    }
    wrapAnimCounters(screen->x40, layer, viewIndex);
    screen->x2C->vt->f1C(screen->x2C, ctx);
}

