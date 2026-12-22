#include "common_local_source_201863464021.h"

extern u16 D_800B30F0[];
extern s16 D_800B35E0[];
extern s16 D_800B3D40[];
void func_8005AB74(void *, void *, s32);

void func_8005B83C(void) {
    s16 i, j, k;
    u16 f, l;

    j = 0;
    for (i = 0; i < 0x273; i++) {
        if (D_800B3D40[i] >= 0x273) {
            D_800B30F0[j] = (D_800B30F0[i] + 1) >> 1;
            D_800B3D40[j] = D_800B3D40[i];
            j++;
        }
    }
    for (i = 0, j = 0x13A; j < 0x273; i += 2, j++) {
        k = i + 1;
        f = D_800B30F0[j] = D_800B30F0[i] + D_800B30F0[k];
        for (k = j - 1; f < D_800B30F0[k]; k--);
        k++;
        l = (j - k) * 2;
        func_8005AB74(&D_800B30F0[k + 1], &D_800B30F0[k], l);
        D_800B30F0[k] = f;
        func_8005AB74(&D_800B3D40[k + 1], &D_800B3D40[k], l);
        D_800B3D40[k] = i;
    }
    for (i = 0; i < 0x273; i++) {
        if ((k = D_800B3D40[i]) >= 0x273) {
            D_800B35E0[k] = i;
        } else {
            D_800B35E0[k] = D_800B35E0[k + 1] = i;
        }
    }
}
