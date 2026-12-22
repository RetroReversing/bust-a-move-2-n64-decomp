#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 func_80003D94();
s32 drawSpriteObject(s32, s32, s32);

void func_80041A90(char *arg0, char *arg1) {
    s32 s0;
    char *s1;
    s32 a2;
    s16 v1;

    func_80003D94();
    v1 = *(s16 *)(arg0 + 0x62);
    if (v1 > 0) {
        s0 = 0;
        if (v1 >= 4) {
            s0 = 3;
            if (v1 == 4) {
                s0 = *(s16 *)(arg0 + 0x64);
            }
        }
    } else {
        s0 = 3;
    }
    if (s0 < 3) {
        s1 = (char *)((s0 << 2) + (s32)arg0);
        do {
            a2 = *(s32 *)(arg1 + 0x2C);
            drawSpriteObject(*(s32 *)(s1 + 0x44), *(s32 *)(arg1 + 0x1C + a2 * 4), a2);
            s1 += 4;
            s0 += 1;
        } while (s0 < 3);
    }
}

