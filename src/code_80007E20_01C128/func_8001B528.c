#include "common_local_source_201863463126.h"

typedef struct {
    s8 x;
    s8 y;
    s8 pad2;
    s8 pad3;
} Rec;

typedef struct {
    s32 w0;
    s32 w1;
} Cell;

typedef struct {
    u8 pad0[0x9C];
    s16 x9C;
} Sub;

typedef struct {
    u8 pad0[0x18];
    Sub *sub;
    s16 x1C;
    u8 pad1E[0xA2];
    Cell *grid;
    u8 padC4[0x30];
    u8 w;
} Obj;

extern Rec *D_8008B274[];
extern Rec *D_8008B470[];
extern Rec *D_800976B4[];
extern Rec *D_800978B0[];
extern s32 *D_800A1694[];
extern s32 *D_800A1890[];
extern s32 *D_800ADAD4[];
extern s32 *D_800ADCD0[];

void func_8001B528(Obj *arg0, s32 arg1, Rec **arg2, s32 **arg3) {
    Rec *r;
    s32 *p;
    s32 min;
    s16 lvl;
    Cell *c;

    arg1 += 0x3F;
    if (arg0->w == 8) {
        if (arg0->x1C & 1) {
            r = D_8008B470[(s16)arg1];
            p = D_800A1890[(s16)arg1];
        } else {
            r = D_8008B274[(s16)arg1];
            p = D_800A1694[(s16)arg1];
        }
    } else {
        if (arg0->x1C & 1) {
            r = D_800978B0[(s16)arg1];
            p = D_800ADCD0[(s16)arg1];
        } else {
            r = D_800976B4[(s16)arg1];
            p = D_800ADAD4[(s16)arg1];
        }
    }
    lvl = arg0->sub->x9C;
    if (lvl == 0 || lvl == 3) {
        min = arg0->x1C;
    } else {
        min = 0;
    }
    while (r->x >= 0) {
        arg1 = r->y;
        if (arg1 < min) {
            break;
        }
        c = arg0->grid + r->x;
        c += arg1 * arg0->w;
        if (c->w0 != 0) {
            break;
        }
        r++;
        p++;
    }
    *arg3 = p;
    *arg2 = r;
}
