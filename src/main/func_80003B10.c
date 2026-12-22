#include "common_local_source_201863462915.h"

typedef struct { s32 x0, x4; } Spr;
typedef struct { u8 p0[0x18]; Spr *x18; s32 x1C, x20, x24; s16 x28, x2A, x2C, x2E, x30, x32, x34; u8 p36[6]; s16 x3C; } Obj;
void func_80065BB0(Obj *);
s32 func_80067490(u8 *);
s32 func_80067580(s32, u8 *);
void func_80052CE4(s32);
Spr *func_80066100(u8 *);
Spr *func_80066250(u8 *);
extern u8 D_8007C040[];
extern s32 D_800EF348;
void func_80003B10(Obj *p, s16 x, s16 y, u8 *spr, u8 *buf) {
    func_80065BB0(p);
    if (buf != NULL) {
        p->x1C = func_80067490(buf);
        while (func_80067580(p->x1C, buf) != 0) {
            func_80052CE4(D_800EF348);
        }
        if (spr != NULL) {
            p->x18 = func_80066100(spr);
        } else {
            p->x18 = func_80066250(D_8007C040);
        }
        p->x18->x4 = 0;
    } else {
        p->x1C = 0;
        if (spr != NULL) {
            p->x18 = func_80066100(spr);
        } else {
            p->x18 = 0;
        }
    }
    p->x28 = x;
    p->x2A = y;
    p->x2E = 0x1000;
    p->x2C = 0x1000;
    p->x24 = 0;
    p->x20 = 0;
    p->x3C = 0;
    p->x34 = 0;
    p->x32 = 0;
    p->x30 = 0;
}
