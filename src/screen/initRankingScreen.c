#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 p0[0x1C];
    s32 x1C[5];
    s32 x30[5];
    s16 x44[5];
    s16 x4E[5];
    char x58[2];
    char x5A[5][4];
    char x6E[5][4];
} Tbl;
typedef struct {
    void *vt;
    u8 p4[0x24];
    s16 x28;
    u8 p2A[2];
    s32 x2C[2][5];
    s32 x54[5];
    s32 x68[5];
    s32 x7C[5];
    s32 x90[5];
    s32 xA4;
    s32 xA8;
    s32 xAC;
    s32 xB0;
    s32 xB4;
    s32 xB8;
    s32 xBC[5];
    s32 xD0[5];
    s32 xE4[5];
    s32 xF8[5];
} O;
extern void *D_8007F65C[];
extern char D_80000FF0[];
extern char D_80000FF4[];
extern char D_80000FFC[];
extern char D_80001008[];
extern char D_80001014[];
void initSelfLinkedObject(O *, Tbl *);
s32 nextRandom(void);
s32 allocAngledSprite(s32, s16, s16, s32);
void linkObjects(O *, s32);
s32 createNumberObj(s32, s32, s32, s32, s32);
s32 createTextObj(s32, s32, s32, char *, s32);

/* Sets up the ranking screen: a 64-object background field with random kinds and speeds, then the five rank rows (value, round, name and labels) from the table. */ void initRankingScreen(O *screen, Tbl *rankTbl) {
    s32 i;
    s32 j;
    s32 kind;
    s32 speed;
    s32 rankVal;

    initSelfLinkedObject(screen, rankTbl);
    screen->vt = D_8007F65C;
    for (i = 0; i < 64; i++) {
        kind = nextRandom() & 7;
        speed = (s16)((nextRandom() % 6 + 1) * 16);
        linkObjects(screen, allocAngledSprite(kind, i * 64, speed, nextRandom() & 3));
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 5; j++) {
            screen->x2C[i][j] = createNumberObj(0, 0, 0, j + 1, 0);
        }
    }
    for (i = 0; i < 5; i++) {
        screen->x54[i] = createNumberObj(0, 0, 0, rankTbl->x1C[i], 0);
        screen->x68[i] = createNumberObj(0, 0, 0, rankTbl->x30[i], 0);
        screen->x7C[i] = createNumberObj(0, 0, 0, rankTbl->x44[i], 0);
        rankVal = rankTbl->x4E[i];
        if (rankVal >= 14 && rankVal < 17) {
            rankVal -= 13;
        }
        screen->x90[i] = createNumberObj(0, 0, 0, rankVal, 0);
        screen->xBC[i] = createTextObj(0, 0, 0, rankTbl->x5A[i], 0);
        screen->xD0[i] = createTextObj(0, 0, 0, rankTbl->x6E[i], 0);
        screen->xE4[i] = createTextObj(0, 0, 0, D_80000FF0, 0);
        screen->xF8[i] = createTextObj(0, 0, 0, D_80000FF0, 0);
    }
    screen->xA4 = createTextObj(0, 0, 0, D_80000FF4, 0);
    screen->xA8 = createTextObj(0, 0, 0, D_80000FF4, 0);
    screen->xAC = createTextObj(0, 0, 0, D_80000FFC, 1);
    screen->xB0 = createTextObj(0, 0, 0, D_80001008, 1);
    screen->xB4 = createTextObj(0, 0, 0, D_80001014, 2);
    screen->xB8 = createTextObj(0, 0, 0, D_80001014, 2);
    screen->x28 = 1;
}

