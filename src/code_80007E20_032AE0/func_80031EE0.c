#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; s32 unk8[1]; } Bank;
typedef struct { char pad0[4]; Bank *unk4; char pad8[4]; s16 unkC; } Obj;
s32 func_80031EE0(Obj *arg0, s16 arg1) {
    u8 *p;
    u8 *q;
    u8 *r;
    s32 i;
    u8 n;

    p = (u8 *) arg0->unk4 + arg0->unk4->unk8[arg0->unkC];
    if (p[2] != 0) {
        q = p + p[2];
        n = q[-1];
        r = q;
        for (i = 0; i < n; i++, r += 2) {
            if (r[0] == arg1 + 1) {
                return r[1];
            }
        }
    }
    return 0;
}

