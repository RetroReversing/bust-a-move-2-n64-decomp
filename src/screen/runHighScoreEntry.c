#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    char s[4];
} Name;
typedef struct {
    u8 p0[0x1C];
    s32 score[6];
    u8 p34[0x10];
    s16 lv[6];
    u8 p50[0xA];
    Name name[6];
    u8 p72[0x12];
    s32 x84;
    u8 p88[0x18];
    s32 xA0;
    s32 xA4;
    s16 xA8;
    s16 xAA;
} Tbl;
typedef struct {
    s32 unk0;
    s32 timer;
    u8 pad8[0x10];
    Tbl *highScores;
    u8 pad1C[0xC];
    s16 state;
    u8 pad2A[0x32];
    s32 prev[2];
    s16 saveSlot[2];
    s16 unk68;
    s16 cursor[2];
    s16 letter[2];
    s16 repeat[2];
    s16 active[2];
    Name name[2];
} NameEntryPort;
typedef struct { s32 score[2]; s16 lv[2]; } NewScores;
extern Name blankName;
void func_8005AAAC(char *, char *);
void playAudioCue(s32, s32, s32);
void cdControl(s32, s32, u8 *);
void stepScreen(NameEntryPort *);
void stopAudioPlayer(s32);

// Ranks the two players' new scores into the high-score table and, if either made
// it, runs the name-entry screen until it finishes. Returns 0.
s32 runHighScoreEntry(NameEntryPort *entry) {
    NewScores newScores;
    u8 status[8];
    s32 port;
    s32 rank;

    entry->state = 1;
    entry->unk68 = 20;
    entry->prev[0] = entry->prev[1] = 0xFFFF;
    entry->timer = 0;
    entry->cursor[0] = entry->cursor[1] = 0;
    entry->letter[0] = entry->letter[1] = 0;
    entry->repeat[0] = entry->repeat[1] = 0;
    entry->name[0] = blankName;
    entry->name[1] = blankName;
    newScores.score[0] = entry->highScores->xA0;
    newScores.score[1] = entry->highScores->xA4;
    newScores.lv[0] = entry->highScores->xA8;
    newScores.lv[1] = entry->highScores->xAA;
    for (port = 0; port < 2; port++) {
        for (rank = 0; rank < 5; rank++) {
            if (newScores.score[port] >= entry->highScores->score[rank]) {
                break;
            }
        }
        if (rank < 5) {
            entry->saveSlot[port] = rank;
            for (rank = 3; rank >= entry->saveSlot[port]; rank--) {
                entry->highScores->score[rank + 1] = entry->highScores->score[rank];
                entry->highScores->lv[rank + 1] = entry->highScores->lv[rank];
                func_8005AAAC(entry->highScores->name[rank + 1].s, entry->highScores->name[rank].s);
            }
            entry->highScores->score[entry->saveSlot[port]] = newScores.score[port];
            entry->highScores->name[entry->saveSlot[port]] = blankName;
            entry->highScores->lv[entry->saveSlot[port]] = newScores.lv[port];
            entry->active[port] = 1;
        } else {
            entry->saveSlot[port] = -1;
            entry->active[port] = 0;
        }
    }
    if (entry->saveSlot[0] >= entry->saveSlot[1] && entry->saveSlot[0] >= 0 && entry->saveSlot[1] >= 0) {
        if (++entry->saveSlot[0] >= 5) {
            entry->active[0] = 0;
        }
    }
    if (entry->active[0] == 0 && entry->active[1] == 0) {
        return 0;
    }
    playAudioCue(entry->highScores->x84, 13, 1);
    do {
        cdControl(1, 0, status);
    } while (!(status[0] & 0x80));
    while (entry->state != 0) {
        stepScreen(entry);
    }
    stopAudioPlayer(entry->highScores->x84);
    return 0;
}

