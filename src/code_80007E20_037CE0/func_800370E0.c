#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Pos;
typedef struct { s32 unk0, unk4; } Spr;
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }

typedef struct Obj { s32 unk0, unk4; char pad8[0x10]; Spr *unk18; void *unk1C; char pad20[8]; Pos pos; char pad2C[8]; s16 unk34; char pad36[0xE]; struct Obj *unk44; char pad48[4]; s16 unk4C, unk4E, unk50; } Obj;
void setSpriteAnimFrame(Obj *, s32, void *);
static inline void getPos(Obj *p, s16 *x, s16 *y) { *x = p->pos.x; *y = p->pos.y; }
extern s16 D_8007EB14[];
extern void *D_8007EAE8[];
extern u8 D_8007EAC0[];

/* Sets an object's state and picks its animation frame; state 8 also copies the position to the linked object. */ void func_800370E0(Obj *obj, s32 state) {
    s16 x, y;

    obj->unk4C = state;
    if (state == 8 || state == 1) {
        if (obj->unk34 == 0) {
            setSpriteAnimFrame(obj, D_8007EB14[state], D_8007EAE8[D_8007EB14[state]]);
            if (state == 8) {
                getPos(obj, &x, &y);
                obj->unk44->pos.x = x;
                obj->unk44->pos.y = y;
                obj->unk44->unk1C = obj->unk1C;
                if (obj->unk4E < 0) {
                    obj->unk18->unk4 = 0x800040;
                    obj->unk50 = 1;
                } else {
                    obj->unk18->unk4 = 0x40;
                    obj->unk50 = -1;
                }
                if (obj->unk50 < 0) {
                    setSpriteAnimFrame(obj->unk44, 7, 0);
                } else {
                    setSpriteAnimFrame(obj->unk44, 8, 0);
                }
                obj->unk4C = 0x63;
            } else {
                obj->unk4C = -1;
            }
        }
    } else if (state == 10) {
        setSpriteAnimFrame(obj, 0, D_8007EAC0);
    } else {
        setSpriteAnimFrame(obj, D_8007EB14[state], D_8007EAE8[D_8007EB14[state]]);
    }
}

