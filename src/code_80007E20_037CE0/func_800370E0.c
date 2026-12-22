#include "common_local_source_201863463425.h"

typedef struct { s16 x, y; } Pos;
typedef struct { s32 unk0, unk4; } Spr;
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }

typedef struct Obj { s32 unk0, unk4; char pad8[0x10]; Spr *unk18; void *unk1C; char pad20[8]; Pos pos; char pad2C[8]; s16 unk34; char pad36[0xE]; struct Obj *unk44; char pad48[4]; s16 unk4C, unk4E, unk50; } Obj;
void func_8000430C(Obj *, s32, void *);
static inline void getPos(Obj *p, s16 *x, s16 *y) { *x = p->pos.x; *y = p->pos.y; }
extern s16 D_8007EB14[];
extern void *D_8007EAE8[];
extern u8 D_8007EAC0[];

void func_800370E0(Obj *arg0, s32 arg1) {
    s16 x, y;

    arg0->unk4C = arg1;
    if (arg1 == 8 || arg1 == 1) {
        if (arg0->unk34 == 0) {
            func_8000430C(arg0, D_8007EB14[arg1], D_8007EAE8[D_8007EB14[arg1]]);
            if (arg1 == 8) {
                getPos(arg0, &x, &y);
                arg0->unk44->pos.x = x;
                arg0->unk44->pos.y = y;
                arg0->unk44->unk1C = arg0->unk1C;
                if (arg0->unk4E < 0) {
                    arg0->unk18->unk4 = 0x800040;
                    arg0->unk50 = 1;
                } else {
                    arg0->unk18->unk4 = 0x40;
                    arg0->unk50 = -1;
                }
                if (arg0->unk50 < 0) {
                    func_8000430C(arg0->unk44, 7, 0);
                } else {
                    func_8000430C(arg0->unk44, 8, 0);
                }
                arg0->unk4C = 0x63;
            } else {
                arg0->unk4C = -1;
            }
        }
    } else if (arg1 == 10) {
        func_8000430C(arg0, 0, D_8007EAC0);
    } else {
        func_8000430C(arg0, D_8007EB14[arg1], D_8007EAE8[D_8007EB14[arg1]]);
    }
}
