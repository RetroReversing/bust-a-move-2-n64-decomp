#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y, w, h; } Rect;
typedef struct {
    u8 x0, x1, x2, x3;
    char x4[0x1B];
    u8 p1F[0x41];
    u8 x60[0x20];
    u8 x80[0x80];
    s32 sum;
    s16 x104, x106, x108, x10A, x10C, x10E;
    s32 x110;
    s16 x114, x116;
    s32 x118[5];
    s16 x12C[5];
    char x136[5][4];
    s32 x14C[5];
    s16 x160[5];
    char x16A[5][4];
    s16 x17E[5];
    s32 x188[80][3];
    char x548[80][3][4];
    s16 x908, x90A, x90C, x90E, x910;
} Save;
typedef struct { s32 x0; Save *x4; } Slot;
typedef struct {
    u8 p0[0x1C];
    s32 x1C[5];
    s32 x30[5];
    s16 x44[5];
    s16 x4E[5];
    char x58[2];
    char x5A[5][4];
    char x6E[5][4];
    u8 p82[6];
    s16 x88;
    s16 x8A[5];
    u8 p94[0x18];
    s32 xAC;
    char xB0[80][3][4];
    s32 x470[80][3];
    u8 p830[0xA];
    s16 x83A, x83C, x83E, x840, x842, x844, x846;
    u8 p848[0xC];
    s16 x854;
    u8 p856[4];
    s16 x85A;
} O;
extern Slot *saveSlots[];
extern s32 D_8007C138[];
extern s16 D_8007BA9E, D_8007BAA0, D_8007BAA2;
char *strcpy(char *, const char *);
void *allocGameMemory(s32);
void copyTileRect(Rect *, void *);
void emptyResetStep(s32);
s32 writeSaveToPak(Slot *, s32, Save *, s32);
void freeGameMemory(Save *);

/* Packs the current game state into a save buffer with the "SC" header, checksums it and writes it to the given slot. */ s32 writeSaveSlot(O *state, s16 slot) {
    Save *save;
    s32 result;
    s32 i;
    s32 j;
    s16 *p;
    Rect tileRect;

    save = allocGameMemory(0x980);
    for (i = 0; i < 0x4C0U; i++) {
        ((s16 *)save)[i] = 0;
    }
    tileRect.x = 0xB0;
    tileRect.y = 0x1EE;
    tileRect.w = 0x10;
    tileRect.h = 1;
    copyTileRect(&tileRect, save->x60);
    tileRect.x = 0x22C;
    tileRect.y = 0x40;
    tileRect.w = 4;
    tileRect.h = 0x10;
    copyTileRect(&tileRect, save->x80);
    emptyResetStep(0);
    save->x0 = 'S';
    save->x1 = 'C';
    save->x2 = 0x11;
    save->x3 = 1;
    strcpy(save->x4, "\x82\x61\x82\x95\x82\x93\x82\x94\x81\x7c\x82\x60\x81\x7c\x82\x6c\x82\x8f\x82\x96\x82\x85\x81\x40\x82\x51");
    save->x104 = state->x83A;
    save->x106 = state->x83C;
    save->x108 = state->x88;
    save->x10A = state->x83E;
    save->x10C = state->x840;
    save->x10E = state->x842;
    save->x110 = state->xAC;
    save->x114 = state->x844;
    save->x116 = state->x846;
    for (i = 0; i < 5; i++) {
        save->x118[i] = state->x1C[i];
        save->x12C[i] = state->x44[i];
        strcpy(save->x136[i], state->x5A[i]);
        save->x14C[i] = state->x30[i];
        save->x160[i] = state->x4E[i];
        strcpy(save->x16A[i], state->x6E[i]);
        save->x17E[i] = state->x8A[i];
    }
    for (i = 0; i < 80; i++) {
        for (j = 0; j < 3; j++) {
            save->x188[i][j] = state->x470[i][j];
            strcpy(save->x548[i][j], state->xB0[i][j]);
        }
    }
    save->x908 = state->x854;
    save->x90A = state->x85A;
    save->x90C = D_8007BA9E;
    save->x90E = D_8007BAA0;
    save->x910 = D_8007BAA2;
    p = &save->x104;
    for (i = 0; i < 0x3BEU; i++) {
        save->sum ^= *p++;
    }
    result = writeSaveToPak(saveSlots[slot], D_8007C138[slot], save, 0x980);
    if (saveSlots[slot]->x4 != 0) {
        freeGameMemory(saveSlots[slot]->x4);
    }
    saveSlots[slot]->x4 = 0;
    freeGameMemory(save);
    return result;
}

