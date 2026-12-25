#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define PREV(i) (*(u32 *)((s32)g + ((i) << 2) + 0x1C))
typedef struct VT { s32 x0; s32 x4; void (*f8)(); void (*fC)(); } VT;
typedef struct Obj { VT *vt; s32 x4; s32 x8; } Obj;
typedef struct Flags { u8 pad[0x48]; u16 x48; } Flags;
typedef struct Side {
    u8 pad0[0x18];
    Obj *x18;
    u8 pad1C[4];
    Flags *x20;
    s16 x24;
    s16 pad26;
    s16 x28;
    s16 x2A;
    u8 pad2C[0xEC - 0x2C];
    s16 xEC;
    s16 xEE;
} Side;
typedef struct Ctl {
    VT *vt;
    s32 x4;
    Obj *x8;
    Obj *xC;
    u8 pad10[0x58 - 0x10];
    s16 x58;
    u8 pad5A[0x82 - 0x5A];
    s16 x82;
    void *x84;
    u8 pad88[0xAE - 0x88];
    u16 xAE;
} Ctl;
typedef struct Pos { u8 pad[0x14]; s16 x14; s16 x16; } Pos;
typedef struct Cur { u8 pad[0x28]; s16 x28; s16 x2A; } Cur;
typedef struct Game {
    u8 pad0[0x18];
    Ctl *x18;
    u32 prev[3];
    Side *x28;
    Side *x2C;
    u8 pad30[0x10];
    Pos *x40;
    u8 pad44[0xF2 - 0x44];
    s16 xF2;
    u8 padF4[0x138 - 0xF4];
    Cur *x138;
    u8 pad13C[0x144 - 0x13C];
    s16 x144;
} Game;

extern u32 fireButtonMasks[];
extern u16 D_8007BA98;
extern s16 ballUpdatesPaused;
extern u16 D_8007BA9C;
extern s16 D_8007BA9E;
extern s16 D_8007BAA0;
extern s16 D_8007BAA2;
extern s16 pauseMenuOpen;
extern s32 D_8007C934;
extern s32 D_8007C938;
extern s16 D_8007C93E[];
extern s32 D_800B1650;
extern s16 D_800EE24A;
extern s16 D_800F6F7C;

s32 isUnconnectedPadReset(s32 arg0);
void updateCdRequest(void *o);
void stopAudioPlayer(void *arg0);

/* Handles one pad's input for the ball screen: the other player's pause/cancel buttons, the shot and pause buttons for the active player, and the pause menu cursor and selection. */ void handlePadInput(Game *g, u32 in) {
    u32 m;
    Side *s;

    if ((in >> 16) != g->x18->x82) {
        if (g->x18->x82 == 1) {
            if ((in & 0x1000) && !(PREV(in >> 16) & 0x1000)) {
                s = g->x28;
                if (!(s->x20->x48 & 0x20) && s->x28 == 0 && s->xEE == 0 && g->x18->x58 != 0 &&
                    ballUpdatesPaused == 0 && D_800F6F7C == 0) {
                    s->x2A = -0x8000;
                    g->x18->vt->f8(g->x18, 0xB);
                    D_800F6F7C = 1;
                    g->x18->x58--;
                }
            }
        } else {
            if ((in & 0x1000) && !(PREV(in >> 16) & 0x1000)) {
                s = g->x2C;
                if (!(s->x20->x48 & 0x20) && s->x28 == 0 && s->xEE == 0 && g->x18->x58 != 0 &&
                    ballUpdatesPaused == 0 && D_800F6F7C == 0) {
                    g->x18->vt->f8(g->x18, 0xB);
                    g->x2C->x2A = -0x8000;
                    D_800F6F7C = 1;
                    g->x18->x58--;
                }
            }
        }
        PREV(in >> 16) = in;
        return;
    } else {
        if (in & 1) {
            D_8007BA9C |= 1 << (in >> 16);
        } else {
            D_8007BA9C &= ~(1 << (in >> 16));
        }
        if ((in & 0xFFFF) && ballUpdatesPaused != 0 && (in >> 16) == g->x18->x82) {
            if (g->xF2 == 0) {
                PREV(in >> 16) = in;
            }
            g->xF2 = g->x18->xAE;
        }
        if (ballUpdatesPaused == 0 && g->x18->x82 == D_800B1650) {
            if (isUnconnectedPadReset(g->x18->x82)) {
                in |= 0x1000;
            }
        }
        if ((in & 0x1000) && !(PREV(in >> 16) & 0x1000) && !(g->x28->x20->x48 & 0x20) &&
            !(g->x2C->x20->x48 & 0x20) && !(in & 0x4000) && D_800F6F7C == 0 && pauseMenuOpen == 0) {
            updateCdRequest(g->x18->x84);
            ballUpdatesPaused ^= 1;
            if (ballUpdatesPaused != 0) {
                if (g->x18->x82 == 1) {
                    D_8007C934 = g->x18->x8->x8;
                    g->x18->x8->x8 = 0;
                    g->x18->x8->vt->f8(g->x18->x8, g, D_8007C934);
                } else {
                    D_8007C938 = g->x18->xC->x8;
                    g->x18->xC->x8 = 0;
                    g->x18->xC->vt->f8(g->x18->xC, g, D_8007C938);
                }
            } else {
                if (g->x18->x82 == 1) {
                    g->x18->x8->vt->fC(g->x18->x8, g);
                    g->x18->x8->x8 = D_8007C934;
                } else {
                    g->x18->xC->vt->fC(g->x18->xC, g);
                    g->x18->xC->x8 = D_8007C938;
                }
            }
        }
        m = fireButtonMasks[in >> 16];
        if ((in & m) && !(PREV(in >> 16) & m)) {
            s = g->x28;
            if (s->x28 == 8 || g->x2C->x28 == 8) {
                if (s->x24 != 0 && (s->x20->x48 & 0x20) && (g->x2C->x20->x48 & 0x20)) {
                    s->xEC = 0;
                    g->x28->x24--;
                    g->x28->x18->vt->f8(g->x28->x18, 3);
                }
            }
        }
        if ((in & 2) && !(PREV(in >> 16) & 2)) {
            D_8007BA98 ^= 1;
        }
        if (ballUpdatesPaused != 0 && (in & 0x2024)) {
            if ((in & 0x800) && !(PREV(in >> 16) & 0x800)) {
                if (D_8007BA9E > 0x68) {
                    D_8007BA9E--;
                    g->x40->x14 += 0;
                    D_8007BAA2++;
                    g->x40->x16++;
                }
            } else if ((in & 0x400) && !(PREV(in >> 16) & 0x400)) {
                if (D_8007BA9E < 0x88) {
                    D_8007BA9E++;
                    g->x40->x14 += 0;
                    D_8007BAA2--;
                    g->x40->x16--;
                }
            }
            D_800EE24A = D_8007BA9E;
        } else if (ballUpdatesPaused != 0 && (in & 0x18)) {
            if ((in & 0x800) && !(PREV(in >> 16) & 0x800)) {
                if (D_8007BAA0 >= -0x7D) {
                    D_8007BAA0--;
                }
            } else if ((in & 0x400) && !(PREV(in >> 16) & 0x400)) {
                if (D_8007BAA0 < -0x5E) {
                    D_8007BAA0++;
                }
            }
            D_800EE24A = D_8007BA9E;
            PREV(in >> 16) = in;
            return;
        } else {
            if ((in & 0x5000) == 0x5000 && ballUpdatesPaused == 0) {
                if (++D_8007C93E[in >> 16] > 0x78) {
                    g->x28->x2A = 0x4000;
                }
            } else {
                D_8007C93E[in >> 16] = 0;
            }
            if ((in & 0x4000) && !(PREV(in >> 16) & 0x4000) && ballUpdatesPaused != 0 && pauseMenuOpen == 0) {
                pauseMenuOpen = 1;
                g->x18->vt->f8(g->x18, 3);
            }
            if (pauseMenuOpen != 0) {
                if ((in & 0x800) && !(PREV(in >> 16) & 0x800)) {
                    g->x18->vt->f8(g->x18, 3);
                    g->x144 = (g->x144 - 1) & 1;
                } else if ((in & 0x400) && !(PREV(in >> 16) & 0x400)) {
                    g->x18->vt->f8(g->x18, 3);
                    g->x144 = (g->x144 + 1) & 1;
                } else {
                    u32 m2 = fireButtonMasks[in >> 16] | 0x1000;
                    if ((in & m2) && !(PREV(in >> 16) & m2)) {
                        switch (g->x144) {
                        case 0:
                            pauseMenuOpen = 0;
                            g->x18->vt->f8(g->x18, 3);
                            break;
                        case 1:
                            g->x28->x2A = 0x4000;
                            g->x18->vt->f8(g->x18, 0xB);
                            stopAudioPlayer(g->x18->x84);
                            pauseMenuOpen = 0;
                            ballUpdatesPaused = 0;
                            break;
                        }
                    }
                }
                g->x138->x28 = -0x2F;
                g->x138->x2A = g->x144 * 16 - 0x40;
            }
        }
    }
    PREV(in >> 16) = in;
}

