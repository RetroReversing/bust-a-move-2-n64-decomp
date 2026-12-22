#include "common_local_source_201863463683.h"

typedef struct { u8 p0[2]; s16 x2; } Slot;
typedef struct { u8 p0[0x48]; u16 x48; } Ch;
typedef struct { u8 p0[4]; Ch *x4; } Pl;
typedef struct { u8 p0[0x44]; void *x44; u8 p48[0xE]; s16 x56; } G;
typedef struct {
    s32 x0, x4;
    Pl *x8;
    u8 pC[0xC];
    G *x18;
    s16 x1C, x1E, x20, x22, x24, x26;
    u8 p28[2];
    s16 x2A, x2C;
} AI;
extern s16 D_8007BA9A;
extern s32 D_8007BA88[];
void func_8001B528(void *, s32, Slot **, u8 **);
s16 func_80049158(AI *, u8 *);
void func_80048CE0(AI *);
void func_800490A8(AI *, s32);

void func_800489A8(AI *o) {
    Ch *ch;
    s32 keys;
    s32 t;
    s16 tgt;
    s16 n;
    s32 i;
    s32 pad[4];
    Slot *slot;
    u8 *cell;

    ch = o->x8->x4;
    keys = 0x20000;
    if (D_8007BA9A != 0) {
        return;
    }
    t = o->x4;
    tgt = o->x18->x56;
    switch (o->x26) {
    case 0:
        if (ch->x48 & 0x20) {
            break;
        }
        for (i = 0; i < o->x2A && o->x1C < 0x3D; i++) {
            func_8001B528(o->x18->x44, o->x1C, &slot, &cell);
            n = func_80049158(o, cell);
            if (o->x1E < n) {
                o->x1E = n;
                o->x20 = cell[1];
                o->x22 = slot->x2;
                o->x24 = o->x1C;
                if (t & 1) {
                    o->x24 = o->x24 + o->x2C > 60 ? 60 : o->x24 + o->x2C;
                } else {
                    o->x24 = o->x24 - o->x2C < -60 ? -60 : o->x24 - o->x2C;
                }
            } else if (n >= o->x1E) {
                if (o->x20 >= cell[1]) {
                    if (o->x20 == cell[1]) {
                        if (o->x22 > slot->x2) {
                            o->x22 = slot->x2;
                            o->x24 = o->x1C;
                            if (t & 1) {
                                o->x24 = o->x24 + o->x2C > 60 ? 60 : o->x24 + o->x2C;
                            } else {
                                o->x24 = o->x24 - o->x2C < -60 ? -60 : o->x24 - o->x2C;
                            }
                        }
                    } else {
                        o->x20 = cell[1];
                        o->x22 = slot->x2;
                        o->x24 = o->x1C;
                        if (t & 1) {
                            o->x24 = o->x24 + o->x2C > 60 ? 60 : o->x24 + o->x2C;
                        } else {
                            o->x24 = o->x24 - o->x2C < -60 ? -60 : o->x24 - o->x2C;
                        }
                    }
                }
            }
            o->x1C++;
        }
        if (o->x24 > tgt) {
            keys |= 0x100;
        } else if (o->x24 < tgt) {
            keys |= 0x200;
        }
        if (o->x1C >= 0x3D) {
            o->x26 = 1;
        }
        break;
    case 1:
        if (o->x24 == tgt) {
            o->x26 = 2;
            o->x4 = 0;
            keys |= D_8007BA88[0] | D_8007BA88[1];
        } else if (o->x24 < tgt) {
            keys |= 0x200;
        } else {
            keys |= 0x100;
        }
        break;
    case 2:
        if (o->x22 < t * 2 && !(ch->x48 & 0xA0)) {
            func_80048CE0(o);
        }
        break;
    }
    func_800490A8(o, keys);
}
