#include "decompdecomp_sync_3168912fe571b316a126.h"
#line 1 "func.c"
/* Sets up the game-over / name-entry screen: sprites, title text and a full-screen dark backdrop quad. */
void *createTextObj(s16, s16, s16, void *, s32);
void *createIndexedIconObj(s16, s16, s16, void *, s32);
SpriteObj *createSpriteFromDesc(SpriteDesc *);
void initSelfLinkedObject(GameOverScreen *);
void enableSpriteDraw(void);
void clearSfxMuteRequest(void);
extern s32 D_800ADEFC[];
extern SpriteDesc D_800ADED0[];
extern SpriteDesc D_8007FF40[];
extern SpriteDesc D_8007F050[];
extern u8 strNameEntry[], strGameOver[], emptyName[];

void setupGameOverScreen(GameOverScreen *screen, s32 unused, s32 mode) {
    s32 i;

    initSelfLinkedObject(screen);
    screen->unk0 = D_800ADEFC;
    enableSpriteDraw();
    clearSfxMuteRequest();
    for (i = 0; i < 2; i++) {
        screen->unk2C[i] = createSpriteFromDesc(&D_800ADED0[i]);
        screen->unk2C[i]->unk4 = 0;
        screen->unk34[i] = createSpriteFromDesc(&D_8007FF40[i]);
        screen->unk34[i]->unk4 = 0x1000000;
    }
    screen->unk58 = createTextObj(0, -0x30, 0, strNameEntry, 0);
    screen->unk5C = createTextObj(0, -8, 0, strGameOver, 0);
    screen->unk60 = createIndexedIconObj(0, 0, 0, emptyName, 0);
    screen->unk64 = createSpriteFromDesc(D_8007F050);
    screen->unk68 = createSpriteFromDesc(D_8007F050);
    screen->unk3C = mode;
    screen->unk40.len = 5;
    screen->unk40.code = 0x28;
    screen->unk40.x0 = -0xA0;
    screen->unk40.y0 = -0x78;
    screen->unk40.x1 = 0xA0;
    screen->unk40.y1 = -0x78;
    screen->unk40.x2 = -0xA0;
    screen->unk40.y2 = 0x78;
    screen->unk40.x3 = 0xA0;
    screen->unk40.y3 = 0x78;
    screen->unk40.r0 = 1;
    screen->unk40.g0 = 1;
    screen->unk40.b0 = 1;
    screen->unk40.code |= 2;
}

