#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    char s[4];
} Name;
typedef struct Spr43 {
    u8 p0[0x18];
    struct Spr43 *x18;
    u8 p1C[0xC];
    s16 x28;
    s16 x2A;
} Spr43;
typedef struct {
    void *vt;
    s32 x4;
    s32 x8;
    s32 xC;
    u8 p10[8];
    s32 x18;
    s32 x1C[5];
    s32 x30[5];
    s16 x44[5];
    s16 x4E[5];
    s16 x58;
    Name x5A[5];
    Name x6E[5];
    u8 p82[6];
    s16 x88;
    s16 x8A[5];
    u8 p94[0xA];
    s16 x9E;
    s32 xA0;
    s32 xA4;
    s16 xA8;
    s16 xAA;
    s32 xAC;
    char xB0[80][3][4];
    s32 x470[80][3];
    u8 p830[8];
    s16 x838;
    s16 x83A, x83C, x83E, x840, x842, x844, x846;
    s32 x848;
    Spr43 *x84C;
    Spr43 *x850;
    s16 x854;
    s16 x856;
    s16 x858;
    s16 x85A;
} O;
typedef struct {
    char *s[3];
} Names;

extern Names gDefaultHighScoreNames;
extern Name sDefaultHiScoreName0, sDefaultHighScoreName2, gDefaultHighScoreName2, sDefaultHiScoreName3, sDefaultHighScoreName4;
extern u8 D_8007C140[];
extern s32 saveSlots[];
extern u8 D_800F1A30[];
void func_8005AAAC(char *, char *);
s32 allocSoundChannel(s32);
s32 createSceneRender(void);
s32 createLinkedObject(void);
s32 createLinkedObjectAlt(void);
s32 allocSpriteStreamObject(void *);
s32 resolveStreamTable(s32, void *);
Spr43 *createSpriteChild(s32);
void setSpriteAnimFrame(Spr43 *, s32, void *);

/* Resets the save data to defaults: the five high-score entries, the 80 timed records, and the two sprite slots used by the high-score screen. */ void initHighScores(O *saveData) {
    Names defaultNames;
    s32 i;
    s32 j;

    defaultNames = gDefaultHighScoreNames;
    saveData->vt = D_8007C140;
    saveData->x58 = 0;
    saveData->x18 = 0;
    saveData->x1C[0] = 10000;
    saveData->x1C[1] = 5000;
    saveData->x1C[2] = 1000;
    saveData->x1C[3] = 500;
    saveData->x1C[4] = 100;
    saveData->x30[0] = 10000;
    saveData->x30[1] = 5000;
    saveData->x30[2] = 1000;
    saveData->x30[3] = 500;
    saveData->x30[4] = 100;
    saveData->x5A[0] = sDefaultHiScoreName0;
    saveData->x5A[1] = sDefaultHighScoreName2;
    saveData->x5A[2] = gDefaultHighScoreName2;
    saveData->x5A[3] = sDefaultHiScoreName3;
    saveData->x5A[4] = sDefaultHighScoreName4;
    saveData->x6E[0] = sDefaultHiScoreName0;
    saveData->x6E[1] = sDefaultHighScoreName2;
    saveData->x6E[2] = gDefaultHighScoreName2;
    saveData->x6E[3] = sDefaultHiScoreName3;
    saveData->x6E[4] = sDefaultHighScoreName4;
    saveData->x44[0] = 5;
    saveData->x44[1] = 4;
    saveData->x44[2] = 3;
    saveData->x44[3] = 2;
    saveData->x44[4] = 1;
    saveData->x4E[0] = 5;
    saveData->x4E[1] = 4;
    saveData->x4E[2] = 3;
    saveData->x4E[3] = 2;
    saveData->x4E[4] = 1;
    saveData->x88 = 2;
    saveData->x8A[4] = 1;
    saveData->x8A[3] = 1;
    saveData->x8A[2] = 1;
    saveData->x8A[1] = 1;
    saveData->x8A[0] = 1;
    saveData->xA4 = 0;
    saveData->xA0 = 0;
    saveData->xAA = 1;
    saveData->xA8 = 1;
    for (i = 0; i < 80; i++) {
        for (j = 0; j < 3; j++) {
            saveData->x470[i][j] = j * 1800 + 7200;
            func_8005AAAC(saveData->xB0[i][j], defaultNames.s[j]);
        }
    }
    saveData->xAC = 3600;
    saveData->x83A = 1;
    saveData->x83C = 6;
    saveData->x840 = 6;
    saveData->x83E = 6;
    saveData->x854 = 10;
    saveData->x856 = 2;
    saveData->x838 = 0;
    saveData->x9E = 0;
    saveData->x846 = 0;
    saveData->x844 = 0;
    saveData->x842 = 0;
    saveData->x858 = 5;
    saveData->x85A = 5;
    saveSlots[0] = allocSoundChannel(0);
    saveSlots[1] = allocSoundChannel(1);
    saveData->x4 = createSceneRender();
    saveData->x8 = createLinkedObject();
    saveData->xC = createLinkedObjectAlt();
    saveData->x848 = allocSpriteStreamObject(D_800F1A30);
    while (resolveStreamTable(saveData->x848, D_800F1A30) != 0) {
    }
    saveData->x84C = createSpriteChild(saveData->x848);
    setSpriteAnimFrame(saveData->x84C, 0, NULL);
    saveData->x84C->x28 = -0x28;
    saveData->x84C->x2A = -8;
    saveData->x84C->x18->x28 = 0;
    saveData->x850 = createSpriteChild(saveData->x848);
    setSpriteAnimFrame(saveData->x850, 1, NULL);
    saveData->x850->x28 = -0x64;
    saveData->x850->x2A = 0x14;
    saveData->x850->x18->x28 = 0;
}

