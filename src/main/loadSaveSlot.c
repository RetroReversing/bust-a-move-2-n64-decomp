#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 p0[0x100];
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
} SaveBlock;
typedef struct { s32 x0; SaveBlock *x4; } SaveSlot;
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
} GameState;
extern SaveSlot *saveSlots[];
extern s32 D_8007C138[];
extern s16 D_8007BA9E, D_8007BAA0, D_8007BAA2;
s32 loadSaveSlotData(SaveSlot *, s32, s32);
void func_8005AAAC(char *, char *);
void freeGameMemory(SaveBlock *);

/* Loads save slot into game state. Reads the slot, checks the XOR checksum over the save block
   (returns -12 if it is bad), copies the saved settings and records into state, and frees the buffer. */
s32 loadSaveSlot(GameState *state, s16 slot) {
    s32 result;
    SaveBlock *save;
    s32 checksum;
    u32 k;
    s32 i;
    s32 j;
    s16 *word;
    s32 level;
    s32 setting;

    checksum = 0;
    result = loadSaveSlotData(saveSlots[slot], D_8007C138[slot], 0x980);
    if (result < 0) {
        return result;
    }
    save = saveSlots[slot]->x4;
    saveSlots[slot]->x4 = 0;
    word = &save->x104;
    for (i = 0; i < 0x3BEU; i++) {
        checksum ^= *word++;
    }
    if (checksum != save->sum) {
        return -12;
    }
    state->x83A = save->x104;
    setting = save->x106;
    level = setting >= 10 ? 9 : (setting < 3 ? 3 : (setting >= 10 ? 9 : setting / 3 * 3));
    state->x83C = level;
    state->x88 = save->x108;
    state->x83E = save->x10A;
    state->x840 = save->x10C;
    state->x842 = save->x10E;
    state->xAC = save->x110;
    state->x844 = save->x114;
    state->x846 = save->x116;
    for (i = 0; i < 5; i++) {
        state->x1C[i] = save->x118[i];
        state->x44[i] = save->x12C[i];
        func_8005AAAC(state->x5A[i], save->x136[i]);
        state->x30[i] = save->x14C[i];
        state->x4E[i] = save->x160[i];
        func_8005AAAC(state->x6E[i], save->x16A[i]);
        state->x8A[i] = save->x17E[i];
    }
    for (i = 0; i < 80; i++) {
        for (j = 0; j < 3; j++) {
            state->x470[i][j] = save->x188[i][j];
            func_8005AAAC(state->xB0[i][j], save->x548[i][j]);
        }
    }
    state->x854 = save->x908;
    state->x85A = save->x90A;
    D_8007BA9E = save->x90C;
    D_8007BAA0 = save->x90E;
    D_8007BAA2 = save->x910;
    freeGameMemory(save);
    return result;
}

