#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u8 sfxMuteRequest;
extern s16 D_800B01C8;
extern s32 D_800E8694;
extern u8 D_800E8630[];
void playSoundEffect(u8);

void func_80064AC0(void) {
    if (sfxMuteRequest == 0) {
        for (D_800E8694 = 0; D_800E8694 < D_800B01C8; D_800E8694++) {
            playSoundEffect(D_800E8630[D_800E8694]);
        }
    }
    D_800B01C8 = 0;
}

