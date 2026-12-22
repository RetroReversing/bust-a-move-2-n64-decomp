#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 stepScreen(void *);
void setSpriteAnimFrame(void *, s32, s32);

typedef struct Sprite { u8 p[0xA]; s16 unkA; u8 q[0x1C]; s16 x, y; } Sprite;
typedef struct ScreenLayout { u8 p[0x34]; Sprite *center; Sprite *left; Sprite *right; } ScreenLayout;
typedef struct ScreenTransition {
    s32 unk0; s32 frame; u8 p8[0x20]; s16 phase; u8 q[0x26]; Sprite *banner; Sprite *slide; u8 r[0x14];
    s16 unk6C; s16 unk6E; s16 unk70;
} ScreenTransition;

extern s16 D_8007BA98, D_800EE24A[];

/* Runs one frame of the screen transition. On its first frame it places the sprites, starts the
 * banner animation and raises the busy flag D_8007BA98; returns 1 once the transition is idle again. */
s32 updateScreenTransition(ScreenTransition *transition, ScreenLayout *layout) {
    s32 done = 0;
    if (transition->phase == 1) {
        transition->phase = 2;
        transition->frame = 0;
        transition->slide->x = -0xA0;
        transition->slide->y = -0x78;
        setSpriteAnimFrame(transition->banner, 8, 0);
        transition->unk6C = -1;
        transition->unk70 = 0;
        transition->unk6E = 0;
        layout->left->x = 0x49;
        layout->left->unkA = 0x68;
        layout->right->x = 0x85;
        layout->right->unkA = 0x68;
        D_8007BA98 = 1;
        layout->center->x = 0x80;
        layout->center->y = 0x56;
        D_800EE24A[0] = 0x6E;
    }
    stepScreen(transition);
    if (transition->phase == 0) {
        D_8007BA98 = 0;
        done = 1;
    }
    return done;
}

