#include "common_local_source_201863464023.h"

typedef struct { s32 unk0, unk4, unk8, unkC, unk10, unk14; } Src;
extern Src D_800B5280;
extern Src *D_800B422C;
extern void *D_800EDCB0[];
extern s32 D_800B20E0;
extern u8 D_800F6AF0[];
extern u8 D_800EE158[];
extern s16 D_800B4226;
extern u8 D_800B4228;
extern u8 D_800B4240[];
extern s16 D_800B4236, D_800B4232, D_800B4234;
void func_800693A0(void *, s32);
void func_8007ADC0(void *, s32, s32, s32, void *, s32, void *);
void func_8005B73C(void);
void func_8005C1B0(s32 arg0) {
    s32 i;
    u8 *q;
    Src *p;

    D_800B422C = p = &D_800B5280;
    p->unk0 = arg0;
    p->unk4 = -1;
    p->unk8 = 0;
    p->unkC = 0;
    p->unk10 = 0;
    D_800B20E0 = 0;
    p->unk14 = 0x800;
    func_800693A0(D_800EDCB0[1], 0x800);
    func_8007ADC0(D_800F6AF0, 0, 0, p->unk0, D_800EDCB0[1 - p->unk8], 0x800, D_800EE158);
    D_800B20E0++;
    p->unk0 += p->unk14;
    p->unk4 -= p->unk14;
    func_8005B73C();
    D_800B4226 = 0;
    D_800B4228 = 0;
    for (i = 0xFC3, q = &D_800B4240[i]; i >= 0; i--, q--) {
        *q = 0;
    }
    D_800B4236 = 0xFC4;
    D_800B4232 = 0;
    D_800B4234 = 0;
}
