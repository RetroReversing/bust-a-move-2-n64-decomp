#include "common_local_source_201863464017.h"

typedef struct { s32 unk0, unk4, unk8, unkC, unk10, unk14; } Src;
extern void *D_800EDCB0[];
extern s32 D_800B20E0;
extern u8 D_800F6AF0[];
extern u8 D_800EE158[];
void func_800693A0(void *, s32);
void func_8007ADC0(void *, s32, s32, s32, void *, s32, void *);
s32 func_8006A480(void *, void *, s32);

s32 func_8005B1C0(Src *p) {
    u32 n;
    s32 sz;
    s32 msg;

    if (p->unk14 == 0) {
        return -1;
    }
    if (D_800B20E0 != 0) {
        func_8006A480(D_800EE158, &msg, 1);
        D_800B20E0--;
    }
    p->unkC = 0;
    p->unk8 = 1 - p->unk8;
    p->unk10 = p->unk14;
    if (p->unk4 == 0) {
        p->unk14 = 0;
    } else {
        n = p->unk4;
        if (n > 0x800) {
            n = 0x800;
        }
        p->unk14 = n;
        if (n != 0) {
            sz = (n + 7) & ~7;
            func_800693A0(D_800EDCB0[1 - p->unk8], sz);
            { s32 src = p->unk0;
            func_8007ADC0(D_800F6AF0, 0, 0, src, D_800EDCB0[1 - p->unk8], sz, D_800EE158);
            }
            D_800B20E0++;
            p->unk0 += p->unk14;
            p->unk4 -= p->unk14;
        }
    }
    return ((u8 *)D_800EDCB0[p->unk8])[p->unkC++];
}
