#include "decompdecomp_sync_9c3602adcc579bfc82cb.h"
#line 1 "func.c"
void initSelfLinkedObject(ScreenObj *, s32);
void enableSpriteDraw(void);
void clearSfxMuteRequest(void);
SpriteInfo *createSpriteFromDesc(SpriteDesc *);
void *createTextObj(s16, s16, s16, void *, s32);
void *createNumberObj(s16, s16, s16, void *, s32);
void *createPositionedSprite(s16, s16, s16, void *, s32);
void *allocSpriteStreamObject(void *);
s32 resolveStreamTable(void *, void *);
SpriteObj *createSpriteChild(void *);
void setSpriteAnimFrame(SpriteObj *, s32, s32);
extern s32 D_8007F15C[];
extern SpriteDesc D_800ADED0[];
extern SpriteDesc D_8007FF40[];
extern u8 D_80000E4C[], D_80000E5C[], D_80000E68[], D_80000E48[], D_80000E70[];
extern s32 D_800F3260[];
/* Sets up the game-over screen: two sprite pairs, text labels, a background quad, and the round sprite. */
void initGameOverScreen(ScreenObj *screen, s32 initParam, s32 roundIndex, s32 savedValue) {
    s32 i;

    initSelfLinkedObject(screen, initParam);
    screen->unk0 = D_8007F15C;
    enableSpriteDraw();
    clearSfxMuteRequest();
    for (i = 0; i < 2; i++) {
        screen->x30[i] = createSpriteFromDesc(&D_800ADED0[i]);
        screen->x30[i]->unk4 = 0;
        screen->x38[i] = createSpriteFromDesc(&D_8007FF40[i]);
        screen->x38[i]->unk4 = 0x1000000;
        screen->x38[i]->unk28 = 6;
    }
    screen->x5C = createTextObj(-0x78, -0x30, 0, D_80000E4C, 0);
    screen->x60 = createTextObj(0x28, -8, 0, D_80000E5C, 2);
    screen->x64 = createTextObj(-0x66, -0x18, 0, D_80000E68, 0);
    screen->x68 = createNumberObj(-0x32, -0x18, 0, 0, 0);
    screen->x6C = createTextObj(0, 0, 0, D_80000E48, 2);
    screen->x70 = createPositionedSprite(0, 0, 0, 0, 4);
    screen->x74 = createTextObj(0, 0x10, 0, D_80000E70, 4);
    screen->x78 = allocSpriteStreamObject(D_800F3260);
    while (resolveStreamTable(screen->x78, D_800F3260) != 0) {
    }
    screen->x7C = createSpriteChild(screen->x78);
    screen->x7C->x = -0x88;
    screen->x7C->y = 0x40;
    screen->x7C->unk18->unk28 = 0;
    setSpriteAnimFrame(screen->x7C, 0x16, 0);
    screen->x2C = savedValue;
    screen->x40 = roundIndex;
    screen->x44.len = 5;
    screen->x44.code = 0x28;
    screen->x44.x0 = -0xA0;
    screen->x44.y0 = -0x78;
    screen->x44.x1 = 0xA0;
    screen->x44.y1 = -0x78;
    screen->x44.x2 = -0xA0;
    screen->x44.y2 = 0x78;
    screen->x44.x3 = 0xA0;
    screen->x44.y3 = 0x78;
    screen->x44.r0 = 1;
    screen->x44.g0 = 1;
    screen->x44.b0 = 1;
    screen->x44.code |= 2;
}
