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
    u8 p10[0x58 - 0x10];
    s16 x58;
    u8 p5A[0x82 - 0x5A];
    s16 x82;
    s32 x84;
    u8 p88[0xAE - 0x88];
    s16 xAE;
} Game;
typedef struct {
    u8 p0[0x48];
    u16 x48;
} Ctl;
typedef struct {
    u8 p0[0x20];
    Ctl *x20;
    u8 p24[4];
    s16 x28;
    s16 x2A;
    u8 p2C[0xEE - 0x2C];
    s16 xEE;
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
    u8 p2C[0x40 - 0x2C];
    Spr *x40;
    u8 p44[0x70 - 0x44];
    s16 x70;
    u8 p72[0x80 - 0x72];
    Spr *x80;
    u8 p84[0x8C - 0x84];
    s16 x8C;
} O;
extern s16 D_8007BA98;
extern s16 ballUpdatesPaused;
extern s16 D_8007BA9C;
extern s16 D_8007BA9E;
extern s16 D_8007BAA0;
extern s16 D_8007BAA2;
extern s16 pauseMenuOpen;
extern s16 D_800F6F7C;
extern s16 D_800B1630;
extern s16 D_800EE24A;
extern s16 D_8007C440;
extern s32 D_8007C434;
extern s32 D_8007C438;
extern u32 fireButtonMasks[];
s32 isUnconnectedPadReset(void);
void updateCdRequest(s32);
void stopAudioPlayer(s32);

#define PREV (*(u32 *)((s32)o + ((pad >> 16) << 2) + 0x1C))
#define TRIG(m) ((pad & (m)) && !(PREV & (m)))
#define MOVE(p, dx, dy) ((p)->x14 += (dx), (p)->x16 += (dy))

/* Handles controller input for the pause menu: start toggles pause and the continue/quit menu, d-pad moves the menu cursor, and the fire buttons confirm the selected option. */ void updatePauseMenuInput(O *o, u32 pad) {
    u32 m;
    s32 v;
    Game *g;

    if (pad >> 16 != o->x18->x82) {
        if (TRIG(0x1000) && o->x28->x28 == 0 && o->x28->xEE == 0 && o->x18->x58 != 0 && ballUpdatesPaused == 0 &&
            D_800F6F7C == 0) {
            o->x18->vt->f8(o->x18, 0xB);
            o->x28->x2A = -0x8000;
            D_800F6F7C = 1;
            o->x18->x58--;
        }
    } else {
        if ((pad & 0xFFFF) && ballUpdatesPaused != 0) {
            if (o->x70 == 0) {
                PREV = pad;
            }
            o->x70 = o->x18->xAE;
        }
        if (pad & 1) {
            D_8007BA9C = 1;
        } else {
            D_8007BA9C = 0;
        }
        if (ballUpdatesPaused == 0 && o->x18->x82 == D_800B1630 && isUnconnectedPadReset() != 0) {
            pad |= 0x1000;
        }
        if (TRIG(0x1000) && !(o->x28->x20->x48 & 0x20) && o->x28->x28 == 0 && o->x28->xEE == 0 && !(pad & 0x4000) &&
            D_800F6F7C == 0 && pauseMenuOpen == 0) {
            updateCdRequest(o->x18->x84);
            if (ballUpdatesPaused ^= 1) {
                if (o->x18->x82 == 1) {
                    D_8007C434 = o->x18->x8->x8;
                    o->x18->x8->x8 = 0;
                    o->x18->x8->vt->f8(o->x18->x8, o);
                } else {
                    D_8007C438 = o->x18->xC->x8;
                    o->x18->xC->x8 = 0;
                    o->x18->xC->vt->f8(o->x18->xC, o);
                }
            } else {
                o->x8C = 0;
                o->x70 = o->x18->xAE;
                pauseMenuOpen = 0;
                if (o->x18->x82 == 1) {
                    o->x18->x8->vt->fC(o->x18->x8, o);
                    o->x18->x8->x8 = D_8007C434;
                } else {
                    o->x18->xC->vt->fC(o->x18->xC, o);
                    o->x18->xC->x8 = D_8007C438;
                }
            }
        }
        if (TRIG(2)) {
            D_8007BA98 ^= 1;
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
        if ((pad & 0x5000) == 0x5000 && ballUpdatesPaused == 0) {
            if (++D_8007C440 > 0x78) {
                o->x28->x2A = 0x4000;
            }
        } else {
            D_8007C440 = 0;
        }
        if (TRIG(0x4000) && ballUpdatesPaused != 0 && pauseMenuOpen == 0) {
            pauseMenuOpen = 1;
            o->x18->vt->f8(o->x18, 3);
        }
        if (pauseMenuOpen != 0) {
            if (TRIG(0x800)) {
                o->x18->vt->f8(o->x18, 3);
                o->x8C = (o->x8C - 1) & 1;
            } else if (TRIG(0x400)) {
                o->x18->vt->f8(o->x18, 3);
                o->x8C = (o->x8C + 1) & 1;
            } else if ((pad & (m = fireButtonMasks[pad >> 16] | 0x1000)) && !(PREV & m)) {
                switch (o->x8C) {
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
            o->x80->x28 = -0x2F;
            o->x80->x2A = o->x8C * 16 - 0x40;
        }
    }
end:
    PREV = pad;
}

