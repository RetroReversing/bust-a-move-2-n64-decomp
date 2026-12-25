#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    char s[4];
} Name;

typedef struct {
    s32 unk0;
    s32 timer;
    u8 pad8[0x10];
    u8 *saveData;
    u8 pad1C[0xC];
    s16 state;
    u8 pad2A[0x42];
    s32 prev[2];
    s16 flags;
    s16 cursor[2];
    s16 letter[2];
    s16 repeat[2];
    Name name[2];
} NameEntryState;

void strcpy(u8 *arg0, u8 *arg1);
s32 compareNameStrings(u8 *arg0, u8 *arg1);
extern u8 blockedNameSex[];
extern u8 blockedNameKkk[];
extern Name defaultName;
extern u8 nameLetterChars[];
extern s32 nameConfirmMasks[];
extern s32 nameBackMasks[];

// Handles one frame of name-entry input for both ports: scrolls the letter
// under each cursor, types or deletes characters, and saves finished names.
void handleNameEntryInput(NameEntryState *state, s32 buttons) {
    s16 port;
    s16 slot;

    port = (buttons >> 16) - 1;
    slot = port;
    if ((state->flags >> (port + 2)) & 1) {
        slot = (buttons >> 16) & 1;
    }
    if (!((state->flags >> slot) & 1)) { do {
        if (buttons & 0xA00) {
            if (state->prev[slot] & 0xA00) {
                if (++state->repeat[slot] < 30) {
                    goto end;
                }
            } else {
                state->repeat[slot] = 0;
            }
            if (--state->letter[slot] < 0) {
                state->letter[slot] = 0x26;
            }
        } else if (buttons & 0x500) {
            if (state->prev[slot] & 0x500) {
                if (++state->repeat[slot] < 30) {
                    goto end;
                }
            } else {
                state->repeat[slot] = 0;
            }
            if (++state->letter[slot] >= 0x27) {
                state->letter[slot] = 0;
            }
        }
        if (!(state->prev[slot] & (nameConfirmMasks[port] | 0x1000)) && (buttons & (nameConfirmMasks[port] | 0x1000))) {
            if (state->letter[slot] == 0x25) {
                if (state->cursor[slot] != 0) {
                    state->cursor[slot]--;
                }
                state->name[slot].s[state->cursor[slot]] = ' ';
            } else {
                state->name[slot].s[state->cursor[slot]] = nameLetterChars[state->letter[slot]];
                if (++state->cursor[slot] >= 3) {
                    state->flags |= 1 << slot;
                    if (compareNameStrings(state->name[slot].s, blockedNameSex) == 0 || compareNameStrings(state->name[slot].s, blockedNameKkk) == 0) {
                        *(Name *)&state->saveData[slot * 4 + 0x830] = defaultName;
                        state->name[slot] = defaultName;
                    } else {
                        strcpy(&state->saveData[slot * 4 + 0x830], state->name[slot].s);
                    }
                    if ((state->flags & 3) == 3) {
                        state->timer = 0;
                        state->state = 2;
                    }
                }
            }
        } else if (!(state->prev[slot] & nameBackMasks[port]) && (buttons & nameBackMasks[port])) {
            if (state->cursor[slot] != 0) {
                state->cursor[slot]--;
            }
            state->name[slot].s[state->cursor[slot]] = ' ';
        }
    } while (0); }
end:
    state->prev[slot] = buttons;
}

