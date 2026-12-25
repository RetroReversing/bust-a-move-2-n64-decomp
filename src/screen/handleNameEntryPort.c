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

void strcpy(u8 *arg0, u8 *arg1);
s32 compareNameStrings(u8 *arg0, u8 *arg1);
extern u8 blockedNameSex2[];
extern u8 blockedNameKkk2[];
extern Name defaultName2;
extern u8 nameLetterChars[];
extern s32 nameConfirmMasks[];
extern s32 nameBackMasks[];

// Handles one frame of name-entry input for one port: scrolls the letter under
// that port's cursor, types or deletes characters, and saves finished names.
void handleNameEntryPort(NameEntryPort *entry, s32 buttons) {
    s32 port;

    port = (buttons >> 16) - 1;
    if (entry->active[port] != 0) { do {
        if (buttons & 0xA00) {
            if (entry->prev[port] & 0xA00) {
                if (++entry->repeat[port] < 30) {
                    goto end;
                }
            } else {
                entry->repeat[port] = 0;
            }
            if (--entry->letter[port] < 0) {
                entry->letter[port] = 0x26;
            }
        } else if (buttons & 0x500) {
            if (entry->prev[port] & 0x500) {
                if (++entry->repeat[port] < 30) {
                    goto end;
                }
            } else {
                entry->repeat[port] = 0;
            }
            if (++entry->letter[port] >= 0x27) {
                entry->letter[port] = 0;
            }
        }
        if (!(entry->prev[port] & (nameConfirmMasks[port] | 0x1000)) && (buttons & (nameConfirmMasks[port] | 0x1000))) {
            if (entry->letter[port] == 0x25) {
                if (entry->cursor[port] != 0) {
                    entry->cursor[port]--;
                }
                entry->name[port].s[entry->cursor[port]] = ' ';
            } else {
                entry->name[port].s[entry->cursor[port]] = nameLetterChars[entry->letter[port]];
                if (++entry->cursor[port] >= 3) {
                    entry->active[port] = 0;
                    do { if (compareNameStrings(entry->name[port].s, blockedNameSex2) == 0 || compareNameStrings(entry->name[port].s, blockedNameKkk2) == 0) {
                        entry->name[port] = defaultName2;
                    } } while (0);
                    if (entry->active[0] == 0 && entry->active[1] == 0) {
do {
                        entry->timer = 0;
                        entry->state = 2;
} while (0);
}
                }
            }
            strcpy(&entry->saveData[entry->saveSlot[port] * 4 + 0x5A], entry->name[port].s);
        } else if (!(entry->prev[port] & nameBackMasks[port]) && (buttons & nameBackMasks[port])) {
            if (entry->cursor[port] != 0) {
                entry->cursor[port]--;
            }
            entry->name[port].s[entry->cursor[port]] = ' ';
            strcpy(&entry->saveData[entry->saveSlot[port] * 4 + 0x5A], entry->name[port].s);
        }
    } while (0); }
end:
    entry->prev[port] = buttons;
}

