#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    char s[4];
} Name;

typedef struct {
    s32 unk0;
    s32 timer;
    u8 pad8[0x10];
    u8 *unk18;
    u8 pad1C[0xC];
    s16 state;
    u8 pad2A[0x42];
    s16 unk64[2];
    s16 unk68;
    s16 unk6A[2];
    s16 unk6E[2];
    u8 pad72[4];
    s16 unk76[2];
    Name name[2];
} Obj8003A0CC;

void strcpy(u8 *arg0, u8 *arg1);
s32 compareNameStrings(u8 *arg0, u8 *arg1);
extern u8 forbiddenNameSex[];
extern u8 forbiddenNameKkk[];
extern Name fallbackHighScoreName;
extern u8 nameLetterChars[];

/* High score name-entry timer: every 60 frames the countdown drops; at -1 the chosen letters are copied into the high score table and the entry resets. */
void updateHighScoreEntryTimeout(Obj8003A0CC *obj) {
    s32 frame;
    s32 slot;

    frame = ++obj->timer;
    if (obj->state != 2 && frame % 60 == 0) {
        obj->unk68--;
    }
    if (obj->unk68 == -1) {
        for (slot = 0; slot < 2; slot++) {
            if (obj->unk76[slot] != 0) {
                obj->name[slot].s[obj->unk6A[slot]] = nameLetterChars[obj->unk6E[slot]];
                if (compareNameStrings(obj->name[slot].s, forbiddenNameSex) == 0 || compareNameStrings(obj->name[slot].s, forbiddenNameKkk) == 0) {
                    obj->name[slot] = fallbackHighScoreName;
                }
                strcpy(&obj->unk18[obj->unk64[slot] * 4 + 0x6E], obj->name[slot].s);
            }
        }
        frame = 0;
        obj->unk6A[1] = 3;
        obj->unk6A[0] = 3;
        obj->unk76[1] = 0;
        obj->unk76[0] = 0;
        obj->state = 2;
        obj->timer = 0;
        obj->unk68--;
    }
    if (obj->state == 2 && frame > 0x5A) {
        obj->state = 0;
    }
}
