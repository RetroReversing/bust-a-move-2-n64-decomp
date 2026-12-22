#include "common_local_source_201863463713.h"

typedef struct { s32 unk0; s32 unk4; } Handle;
typedef struct { s32 *unk0; char pad4[0x24]; s16 unk28; s16 unk2A; Handle *unk2C; s32 unk30; } Actor;
s32 func_8003CF50();
s32 func_8004D8E0();
s32 func_80052CE4();
s32 func_80065E00();
s32 func_80065E6C();
s32 func_80065F60();
s32 func_80065FE0();
Handle *func_80066100();
extern s32 D_80001210[];
extern s32 D_80080320[];
extern s32 D_80080338[];
extern s32 D_800EF348;
extern s32 D_800F2648[];

void func_8004A118(Actor *arg0) {
    s32 request;

    func_8003CF50(arg0);
    arg0->unk0 = D_80080338;
    arg0->unk2C = func_80066100(D_80080320);
    arg0->unk2C->unk4 = 0;
    arg0->unk30 = func_8004D8E0(-0x58, 0x40, 0, D_80001210, 0);
    request = func_80065F60(D_800F2648);
    while (func_80065E6C(request, D_800F2648) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(request);
    func_80065E00(request);
    arg0->unk28 = 1;
}
