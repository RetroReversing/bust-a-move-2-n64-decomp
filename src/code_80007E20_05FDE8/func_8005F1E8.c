#include "common_local_source_201863464051.h"

typedef struct { u8 p0[0xE]; u8 u, v; } Tex;
void func_8005EE7C(s32, s32, s32, s32, s32, s32, s32);
void func_8005F1E8(s32 x, s32 y, s32 c, s32 flag, Tex *t) {
    s32 u = t->u;
    s32 v = t->v;

    func_8005EE7C(x, y + 0x10, 0xA0, 9, u, v + 0x10, c);
    if (flag == 0) {
        func_8005EE7C(x, y + 0x19, 0x19, 0xC7, u, v + 0x19, c);
        func_8005EE7C(x + 0x97, y + 0x19, 9, 0xC7, u + 0x97, v + 0x19, c);
    } else {
        func_8005EE7C(x, y + 0x19, 9, 0xC7, u, v + 0x19, c);
        func_8005EE7C(x + 0x87, y + 0x19, 0x19, 0xC7, u + 0x87, v + 0x19, c);
    }
    func_8005EE7C(x, y + 0xE0, 0xA0, 8, u, v + 0xE0, c);
}
