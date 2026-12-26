#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x34]; s16 x34; } Act;
typedef struct { u8 p0[0x1AE]; s16 x1AE; } B;
typedef struct { u8 p0[0x54]; s16 x54; } D;
typedef struct { u8 p0[0x48]; s16 x48; u8 p4A[0x2A]; D *x74; } E;
typedef struct { u8 p0[0x2C]; B *x2C; s32 x30; E *x34; s32 x38; Act *x3C, *x40, *x44, *x48, *x4C; u8 p50[0x1C]; s16 x6C; } Obj;
void setSpriteAnimFrame(Act *, s32, void *);
void initGameState(B *);
void loadSoloShooterBalls(E *, Obj *);
extern s32 nameBackMasks;
/* Updates the button sprites for the pressed buttons; after the cancel mask has been held for six frames it moves the game to its next state. */ void updateInputSprites(Obj *obj, s32 buttons) {
    if (buttons & 0x200) {
        setSpriteAnimFrame(obj->x4C, 9, 0);
    } else if (buttons & 0x100) {
        setSpriteAnimFrame(obj->x4C, 10, 0);
    } else {
        obj->x4C->x34 = 0;
    }
    if (buttons & nameBackMasks) {
        if (++obj->x6C == 6) {
            obj->x2C->x1AE = 0x54;
            initGameState(obj->x2C);
            loadSoloShooterBalls(obj->x34, obj);
            obj->x34->x74->x54 = 0;
            obj->x34->x48 = 0;
        }
    } else {
        if (buttons & 0x4000) {
            setSpriteAnimFrame(obj->x3C, 13, 0);
        } else {
            obj->x3C->x34 = 0;
        }
        if (buttons & 0x8000) {
            setSpriteAnimFrame(obj->x40, 12, 0);
        } else {
            obj->x40->x34 = 0;
        }
        if (buttons & 0x4000) {
            setSpriteAnimFrame(obj->x44, 14, 0);
        } else {
            obj->x44->x34 = 0;
        }
        if (buttons & 0x8000) {
            setSpriteAnimFrame(obj->x48, 11, 0);
        } else {
            obj->x48->x34 = 0;
        }
    }
}

