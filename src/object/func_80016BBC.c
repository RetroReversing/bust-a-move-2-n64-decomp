#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u16 x, y; } Pair15;
typedef struct VObj15 VObj15;
typedef struct {
    u8 pad[4];
    void (*f4)(VObj15 *);
    void (*f8)(VObj15 *, void *);
    u8 padC[0x14];
    void (*f20)(VObj15 *);
} VT15;
struct VObj15 { VT15 *vt; };
typedef struct {
    VT15 *vt;
    u8 pad4[0x24];
    s16 x28;
    s16 x2A;
    u8 pad2C[0x34];
    s16 x60;
} Ball15;
typedef struct { u8 pad[0x14]; s32 x14; u8 pad18[0x84]; s16 x9C; } Gm15;
typedef struct { u8 pad[0x14]; s16 x14; s16 x16; } Spr15;
typedef struct { u8 pad[0x18]; Spr15 *x18; u8 pad1C[0x34]; s16 x50; } Nx15;
typedef struct {
    u8 pad0[0x44];
    Gm15 *x44;
    u8 pad48[2];
    s16 x4A;
    s32 x4C;
    u8 pad50[2];
    u16 x52[8];
    u8 pad62[0xC];
    s16 x6E;
    s32 x70;
    Nx15 *x74;
    s16 x78;
    u8 pad7A[6];
    void *x80;
    Ball15 *x84;
    Ball15 *x88;
    s32 x8C;
    VObj15 *x90;
} Pl15;

typedef struct { Ball15 *(*fn)(s32, s32, s32); } Spawn15;
extern Spawn15 D_8007CC30[2][14];
extern u16 D_8007CC20[];
extern u16 D_8007CC28[];
extern Pair15 D_8007E118[];

void resetPooledObjectState(Pl15 *);
void clearPanelState(void *);
s32 lookupEntryValue(s32, s16);
void seedRandom(s32);
s32 nextRandom(void);

/* Resets the player's panel state and spawns the current and next shooter balls from the spawn table, falling back to a random pick when the table has no entry, then adds both to the ball list. */ void func_80016BBC(Pl15 *player, VObj15 *ballList) {
    s16 group;
    s16 ballIndex;
    s16 randSlot;
    s16 entry;

    resetPooledObjectState(player);
    clearPanelState(player->x80);
    group = 0;
    player->x90->vt->f20(player->x90);
    if (player->x44->x9C != 0) {
        group = player->x44->x9C < 3;
    }
    if (player->x84 != NULL) {
        player->x84->vt->f4((VObj15 *)player->x84);
    }
    if (player->x88 != NULL) {
        player->x88->vt->f4((VObj15 *)player->x88);
    }
    entry = (s16)lookupEntryValue(player->x4C, player->x4A);
    if (entry == 0) {
        seedRandom(player->x78);
        player->x78 = nextRandom();
        randSlot = player->x78 % 8;
        ballIndex = player->x52[randSlot] - 1;
        player->x84 = D_8007CC30[group][ballIndex].fn(player->x44->x14, player->x70, group);
    } else {
        player->x84 = D_8007CC30[group][entry - 1].fn(player->x44->x14, player->x70, group);
    }
    entry = (s16)lookupEntryValue(player->x4C, ++player->x4A);
    if (entry == 0) {
        seedRandom(player->x78);
        player->x78 = nextRandom();
        randSlot = player->x78 % 8;
        ballIndex = player->x52[randSlot] - 1;
        player->x88 = D_8007CC30[group][ballIndex].fn(player->x44->x14, player->x70, group);
    } else {
        player->x88 = D_8007CC30[group][entry - 1].fn(player->x44->x14, player->x70, group);
    }
    player->x4A++;
    player->x84->x28 = D_8007CC20[player->x6E] - 8;
    player->x84->x2A = 0x48;
    player->x88->x28 = D_8007CC28[player->x6E] + 0x20;
    player->x88->x2A = 0x58;
    player->x74->x18->x14 = D_8007E118[player->x84->x60 - 1].x;
    player->x74->x18->x16 = D_8007E118[player->x84->x60 - 1].y;
    player->x74->x50 = player->x84->x60 - 1;
    ballList->vt->f8(ballList, player->x84);
    ballList->vt->f8(ballList, player->x88);
    player->x8C = 0;
}



