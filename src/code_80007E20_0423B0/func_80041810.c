#include "common_local_source_201863463558.h"

typedef struct { char pad0[0x18]; u8 r, g, b; } Handle;
typedef struct {
    s32 x0; u32 x4; char pad8[0x20]; s16 x28; s16 x2A; char pad2C[0x18]; Handle *x44[3]; char pad50[8];
    s32 x58; s32 x5C; char pad60[2]; s16 x62; s16 x64;
} Obj;
void func_80003C84(Obj *, s32);
s32 func_80041BBC(Obj *, s32, s32, s32);
void func_8000430C(Obj *, s32, void *);
extern s32 D_8007F884[];
extern s32 D_8007F890[];

void func_80041810(Obj *o, s32 arg1) {
    s32 i;
    u32 t;
    s32 v;

    func_80003C84(o, arg1);
    switch (o->x62) {
    case 1:
        t = o->x4 * 2;
        v = t > 0x80 ? 0x80 : t;
        for (i = 0; i < 3; i++) {
            o->x44[i]->r = v;
            o->x44[i]->g = v;
            o->x44[i]->b = v;
        }
        if (o->x4 >= 0x69) {
            o->x62 = 2;
        }
        break;
    case 2:
        if (func_80041BBC(o, 0, 0, 0)) {
            o->x58 = 0x40000;
            if (o->x64 >= 2) {
                o->x58 = D_8007F884[0];
                o->x5C = D_8007F890[0];
                o->x64 = 0;
                o->x4 = 0;
                o->x62 = 3;
            }
        }
        break;
    case 3:
        if (o->x4 >= 0x3D) {
            o->x62 = 4;
        }
        break;
    case 4:
        if (func_80041BBC(o, 0, 2, arg1)) {
            o->x58 = D_8007F884[o->x64];
            o->x5C = D_8007F890[o->x64];
            if (o->x64 >= 3) {
                o->x64 = 0;
                o->x62 = 5;
            }
        }
        break;
    case 5:
        o->x58 = 0;
        o->x5C = 0x50000;
        if (func_80041BBC(o, 0, o->x64 + 4, arg1) && o->x64 >= 2) {
            o->x58 = -0x30000;
            o->x5C = 0x40000;
            o->x64 = 0;
            o->x4 = 0;
            o->x62 = 6;
        }
        break;
    case 6:
        if (func_80041BBC(o, 3, 0, arg1)) {
            o->x64 = 0;
            func_8000430C(o, 6, 0);
            o->x4 = 0;
            o->x62 = 7;
        } else if (o->x4 >= 0xD) {
            o->x58 = -0x50000;
            func_8000430C(o, 6, 0);
        }
        break;
    case 7:
        o->x28 += 5;
        o->x2A += 0;
        if (!(o->x4 & 0x1F)) {
            o->x62 = 0;
        }
        break;
    }
}
