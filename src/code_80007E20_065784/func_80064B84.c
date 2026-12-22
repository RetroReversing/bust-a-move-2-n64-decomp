#include "common_local_source_201863464143.h"

typedef struct { u8 data[0x40]; } ALSndPlayer;
typedef struct ALSound ALSound;
typedef struct {
    u8 pad0[0xC];
    s16 bendRange;
    s16 soundCount;
    ALSound *soundArray[1];
} ALInstrument;
typedef struct {
    s16 instCount;
    u8 flags;
    u8 pad;
    s32 sampleRate;
    ALInstrument *percussion;
    ALInstrument *instArray[1];
} ALBank;

extern ALSndPlayer D_800B60F0;
extern u8 D_800E8620[8];
extern s16 D_800E8610[8];
extern s16 D_800E8670;
extern ALBank *D_800E8678;
extern s16 D_800B01B4[];

s16 alSndpAllocate(ALSndPlayer *sndp, ALSound *sound);
void func_8006FA00(ALSndPlayer *sndp, s16 id);
void alSndpSetVol(ALSndPlayer *sndp, s16 vol);
void alSndpPlay(ALSndPlayer *sndp);

void func_80064B84(s32 idx) {
    s32 i;
    ALInstrument *inst;

    if (idx < D_800E8670 && idx >= 0) {
        for (i = 0; i < 8; i++) {
            if (D_800E8620[i] == 0) {
                inst = D_800E8678->instArray[0];
                D_800E8610[i] = alSndpAllocate(&D_800B60F0, inst->soundArray[idx]);
                if (D_800E8610[i] >= 0) {
                    func_8006FA00(&D_800B60F0, D_800E8610[i]);
                    alSndpSetVol(&D_800B60F0, D_800B01B4[1]);
                    alSndpPlay(&D_800B60F0);
                    D_800E8620[i] = 1;
                    return;
                }
            }
        }
    }
}
