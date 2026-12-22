#include "common_local_source_201863463522.h"

typedef struct { u8 p0[0x24]; s16 x24; s16 x26; } Spr;
typedef struct { Spr *s[4]; } Grp;
typedef struct { u8 p0[0x84]; void *x84; } Own;
typedef struct {
    u8 p0[4];
    u32 t;
    u8 p8[0x10];
    Own *x18;
    u8 p1C[0xC];
    s16 state;
    u8 p2A[6];
    Grp grp[3];
    Grp *cur;
    u8 p64[0x14];
    s16 x78;
    s16 x7A;
    u16 x7C;
} Obj;
extern s16 D_8007F5C8[];
void func_80068218(void *, s32, u16);

void func_8003E268(Obj *o) {
    s32 i;
    Spr **sp;

    o->t++;
    switch (o->state) {
    case 2:
        o->x7A++;
        if (o->x7A >= D_8007F5C8[o->x78]) {
            if (o->x78 >= 3) {
                o->state = 0;
            } else {
                o->x7A = 0;
                o->t = 0;
                o->state = 3;
            }
        }
        break;
    case 3:
        sp = o->cur->s;
        for (i = 0; i < 4; i++, sp++) {
            (*sp)->x24 = 0x1000;
            (*sp)->x26 = ((12 - o->t) << 12) / 12;
        }
        if (o->x78 == 2) {
            if (o->t == 9) {
                o->x7C |= 1;
            } else if (o->t == 10) {
                o->x7C |= 2;
            }
        }
        if (o->t >= 12) {
            if (o->x78 == 0) {
                func_80068218(o->x18->x84, 2, 2);
            }
            o->x78++;
            o->t = 0;
            {
                Grp *g = o->grp;
                if (o->x78 < 3) g += o->x78;
                o->cur = g;
            }
            o->state = 4;
        }
        break;
    case 4:
        sp = o->cur->s;
        for (i = 0; i < 4; i++, sp++) {
            (*sp)->x24 = 0x1000;
            (*sp)->x26 = (o->t << 12) / 12 - 16;
        }
        if (o->t >= 12) {
            o->state = 2;
        }
        break;
    }
}
