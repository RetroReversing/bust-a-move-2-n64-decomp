#include "common_local_source_201863463386.h"

typedef struct { s32 x0, x4; u8 p8[0x2C]; s16 x34; u8 p36[0x10]; s16 x46; } Obj;
extern s16 D_8007BA9A;
extern u8 D_8007E5B0[];
void func_80003C84(Obj *);
s32 func_8005CACC(void);
void func_8000430C(Obj *, s32, void *);
void func_80035968(Obj *p) {
    if (D_8007BA9A == 0) {
        func_80003C84(p);
        if (p->x34 == 0 && p->x46 == 1) {
            if (p->x4 > 0x708) {
                func_8000430C(p, 3, D_8007E5B0);
            } else {
                func_8000430C(p, func_8005CACC() % 3, 0);
            }
        }
    }
}
