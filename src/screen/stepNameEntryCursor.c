#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    char s[4];
} Name;

typedef struct {
    s32 unk0;
    s32 timer;
    u8 pad8[0x10];
    u8 *table;
    u8 pad1C[0xC];
    s16 state;
    u8 pad2A[0x3A];
    s32 prevButtons[2];
    s16 rank[2];
    s16 unk68;
    s16 nameLen[2];
    s16 letterIndex[2];
    s16 repeatTimer[2];
    s16 entering[2];
    Name name[2];
} HighScoreScreen;

void strcpy(u8 *arg0, u8 *arg1);
s32 compareNameStrings(u8 *arg0, u8 *arg1);
extern Name forbiddenNameSex;
extern Name forbiddenNameKkk;
extern Name fallbackHighScoreName;
extern u8 nameLetterChars[];
extern s32 nameConfirmMasks[];
extern s32 nameBackMasks[];

/* Handles one frame of name entry for a player (buttons carry the player in bits 16+). Up/down
   scroll the letter, confirm (0x1000 or the player's confirm mask) adds a letter or backspace,
   back erases. After three letters the name is checked against the forbidden list and the
   screen moves on once both players are done. */
void stepNameEntryCursor(HighScoreScreen *screen, s32 buttons) {
    s32 player;

    player = (buttons >> 16) - 1;
    if (screen->entering[player] != 0) { do {
        if (buttons & 0xA00) {
            if (screen->prevButtons[player] & 0xA00) {
                if (++screen->repeatTimer[player] < 30) {
                    goto end;
                }
            } else {
                screen->repeatTimer[player] = 0;
            }
            if (--screen->letterIndex[player] < 0) {
                screen->letterIndex[player] = 0x26;
            }
        } else if (buttons & 0x500) {
            if (screen->prevButtons[player] & 0x500) {
                if (++screen->repeatTimer[player] < 30) {
                    goto end;
                }
            } else {
                screen->repeatTimer[player] = 0;
            }
            if (++screen->letterIndex[player] >= 0x27) {
                screen->letterIndex[player] = 0;
            }
        }
        if (!(screen->prevButtons[player] & (nameConfirmMasks[player] | 0x1000)) && (buttons & (nameConfirmMasks[player] | 0x1000))) {
            if (screen->letterIndex[player] == 0x25) {
                if (screen->nameLen[player] != 0) {
                    screen->nameLen[player]--;
                }
                screen->name[player].s[screen->nameLen[player]] = ' ';
            } else {
                screen->name[player].s[screen->nameLen[player]] = nameLetterChars[screen->letterIndex[player]];
                if (++screen->nameLen[player] >= 3) {
                    screen->entering[player] = 0;
                    do { if (compareNameStrings(screen->name[player].s, forbiddenNameSex.s) == 0 || compareNameStrings(screen->name[player].s, forbiddenNameKkk.s) == 0) {
                        screen->name[player] = fallbackHighScoreName;
                    } } while (0);
                    if (screen->entering[0] == 0 && screen->entering[1] == 0) {
do {
                        screen->timer = 0;
                        screen->state = 2;
} while (0);
}
                }
            }
            strcpy(&screen->table[screen->rank[player] * 4 + 0x6E], screen->name[player].s);
        } else if (!(screen->prevButtons[player] & nameBackMasks[player]) && (buttons & nameBackMasks[player])) {
            if (screen->nameLen[player] != 0) {
                screen->nameLen[player]--;
            }
            screen->name[player].s[screen->nameLen[player]] = ' ';
            strcpy(&screen->table[screen->rank[player] * 4 + 0x6E], screen->name[player].s);
        }
    } while (0); }
end:
    screen->prevButtons[player] = buttons;
}

