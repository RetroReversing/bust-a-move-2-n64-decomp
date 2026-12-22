#include "common_local_source_201863463330.h"

typedef struct { s32 unk0; s16 x, y; s16 w, h, pad; u8 u, v; } Rect;
typedef struct { s32 unk0; Rect spr; char pad14[0x14]; s16 x; u16 unk2A; u8 *unk2C; } Obj;
typedef struct { s16 x, y; } Pos;
#define SET(p, a, b) { s16 _x = (a); s16 _y = (b); (p)->x = _x; (p)->y = _y; }
void func_8005D04C(Rect *, s32, s32);
void func_80033148(Obj *arg0, s32 arg1) {
    Pos p;
    Rect *spr = &arg0->spr;
    u8 *s;

    p.x = arg0->x;
    p.y = arg0->spr.y;
    spr->x = p.x;
    for (s = arg0->unk2C; *s != 0; s++) {
        if (*s != ' ') {
            if (*s - '9' <= 0) {
                if (*s == '.') {
                    spr->u = 0x40;
                    spr->v = 0x40;
                } else {
                    s32 u = *s * 16 - 0x360;
                    spr->u = u;
                    spr->v = (*s - '0') / 6 * 32 + 0x20;
                }
            } else {
                spr->u = (*s - 'A') * 16;
                spr->v = ((*s - 'A') >> 4) * 32;
            }
            func_8005D04C(spr, arg1, arg0->unk2A);
        }
        spr->x += 0x10;
    }
}
