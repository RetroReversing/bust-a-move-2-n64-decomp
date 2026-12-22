#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x18];
    u8 r;
    u8 g;
    u8 b;
} Col3D3;
typedef struct {
    u8 pad[0x18];
    Col3D3 *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
} Spr3D3;
typedef struct {
    u8 pad[0x848];
    s32 x848;
} Gm3D3;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x10];
    void *x18;
    u8 pad1C[0xC];
    s16 x28;
    u8 pad2A[2];
    Col3D3 *x2C;
    Spr3D3 *x30;
    Col3D3 *x34[11];
} Obj3D3;

extern Gm3D3 *transitionGame;
extern u8 transitionLoadBuf[];
extern s16 transitionDone;
void setMenuElementFrame(void *, s32);
void updateSaveMenu(void *, s32);
void setTransitionBgShade(s32);
void setTransitionBgOffscreen(void);
void resetTransitionBg(void);
void loadTransitionBackground(void);
Col3D3 *createSpriteObjectWithData(void *, s32, s32, s32);
s32 updateSpriteStreamLoad(Col3D3 *, void *);
Spr3D3 *createSpriteChild(s32);
void setSpriteAnimFrame(Spr3D3 *, s32, s32);

/* Step of a fade transition, driven by the state in x28: fades the sprites to and from
 * black in 0x40-frame steps, and at state 9 builds the transition sprite and hands over. */
void updateTransitionState(Obj3D3 *trans) {
    s32 timer;
    s32 level;
    u32 i;
    Gm3D3 *game;
    s32 unused[2];

    trans->x4++;
    switch (trans->x28) {
    case 2:
        timer = trans->x4;
        level = (timer * 2 > 0x80) ? 0x80 : timer * 2;
        trans->x2C->r = level;
        trans->x2C->g = level;
        trans->x2C->b = level;
        if (timer >= 0x40) {
            setMenuElementFrame(trans->x18, 0xE);
            trans->x4 = 0;
            trans->x28 = 3;
        }
        break;
    case 3:
        timer = trans->x4;
        if (timer >= 0x80) {
            trans->x4 = 0;
            trans->x28 = 4;
        }
        break;
    case 4:
        timer = trans->x4;
        level = 0x80 - timer * 2;
        if (level < 0) {
            level = 0;
        }
        trans->x2C->r = level;
        trans->x2C->g = level;
        trans->x2C->b = level;
        if (timer >= 0x42) {
            trans->x4 = 0;
            trans->x28 = 0;
            updateSaveMenu(trans->x18, 0);
        }
        break;
    case 5:
        timer = trans->x4;
        level = (timer * 2 > 0x80) ? 0x80 : timer * 2;
        setTransitionBgShade(level);
        if (timer >= 0x40) {
            trans->x4 = 0;
            trans->x28 = 6;
        }
        break;
    case 14:
        timer = trans->x4;
        level = (timer * 2 > 0x80) ? 0x80 : timer * 2;
        setTransitionBgShade(level);
        if (timer >= 0x40) {
            trans->x4 = 0;
            trans->x28 = 15;
        }
        break;
    case 6:
        timer = trans->x4;
        if (timer >= 0x80) {
            trans->x4 = 0;
            trans->x28 = 7;
        }
        break;
    case 15:
        timer = trans->x4;
        if (timer >= 0x80) {
            trans->x4 = 0;
            trans->x28 = 16;
        }
        break;
    case 7:
        timer = trans->x4;
        level = 0x80 - timer * 2;
        if (level < 0) {
            level = 0;
        }
        setTransitionBgShade(level);
        if (timer >= 0x40) {
            trans->x4 = 0;
            trans->x28 = 14;
            setTransitionBgOffscreen();
        }
        break;
    case 16:
        timer = trans->x4;
        level = 0x80 - timer * 2;
        if (level < 0) {
            level = 0;
        }
        setTransitionBgShade(level);
        if (timer >= 0x40) {
            trans->x4 = 0;
            trans->x28 = 2;
            setMenuElementFrame(trans->x18, 0xD);
        }
        break;
    case 8:
        timer = trans->x4;
        level = (timer * 2 > 0x80) ? 0x80 : timer * 2;
        for (i = 0; i < 11; i++) {
            trans->x34[i]->r = level;
            trans->x34[i]->g = level;
            trans->x34[i]->b = level;
        }
        if (timer >= 0x40) {
            trans->x4 = 0;
            trans->x28 = 9;
        }
        break;
    case 9:
        timer = trans->x4;
        if (timer >= 0x100) {
            game = transitionGame;
            trans->x2C = createSpriteObjectWithData(transitionLoadBuf, 0, 0, 1);
            while (updateSpriteStreamLoad(trans->x2C, transitionLoadBuf) != 0) {
            }
            trans->x2C->r = 0;
            trans->x2C->g = 0;
            trans->x2C->b = 0;
            trans->x30 = createSpriteChild(game->x848);
            trans->x30->x28 = -0x50;
            trans->x30->x2A = -0x18;
            trans->x30->x18->r = 0;
            trans->x30->x18->g = 0;
            trans->x30->x18->b = 0;
            setSpriteAnimFrame(trans->x30, 7, 0);
            loadTransitionBackground();
            transitionGame = 0;
            trans->x4 = 0;
            trans->x28 = 10;
        }
        break;
    case 10:
        timer = trans->x4;
        level = 0x80 - timer * 2;
        if (level < 0) {
            level = 0;
        }
        for (i = 0; i < 11; i++) {
            trans->x34[i]->r = level;
            trans->x34[i]->g = level;
            trans->x34[i]->b = level;
        }
        if (timer >= 0x40) {
            trans->x4 = 0;
            trans->x28 = 5;
            resetTransitionBg();
        }
        break;
    case 12:
        trans->x28 = 8;
        transitionDone = 1;
        break;
    }
}

