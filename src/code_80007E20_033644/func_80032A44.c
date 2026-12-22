#include "common_local_source_201863463324.h"

typedef struct { s32 unk0; s16 x, y; s16 w, h, pad; u8 u, v; } Rect;
typedef struct { s32 unk0; Rect spr; char pad14[0x14]; s16 x; u16 unk2A; u8 *unk2C; } Obj;
typedef struct { s16 x, y; } Pos;
#define SET(p, a, b) { s16 _x = (a); s16 _y = (b); (p)->x = _x; (p)->y = _y; }
void func_8005D04C(Rect *, s32, s32);
void func_80032A44(Obj *arg0, s32 arg1) {
    Pos p;
    Rect *spr = &arg0->spr;
    u8 *s;

    p.x = arg0->x;
    p.y = arg0->spr.y;
    spr->x = p.x;
    for (s = arg0->unk2C; *s != 0; s++) {
        if (*s != ' ') {
            spr->v = 0x18;
            if (*s - '9' <= 0) {
                if (*s == '.') {
                    spr->u = 0x28;
                    spr->v += 0x10;
                } else {
                    if (*s == ',') {
                        spr->u = 0xF0;
                        spr->v = 8;
                    } else {
                        spr->u = (*s - '0') * 8;
                    }
                }
            } else {
                spr->u = (*s + 0xC9) * 8;
                spr->v += ((*s - 0x37) >> 5) * 16;
            }
            func_8005D04C(spr, arg1, arg0->unk2A);
        }
        spr->x += 8;
    }
}
