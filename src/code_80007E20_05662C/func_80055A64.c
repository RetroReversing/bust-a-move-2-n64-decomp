#include "common_local_source_201863463907.h"

typedef struct { char pad0[8]; s16 x, y; char padC[0x1C]; s16 unk28; char pad2A[2]; } Spr;
typedef struct { char pad0[0x40]; char unk40[0xC]; s32 unk4C; char pad50[0x18]; char unk68[2]; s16 unk6A; char pad6C[0x10]; s32 unk7C; char pad80[8]; s16 unk88; s16 unk8A; Spr *unk8C; Spr *unk90; s16 unk94; } Obj;
void func_80056300(void *);
void func_80056540(void *);
s32 func_8005C9F0(s32);
s32 func_8005C9D0(s32);
void func_80055A64(Obj *arg0) {
    s16 n;
    s32 x, y;

    func_80056300(arg0->unk40);
    for (n = arg0->unk6A; n > 0; n--) {
        func_80056540(arg0->unk68);
        arg0->unk88++;
        if (arg0->unk88 >= 0xC0) {
            arg0->unk88 = 0;
        }
        x = (arg0->unk4C / 0x1000) * func_8005C9F0(arg0->unk7C / 0x1000) / 0x1000;
        y = (arg0->unk4C / 0x1000) * func_8005C9D0(arg0->unk7C / 0x1000) / 0x1000;
        arg0->unk90->x = x - 8;
        arg0->unk90->y = y - 8;
        arg0->unk90->unk28 = 4;
        arg0->unk90++;
        if (++arg0->unk94 >= 0x40) {
            arg0->unk94 = 0;
            arg0->unk90 = arg0->unk8C;
        }
    }
}
