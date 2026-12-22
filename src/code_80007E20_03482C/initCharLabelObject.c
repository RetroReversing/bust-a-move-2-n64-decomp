#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x2A]; s16 unk2A; } Text;
typedef struct { void *vt; u8 pad4[0x40]; Text *unk44; s16 unk48; s16 unk4A; s16 unk4C; s16 unk4E; } Obj;
void fillMemory(u8 *, s32, s32);
Text *createTextObj(s16, s16, s16, u8 *, s32);
void initSpriteObject(Obj *, s32, s32, s32, s32);
extern s16 D_8007E070[];
extern u8 D_8007E0D4[];

/* Sets up a sprite object that shows one character from ch as a text label, using font entry styleIndex. */
void initCharLabelObject(Obj *label, u8 *ch, s16 styleIndex) {
    u8 text[2];

    fillMemory(text, 0, 2);
    initSpriteObject(label, 0, 0, 0, 0);
    label->vt = D_8007E0D4;
    text[0] = *ch;
    label->unk44 = createTextObj(0, 0, 0, text, D_8007E070[styleIndex]);
    label->unk44->unk2A = 1;
    label->unk48 = 0;
    label->unk4A = 0;
    label->unk4C = 0x44;
    label->unk4E = 0;
}
