#include "common_local_source_201863463342.h"

typedef struct { u8 pad0[0x2A]; s16 unk2A; } Text;
typedef struct { void *vt; u8 pad4[0x40]; Text *unk44; s16 unk48; s16 unk4A; s16 unk4C; s16 unk4E; } Obj;
void _memset(u8 *, s32, s32);
Text *func_80032910(s16, s16, s16, u8 *, s32);
void func_80003B10(Obj *, s32, s32, s32, s32);
extern s16 D_8007E070[];
extern u8 D_8007E0D4[];
void func_80033C2C(Obj *arg0, u8 *arg1, s16 arg2) {
    u8 buf[2];

    _memset(buf, 0, 2);
    func_80003B10(arg0, 0, 0, 0, 0);
    arg0->vt = D_8007E0D4;
    buf[0] = *arg1;
    arg0->unk44 = func_80032910(0, 0, 0, buf, D_8007E070[arg2]);
    arg0->unk44->unk2A = 1;
    arg0->unk48 = 0;
    arg0->unk4A = 0;
    arg0->unk4C = 0x44;
    arg0->unk4E = 0;
}
