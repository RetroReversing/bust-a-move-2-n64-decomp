#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xA]; s16 xA; u8 pad0C[0x1C]; s16 x, y; } Sprite;
typedef struct { s32 unk0; u32 timer; u8 pad8[0x20]; s16 state; s16 unk2A; } Screen;
typedef struct { u8 pad0[0x34]; Sprite *x34, *x38, *x3C; } Layout;
s32 stepScreen(Screen *);
extern s16 D_8007BA98;
extern s16 D_800EE24A[];

/* Runs the info screen: on its first frame it places the text and sprites, then steps it until it finishes. */
s32 stepInfoScreen(Screen *screen, Layout *layout) {
    s32 done = 0;

    if (screen->state == 1) {
        screen->timer = 0;
        screen->state = 2;
        layout->x38->x = 0x3D;
        layout->x38->xA = 0x6C;
        layout->x3C->x = 0x75;
        D_8007BA98 = 1;
        layout->x3C->xA = 0x6C;
        layout->x34->x = 0x80;
        layout->x34->y = 0x56;
        D_800EE24A[0] = 0x6E;
    }
    stepScreen(screen);
    if (screen->state == 0) {
        D_8007BA98 = 0;
        done = 1;
    }
    return done;
}
