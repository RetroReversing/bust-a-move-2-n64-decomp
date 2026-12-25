#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
struct Obj;
typedef struct {
    u8 p0[8];
    void (*f8)(struct Obj *, void *);
    void (*fC)(struct Obj *, void *);
} ObjVT;
typedef struct Obj {
    ObjVT *vt;
    u8 p4[4];
    s32 x8;
} Obj;
struct Game;
typedef struct {
    u8 p0[8];
    void (*f8)(struct Game *, s32);
} GameVT;
typedef struct Game {
    GameVT *vt;
    u8 p4[4];
    Obj *x8;
    Obj *xC;
    u8 p10[0x84 - 0x10];
    s32 x84;
    u8 p88[0xAE - 0x88];
    s16 xAE;
} Game;
typedef struct {
    u8 p0[0x48];
    u16 x48;
} Ctl;
typedef struct {
    u8 p0[0x18];
    Game *x18;
    u8 p1C[4];
    Ctl *x20;
    s16 x24;
    u8 p26[2];
    s16 x28;
    s16 x2A;
    u8 p2C[0xEC - 0x2C];
    s16 xEC;
} Act;
typedef struct {
    u8 p0[0x14];
    s16 x14;
    s16 x16;
    u8 p18[0x28 - 0x18];
    s16 x28;
    s16 x2A;
} Spr;
typedef struct {
    u8 p0[0x18];
    Game *x18;
    u32 x1C[3];
    Act *x28;
    Act *x2C;
    u8 p30[0x40 - 0x30];
    Spr *x40;
    u8 p44[0xF2 - 0x44];
    s16 xF2;
    u8 pF4[0x134 - 0xF4];
    Spr *x134;
    u8 p138[0x140 - 0x138];
    s16 x140;
} O;
extern s16 D_8007BA98;
extern s16 ballUpdatesPaused;
extern s16 D_8007BA9C;
extern s16 D_8007BA9E;
extern s16 D_8007BAA0;
extern s16 D_8007BAA2;
extern s16 pauseMenuOpen;
extern s16 pauseOwnerPad;
extern s16 D_800EE24A;
extern s16 D_8007C5CE[];
extern s32 D_8007C5C4;
extern s32 D_8007C5C8;
extern u32 fireButtonMasks[];
s32 isUnconnectedPadReset(s32);
void updateCdRequest(s32);
void stopAudioPlayer(s32);

#define PREV (*(u32 *)((s32)o + ((pad >> 16) << 2) + 0x1C))
#define TRIG(m) ((pad & (m)) && !(PREV & (m)))
#define MOVE(p, dx, dy) ((p)->x14 += (dx), (p)->x16 += (dy))

/* Handles pad input for pausing: start from the pause-owner pad toggles pause and opens the pause menu, the d-pad adjusts the menu and the on-screen offsets, and the fire buttons confirm the continue or quit option. */ /* Handles pad input while the game is running or paused: the pause-owner pad can toggle pause and the pause menu, the other pad is ignored during pause, and the fire buttons confirm the continue or quit option. */ void updatePauseOwnerInput(O *o, u32 pad) {
    u32 m;
    s32 t1;
    s32 t2;

    if (pad >> 16 == pauseOwnerPad && (pad & 1)) {
        D_8007BA9C |= 1 << (pad >> 16);
    } else {
        D_8007BA9C &= ~(1 << (pad >> 16));
    }
    if ((pad & 0xFFFF) && ballUpdatesPaused != 0) {
        if (o->xF2 == 0) {
            PREV = pad;
        }
        o->xF2 = o->x18->xAE;
    }
    if (ballUpdatesPaused == 0 && isUnconnectedPadReset(pad >> 16) != 0) {
        pad |= 0x1000;
    }
    if (TRIG(0x1000) && !(o->x28->x20->x48 & 0x20) && !(o->x2C->x20->x48 & 0x20) && !(pad & 0x4000) &&
        pauseMenuOpen == 0 && (pauseOwnerPad == 0 || pauseOwnerPad == pad >> 16)) {
        updateCdRequest(o->x18->x84);
        if (ballUpdatesPaused ^= 1) {
            D_8007C5C4 = o->x18->x8->x8;
            D_8007C5C8 = o->x18->xC->x8;
            o->x18->x8->x8 = 0;
            o->x18->xC->x8 = 0;
            o->x18->x8->vt->f8(o->x18->x8, o);
            o->x18->xC->vt->f8(o->x18->xC, o);
            pauseOwnerPad = pad >> 16;
        } else {
            o->xF2 = o->x18->xAE;
            o->x18->x8->vt->fC(o->x18->x8, o);
            o->x18->xC->vt->fC(o->x18->xC, o);
            o->x18->x8->x8 = D_8007C5C4;
            o->x18->xC->x8 = D_8007C5C8;
            pauseOwnerPad = 0;
        }
    }
    if (TRIG(fireButtonMasks[pad >> 16])) {
        if ((o->x28->x28 == 8 || o->x2C->x28 == 8) && o->x28->x24 != 0 && (o->x28->x20->x48 & 0x20) &&
            (o->x2C->x20->x48 & 0x20)) {
            o->x28->xEC = 0;
            o->x28->x24--;
            o->x28->x18->vt->f8(o->x28->x18, 3);
        }
    }
    if (ballUpdatesPaused != 0) {
        if (pad & 0x2024) {
            if (TRIG(0x800)) {
                if (D_8007BA9E > 0x68) {
                    D_8007BA9E--;
                    MOVE(o->x40, 0, 1);
                    D_8007BAA2++;
                }
            } else if (TRIG(0x400)) {
                if (D_8007BA9E < 0x88) {
                    D_8007BA9E++;
                    MOVE(o->x40, 0, -1);
                    D_8007BAA2--;
                }
            }
            D_800EE24A = D_8007BA9E;
        lx:
            for (;;) {
                goto end;
            }
        }
        if (pad & 0x18) {
            if (TRIG(0x800)) {
                if (D_8007BAA0 > -0x7E) {
                    D_8007BAA0--;
                }
            } else if (TRIG(0x400)) {
                if (D_8007BAA0 < -0x5E) {
                    D_8007BAA0++;
                }
            }
            D_800EE24A = D_8007BA9E;
            goto lx;
        }
    }
    if (TRIG(2)) {
        D_8007BA98 ^= 1;
    }
    if ((pad & 0x5000) == 0x5000 && ballUpdatesPaused == 0) {
        if (++D_8007C5CE[pad >> 16] > 0x78) {
            o->x28->x2A = 0x4000;
        }
    } else {
        D_8007C5CE[pad >> 16] = 0;
    }
    if (pad >> 16 == pauseOwnerPad && TRIG(0x4000) && ballUpdatesPaused != 0 && pauseMenuOpen == 0) {
        pauseMenuOpen = 1;
        o->x18->vt->f8(o->x18, 3);
    }
    if (pauseMenuOpen != 0) {
        if (TRIG(0x800)) {
            o->x18->vt->f8(o->x18, 3);
            o->x140 = (o->x140 - 1) & 1;
        } else if (TRIG(0x400)) {
            o->x18->vt->f8(o->x18, 3);
            o->x140 = (o->x140 + 1) & 1;
        } else if ((pad & (m = fireButtonMasks[pad >> 16] | 0x1000)) && !(PREV & m)) {
            switch (o->x140) {
                case 0:
                    pauseMenuOpen = 0;
                    o->x18->vt->f8(o->x18, 3);
                    break;
                case 1:
                    o->x28->x2A = 0x4000;
                    o->x18->vt->f8(o->x18, 0xB);
                    stopAudioPlayer(o->x18->x84);
                    pauseMenuOpen = 0;
                    ballUpdatesPaused = 0;
                    break;
            }
        }
        o->x134->x28 = -0x2F;
        o->x134->x2A = o->x140 * 16 - 0x40;
    }
end:
    PREV = pad;
}

