#include "common_local_source_201863463292.h"

typedef struct { char pad0[0x44]; void *unk44[5]; void *unk58[16]; s16 unk98; s16 unk9A; s16 unk9C; } Reel;
typedef struct { char pad0[0x1C]; void *unk1C[4]; s32 unk2C; } Draw;
void func_8006617C(void *, void *, s32);

void func_80031530(Reel *arg0, Draw *arg1) {
    func_8006617C(arg0->unk44[0], arg1->unk1C[arg1->unk2C], arg1->unk2C);
    func_8006617C(arg0->unk44[1], arg1->unk1C[arg1->unk2C], arg1->unk2C);
    func_8006617C(arg0->unk44[2], arg1->unk1C[arg1->unk2C], arg1->unk2C);
    func_8006617C(arg0->unk44[3], arg1->unk1C[arg1->unk2C], arg1->unk2C);
    func_8006617C(arg0->unk44[4], arg1->unk1C[arg1->unk2C], arg1->unk2C);
    if (arg0->unk98 == 1) {
        s16 n = arg0->unk9C;
        if (n < 0x12) {
            s16 k = n / 3;
            func_8006617C(arg0->unk58[k], arg1->unk1C[arg1->unk2C], arg1->unk2C);
        }
    }
}
