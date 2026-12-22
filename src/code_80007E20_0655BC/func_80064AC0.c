#include "common_local_source_201863464141.h"

extern u8 D_800B01E0;
extern s16 D_800B01C8;
extern s32 D_800E8694;
extern u8 D_800E8630[];
void func_80064B84(u8);

void func_80064AC0(void) {
    if (D_800B01E0 == 0) {
        for (D_800E8694 = 0; D_800E8694 < D_800B01C8; D_800E8694++) {
            func_80064B84(D_800E8630[D_800E8694]);
        }
    }
    D_800B01C8 = 0;
}
