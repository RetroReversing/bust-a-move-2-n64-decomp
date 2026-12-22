#include "common_local_source_201863464243.h"

s32 func_8005AD70(s32, void *, void *); void func_8005AD08(void *); void func_8006853C(void);
typedef struct { u8 p[0xC]; void *fC; s32 f10; s16 st; u16 f16; s16 f18; } O;
void func_800682E0(O *o) {
    u8 mode; u16 r;
    if (o->st == 0) return;
    if (o->st != 2) { func_8005AD70(9, 0, 0); o->st = 2; return; }
        mode = 7; r = o->f16;
        func_8005AD70(0xE, &mode, 0);
        func_8005AD08(func_8006853C);
        switch (o->st) {
        case 0: case 1:
            func_8005AD70(8, 0, 0); func_8005AD70(3, o->fC, &r); o->f18 = 0; break;
        case 2: func_8005AD70(3, 0, 0); break;
        }
        o->st = 1; o->f16 = r;
}
