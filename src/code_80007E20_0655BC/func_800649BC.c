#include "common_local_source_201863464140.h"

typedef struct { u8 data[0x40]; } ALSndPlayer;

extern ALSndPlayer D_800B60F0;
extern u8 D_800E8620[8];
extern s16 D_800E8610[8];
extern u8 D_800B01E0;
extern u8 D_800B01E1;

void func_8006FA00(ALSndPlayer *sndp, s16 id);
s32 alSndpGetState(ALSndPlayer *sndp);
void alSndpDeallocate(ALSndPlayer *sndp, s16 id);
void alSndpSetVol(ALSndPlayer *sndp, s16 vol);
void alSndpStop(ALSndPlayer *sndp);

void func_800649BC(void) {
    s32 i;
    s32 state;

    for (i = 0; i < 8; i++) {
        if (D_800E8620[i]) {
            func_8006FA00(&D_800B60F0, D_800E8610[i]);
            state = alSndpGetState(&D_800B60F0);
            if (state == 0) {
                D_800E8620[i] = 0;
                alSndpDeallocate(&D_800B60F0, D_800E8610[i]);
            } else if ((D_800B01E0 || D_800B01E1) && state == 1) {
                alSndpSetVol(&D_800B60F0, 0);
                alSndpStop(&D_800B60F0);
            }
        }
    }
    D_800B01E0 = 0;
    D_800B01E1 = 0;
}
