#include "common_local_source_201863463874.h"

typedef struct {
    u8 pad0[0xA];
    s16 y;
    u8 padC[0x1C];
    s16 x;
} Spr;

typedef struct {
    u8 pad0[0x34];
    s16 x34;
} Child;

typedef struct {
    s16 start;
    s16 n;
} Range;

typedef struct {
    u8 pad0[0x2C];
    void *x2C;
    u8 pad30[4];
    void *x34;
    u8 pad38[4];
    Child *x3C[8];
    Spr *x5C;
    Spr *x60;
    Spr *x64;
    Spr *x68;
    s16 x6C;
} Obj;

typedef struct {
    u8 pad0[0x1C];
    s32 tbl[4];
    s32 idx;
} Ctx;

extern u8 D_80002EC8[];
extern u8 D_80002ED8[];
extern void *D_800AE104[];
extern Range D_800AE174[];

void func_80003D94(Child *, Ctx *);
void func_80029E4C(void *, Ctx *);
void func_80016594(void *, Ctx *);
void func_800667D0(Spr *, s32, s32);
void func_8006617C(Spr *, s32, s32);
void func_80032668(Spr *, void *);
void func_80032A44(Spr *, s32, s32);

static inline void movePos(Spr *s, s32 dx, s32 dy) {
    s->x += dx;
    s->y += dy;
}

void func_80054858(Obj *arg0, Ctx *arg1) {
    s32 i;
    s32 idx;
    s32 v;

    v = arg1->tbl[arg1->idx];
    idx = arg1->idx;
    for (i = 0; i < 8; i++) {
        if (arg0->x3C[i]->x34 != 0) {
            func_80003D94(arg0->x3C[i], arg1);
        }
    }
    func_80029E4C(arg0->x2C, arg1);
    func_80016594(arg0->x34, arg1);
    func_800667D0(arg0->x5C, v, idx);
    func_8006617C(arg0->x60, v, idx);
    func_8006617C(arg0->x64, v, idx);
    arg0->x68->x = 8;
    arg0->x68->y = -0x60;
    func_80032668(arg0->x68, D_80002EC8);
    func_80032A44(arg0->x68, v, idx);
    arg0->x68->x = 8;
    arg0->x68->y = -0x50;
    func_80032668(arg0->x68, D_80002ED8);
    func_80032A44(arg0->x68, v, idx);
    if ((u16)arg0->x6C < 8) {
        arg0->x68->x = 8;
        arg0->x68->y = -0x30;
        for (i = 0; i < D_800AE174[arg0->x6C].n; i++) {
            func_80032668(arg0->x68, D_800AE104[D_800AE174[arg0->x6C].start + i]);
            func_80032A44(arg0->x68, v, idx);
            arg0->x68->x += 0; arg0->x68->y += 0x10;
        }
    }
}
