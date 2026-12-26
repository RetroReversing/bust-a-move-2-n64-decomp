#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Vt { char pad0[0x24]; void (*unk24)(void *, s32); } Vt;
typedef struct { Vt *vt; } Base;
typedef struct { char pad0[0x2C]; s16 unk2C; char pad2E[0xC0]; s16 unkEE; } A;
typedef struct { char pad0[0x48]; s16 unk48; char pad4A[0x46]; Base *unk90; } B;
typedef struct { char pad0[0x14]; s16 x, y; } C;
typedef struct { s32 unk0; u32 unk4; char pad8[0x20]; s16 unk28; A *unk2C; char pad30[4]; B *unk34; char pad38[0x24]; C *unk5C; char pad60[0xE]; s16 unk6E; s16 unk70; } Obj;
typedef struct { s16 unk0, unk2; } Step;
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
extern Step sLauncherSteps[];
extern s32 sLauncherSoundIds[];
void updatePlayfieldAlt(A *);
void updateSoloShooterBallQueue(B *, s32);
void updateInputSprites(Obj *, s32);
void updateLauncherInput(B *, s32);

/* Per-frame launcher update: animates the sub-objects, plays the launch cue, and steps through sLauncherSteps, firing one sound per step until the sequence ends. */
void updateLauncherSequence(Obj *launcher, s32 inputState) {
    s32 eventFlags;

    launcher->unk4++;
    updatePlayfieldAlt(launcher->unk2C);
    launcher->unk2C->unk2C = 7;
    if (launcher->unk2C->unkEE == 1) {
        launcher->unk2C->unkEE = 0x63;
        launcher->unk34->unk90->vt->unk24(launcher->unk34->unk90, 8);
        launcher->unk34->unk48 = 4;
    }
    updateSoloShooterBallQueue(launcher->unk34, inputState);
    if (sLauncherSteps[launcher->unk6E].unk0 >= 0) {
        eventFlags = sLauncherSoundIds[sLauncherSteps[launcher->unk6E].unk0] | 0x10000;
        updateInputSprites(launcher, eventFlags);
        updateLauncherInput(launcher->unk34, eventFlags);
        launcher->unk70++;
        if (sLauncherSteps[launcher->unk6E].unk2 < launcher->unk70) {
            launcher->unk6E++;
            launcher->unk70 = 0;
        }
    } else {
        launcher->unk28 = 0;
    }
    if (launcher->unk4 % 6 == 0) {
        MOVE(launcher->unk5C, 1, 0);
    }
}

