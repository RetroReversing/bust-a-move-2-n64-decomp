#include "common_local_source_201863464020.h"

#define N_CHAR 0x13A
#define T (N_CHAR * 2 - 1)
#define R (T - 1)

extern u16 D_800B30F0[];
extern s16 D_800B35E0[];
extern s16 D_800B3D40[];

void func_8005B73C(void) {
    s16 i;
    s16 j;

    for (i = 0; i < N_CHAR; i++) {
        D_800B30F0[i] = 1;
        D_800B3D40[i] = i + T;
        D_800B35E0[i + T] = i;
    }
    i = 0;
    j = N_CHAR;
    while (j <= R) {
        D_800B30F0[j] = D_800B30F0[i] + D_800B30F0[i + 1];
        D_800B3D40[j] = i;
        D_800B35E0[i] = D_800B35E0[i + 1] = j;
        i += 2;
        j++;
    }
    D_800B30F0[T] = 0xFFFF;
    D_800B35E0[R] = 0;
}
