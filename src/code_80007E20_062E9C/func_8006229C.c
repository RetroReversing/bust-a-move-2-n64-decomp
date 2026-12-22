#include "common_local_source_201863464094.h"

typedef struct {
    u8 pad0[0x14];
    u8 unk14;
    u8 unk15;
    u8 unk16;
} Unk800EE0F0;
extern Unk800EE0F0 D_800EE0F0;

void func_8006229C(u8 arg0) {
    D_800EE0F0.unk16 = arg0;
    D_800EE0F0.unk15 = arg0;
    D_800EE0F0.unk14 = arg0;
}
