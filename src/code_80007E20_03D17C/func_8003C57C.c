#include "common_local_source_201863463499.h"

typedef struct { char pad0[0x18]; s32 unk18; char pad1C[0x24]; s32 unk40[2]; s16 unk48; s16 unk4A; u16 unk4C; s16 unk4E; s16 unk50[2]; } Obj;
void func_80004ACC(s32, s32);
void func_80065A74(void);
extern s32 D_8007BA88[];
extern s16 D_8007F498;
extern s32 D_8007F218[];
void func_8003C57C(Obj *arg0, s32 arg1) {
    s32 n = (arg1 >> 16) - 1;

    if (arg0->unk48 < 3) {
    if (arg0->unk48 > 0) {
        if (!(arg0->unk40[n] & (D_8007BA88[n] | 0x1000)) && (arg1 & (D_8007BA88[n] | 0x1000))) {
            if (arg0->unk48 == 1 && D_8007F498 == 0) {
                return;
            }
            func_80004ACC(arg0->unk18, 0xC);
            if (arg0->unk48 == 1) {
                func_80065A74();
            }
            arg0->unk48 = 3;
        }
    }
    }
    if ((arg1 & 0xFFFF) && arg0->unk40[n] != arg1) {
        if (D_8007F218[arg0->unk50[n]] & arg1) {
            if (++arg0->unk50[n] >= 4) {
                arg0->unk50[n] = 0;
                arg0->unk4C ^= 1;
                func_8003C57C(arg0, ((n + 1) << 16) | 0x2024);
            }
        } else {
            arg0->unk50[n] = 0;
        }
    }
    arg0->unk40[n] = arg1;
}
