#include "common_local_source_201863463032.h"

typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s16 x8;
    u8 xA;
    u8 xB;
    s16 xC;
    s16 xE;
    s16 x10;
    s16 x12;
    s16 x14;
} Rec;
typedef struct {
    void *vt;
} Obj;

extern s16 D_8007CD20[];
extern s16 D_8007CD28[];
extern u8 D_8007CD30[];
s32 func_8005ACE8(void);
void func_800176F0(Obj *, Rec *, s32);

void func_80017938(Obj *o, s32 type) {
    Rec r[12];
    Rec *e;
    s32 i;
    s32 j;
    s32 x;
    s32 y;
    s32 x2;
    s32 y2;
    s32 n;

    r[0].x = D_8007CD20[type];
    r[0].y = 0x50;
    r[0].w = 0x18;
    r[0].h = 0x38;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    r[0].x8 = 8;
    r[0].xA = 0xB0;
    r[0].xB = 0;
    r[0].xC = 0x10;
    r[0].xE = 0x1E4;
    r[0].x10 = 0xC;
    r[0].x12 = 0x20;
    r[0].x14 = 3;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j = n) {
            n = j + 1;
            e = &r[i * 2 + n];
            x = D_8007CD20[type];
            y = x - 0x28;
            if (type == 2) {
                y = x - 0x30;
            }
            e->x = y;
            e->y = 0x40;
            e->w = 0x58;
            e->h = 0x30;
            if (func_8005ACE8() != 1) {
                func_8005ACE8();
            }
            e->x8 = 8;
            e->xA = j * 0x58;
            e->xB = i * 0x30;
            e->xC = 0;
            e->xE = 0x1E4;
            e->x10 = 0;
            e->x12 = 0;
            e->x14 = 4;
        }
    }
    x2 = D_8007CD20[type];
    y2 = x2 - 0x28;
    if (type == 2) {
        y2 = x2 - 0x30;
    }
    r[9].x = y2;
    r[9].y = 0x40;
    r[9].w = 0x58;
    r[9].h = 0x30;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    r[9].x8 = 8;
    r[9].xA = 0;
    r[9].xB = 0xC0;
    r[9].xC = 0;
    r[9].xE = 0x1E4;
    r[9].x10 = 0;
    r[9].x12 = 0;
    r[9].x14 = 4;
    x2 = D_8007CD28[type];
    y2 = x2 + 0x1F;
    if (type == 2) {
        y2 = x2 + 0x12;
    }
    r[10].x = y2;
    r[10].y = 0x48;
    r[10].w = 0x20;
    r[10].h = 0x20;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    r[10].x8 = 8;
    if (type == 2) {
        r[10].xA = 0x78;
    } else {
        r[10].xA = 0x58;
    }
    r[10].xB = 0xC0;
    r[10].xC = 0x20;
    r[10].xE = 0x1E4;
    r[10].x10 = 0;
    r[10].x12 = 0;
    r[10].x14 = 3;
    r[11].x = D_8007CD28[type] + 0x18;
    r[11].y = 0x68;
    r[11].w = 0x20;
    r[11].h = 8;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    r[11].x8 = 8;
    r[11].xA = 0x98;
    r[11].xB = (type == 2) ? 0xD8 : 0xC8;
    r[11].xC = 0x20;
    r[11].xE = 0x1E4;
    r[11].x10 = 0;
    r[11].x12 = 0;
    r[11].x14 = 3;
    func_800176F0(o, r, type);
    o->vt = D_8007CD30;
}
