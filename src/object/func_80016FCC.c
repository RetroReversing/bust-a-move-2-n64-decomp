#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Item {
    u8 pad0[0x28];
    s16 x28;
    s16 x2A;
    u8 pad2C[0x18];
    s16 x44;
    s16 x46;
    u8 pad48[0x18];
    s16 x60;
} Item;

typedef struct VObj VObj;
typedef struct {
    u8 pad0[8];
    void (*add)(VObj *, Item *);
    u8 padC[8];
    void (*update)(VObj *, VObj *);
} VTbl;
struct VObj {
    VTbl *vt;
    u8 pad4[0x30];
    s16 x34;
};

typedef struct {
    u8 pad0[0x14];
    void *x14;
    u8 pad18[0x84];
    s16 x9C;
} Sub;

typedef struct {
    u8 pad0[0x14];
    u16 x14;
    u16 x16;
} R;

typedef struct {
    u8 pad0[0x18];
    R *x18;
    u8 pad1C[0x34];
    u16 x50;
} Q;

typedef struct {
    u16 a;
    u16 b;
} UV;

typedef struct {
    u8 pad0[4];
    s32 x4;
    u8 pad8[0x3C];
    Sub *x44;
    u16 x48;
    s16 x4A;
    void *x4C;
    s16 x50;
    u16 x52[8];
    u8 pad62[6];
    Item *x68;
    u8 pad6C[2];
    s16 x6E;
    void *x70;
    Q *x74;
    s16 x78;
    u8 pad7A[6];
    VObj *x80;
    Item *x84;
    Item *x88;
    u8 pad8C[4];
    VObj *x90;
} O;

typedef Item *(*MkFn)(void *, void *, s32);

extern s16 ballUpdatesPaused;
extern u16 D_8007CC20[];
extern u16 D_8007CC28[];
typedef struct { MkFn fn; } Cell;
extern Cell D_8007CC30[][14];
extern UV D_8007E118[];
s16 lookupEntryValue(void *, s16);
s16 nextRandom(void);
void seedRandom(s16);


/* Each frame (unless paused), when the current shooter ball is done, promotes the next ball, spawns a new next ball and adds it to the ball list; also flags the warning ball once the timer reaches 0x180. */ void func_80016FCC(O *player, VObj *ballList) {
    s16 group;
    s16 entry;
    s16 ballIndex;

    if (ballUpdatesPaused != 0) {
        return;
    }
    group = 0;
    entry = player->x44->x9C;
    if (entry != 0) {
        group = entry < 3;
    }
    player->x4++;
    if (player->x90->x34 == 0) {
        player->x48 &= 0x20;
    }
    player->x80->vt->update(player->x80, ballList);
    player->x90->vt->update(player->x90, ballList);
    if (player->x84->x46 == 0 && player->x84->x44 != 0) {
        player->x84 = player->x88;
        player->x74->x18->x14 = D_8007E118[player->x84->x60 - 1].a;
        player->x74->x18->x16 = D_8007E118[player->x84->x60 - 1].b;
        player->x74->x50 = player->x84->x60 - 1;
        entry = lookupEntryValue(player->x4C, player->x4A);
        if (entry == 0) {
            seedRandom(player->x78);
            player->x78 = nextRandom();
            ballIndex = player->x52[player->x78 % 8] - 1;
            if (ballIndex < 0) {
                ballIndex = player->x84->x60 - 1;
            }
            player->x88 = D_8007CC30[group][ballIndex].fn(player->x44->x14, player->x70, group);
        } else {
            player->x88 = D_8007CC30[group][entry - 1].fn(player->x44->x14, player->x70, group);
        }
        player->x4A++;
        player->x84->x28 = D_8007CC20[player->x6E] - 8;
        player->x84->x2A = 0x48;
        player->x88->x28 = D_8007CC28[player->x6E] + 0x20;
        player->x88->x2A = 0x58;
        ballList->vt->add(ballList, player->x88);
    }
    if (player->x50 == 0x180 && !(player->x48 & 0x20)) {
        player->x68->x46 = 1;
        ballList->vt->add(ballList, player->x68);
    }
}


