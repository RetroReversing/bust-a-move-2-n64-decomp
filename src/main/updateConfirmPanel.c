#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Vt { char pad0[0x14]; void (*unk14)(void *, s32); char pad18[8]; void (*unk20)(void *); void (*unk24)(void *, s32); } Vt;
typedef struct { Vt *vt; } Base;
typedef struct { Vt *vt; char pad4[0x26]; u16 unk2A; char pad2C[0x182]; s16 unk1AE; } A;
typedef struct { char pad0[0x48]; u16 unk48; char pad4A[0x46]; Base *unk90; } B;
typedef struct { char pad0[0x14]; s16 x, y; } C;
typedef struct { char pad0[0x84]; s32 unk84; char pad88[0x24]; s32 unkAC; } D;
typedef struct { s32 unk0; u32 unk4; char pad8[0x10]; D *unk18; char pad1C[0xC]; A *unk28; char pad2C[4]; B *unk30, *unk34; Base *unk38; char pad3C[4]; C *unk40; char pad44[0x2C]; s16 unk70; } Obj;
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
extern s16 ballUpdatesPaused;
extern s16 D_8007C200[];
void playAudioCue(s32, s32, s32);
void *createVtableObject(D *);
void runChildObjectMethods(void *);
void func_80065B80(void *);
/* Per-frame update: on confirm, plays the cue, hides the two child panels, and runs the countdown that ends the screen. */ void updateConfirmPanel(Obj *arg0, s32 arg1) {
    void *p;

    if (ballUpdatesPaused == 0) {
        arg0->unk4++;
        if (arg0->unk28->unk2A & 8) {
            playAudioCue(arg0->unk18->unk84, D_8007C200[arg0->unk28->unk1AE], 1);
            arg0->unk38->vt->unk20(arg0->unk38);
            arg0->unk28->unk2A = 0;
            if (arg0->unk30 != NULL) {
                arg0->unk30->unk48 |= 0x120;
                arg0->unk30->unk90->vt->unk24(arg0->unk30->unk90, 1);
            }
            if (arg0->unk34 != NULL) {
                arg0->unk34->unk48 |= 0x120;
                arg0->unk34->unk90->vt->unk24(arg0->unk34->unk90, 1);
            }
        }
        if (arg0->unk4 % 6 == 0) {
            MOVE(arg0->unk40, 1, 0);
        }
        arg0->unk38->vt->unk14(arg0->unk38, arg1);
    } else if (arg0->unk18->unkAC != -1 && --arg0->unk70 == 0) {
        p = createVtableObject(arg0->unk18);
        runChildObjectMethods(p);
        func_80065B80(p);
    }
    arg0->unk28->vt->unk14(arg0->unk28, arg1);
}

