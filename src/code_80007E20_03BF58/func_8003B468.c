#include "common_local_source_201863463480.h"

typedef struct {
    s32 pad0; s32 x4; char pad8[0x10]; void *x18; char pad1C[0xC]; s16 x28; char pad2A[0x46];
    s32 x70[2]; s16 x78[2]; s16 x7C;
} Obj;
void func_80004ACC(void *, s32);
extern s16 D_8007F120[];
extern s32 D_8007BA88[];

void func_8003B468(Obj *o, s32 arg1) {
    s16 i = (arg1 >> 16) - 1;

    if (o->x28 != 2) {
        if (!(o->x70[i] & 0x800) && (arg1 & 0x800)) {
            func_80004ACC(o->x18, 3);
            o->x7C = (o->x7C - 1) & 1;
        } else if (!(o->x70[i] & 0x400) && (arg1 & 0x400)) {
            func_80004ACC(o->x18, 3);
            o->x7C = (o->x7C + 1) & 1;
        }
        if (!(o->x70[i] & 0x200) && (arg1 & 0x200)) {
            o->x78[o->x7C]--;
            if (o->x78[o->x7C] < 0) {
                o->x78[o->x7C] = D_8007F120[o->x7C];
            }
        } else if (!(o->x70[i] & 0x100) && (arg1 & 0x100)) {
            o->x78[o->x7C]++;
            if (o->x78[o->x7C] > D_8007F120[o->x7C]) {
                o->x78[o->x7C] = 0;
            }
        }
        if (!(o->x70[i] & (D_8007BA88[i] | 0x1000)) && (arg1 & (D_8007BA88[i] | 0x1000))) {
            func_80004ACC(o->x18, 0xB);
            o->x4 = 0;
            o->x28 = 2;
        }
    }
    o->x70[i] = arg1;
}
