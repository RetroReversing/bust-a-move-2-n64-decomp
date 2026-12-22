#include "common_local_source_201863463512.h"

typedef struct { u8 r, g, b, a; } Col3D;
typedef struct { s32 a, b; } Ent3D;
typedef struct {
    u8 pad0[0x10];
    s32 x10;
    u8 pad14[0x70];
    s32 x84;
    u8 pad88[0x7B6];
    s16 x83E;
    s16 x840;
    s16 x842;
    s16 x844;
    s16 x846;
} Obj3D;

extern s16 D_8007F554;
extern s16 D_8007F498;
extern u16 D_800AF1C2;
extern s16 D_800AF1C6;
extern void *D_800EE134;
extern u8 D_800F1A60[];
extern Ent3D D_8008124C[];
extern s32 D_8007BA88[];
extern s32 D_8007BA90[];

s32 func_800512C4(void *, s16, s16);
s32 func_80004B68(Obj3D *, s16);
s32 func_80004E4C(Obj3D *, s32);
void *func_80065F60(void *);
s32 func_80065E6C(void *, void *);
void func_80065FE0(void *);
void func_80065E00(void *);
void func_80068404(s32, s32, s32);
void func_80067AA0(s32, s16, s16, s32);
void func_800659F0(void);
void func_800659F8(void);
void func_8005AD00(Col3D *);
void func_80062CF4(void);

void func_8003D880(Obj3D *o, s32 arg1) {
    s32 i;
    s32 r;
    void *p;
    s32 x;
    s32 z;
    s16 y;
    Col3D c;
    Col3D *cp;

    if (arg1 == 0) {
        if (D_8007F554 != 0) {
            return;
        }
        if (D_8007F498 != 0 || D_800AF1C2 == 0) {
            goto end;
        }
    }
    do {
        for (i = 0; i < 2; i++) {
            if (D_800AF1C6 == 1) {
                func_800512C4(D_800EE134, 0x12, -1);
            }
            if (D_800AF1C6 == -1) {
                func_800512C4(D_800EE134, 0x13, -1);
            }
            r = func_80004B68(o, i);
            if (r == -2) {
                continue;
            }
            if (r < 0 && r != -4) {
                if (r == -15) {
                    x = func_800512C4(D_800EE134, 15, -1);
                    i = 2;
                } else {
                    x = func_800512C4(D_800EE134, -r, -1);
                    i = 2;
                }
                if (x != 0) {
                    goto retry;
                }
            } else if (r == -4) {
                r = func_80004E4C(o, i);
                if (r != -2 && r < 0) {
                    r = (r == -5) ? -10 : r;
                    x = func_800512C4(D_800EE134, -r, -1);
                    i = 2;
                    if (x > 0) {
                        goto retry;
                    }
                } else if (r != -2) {
                    i = 2;
                } else {
                retry:
                    i = -1;
                }
            } else {
                i = 2;
            }
        }
    } while (r == -2 && func_800512C4(D_800EE134, 0, -1) > 0);
    if (arg1 == 0) {
        p = func_80065F60(D_800F1A60);
        while (func_80065E6C(p, D_800F1A60) != 0) {
        }
        func_80065FE0(p);
        func_80065E00(p);
    }
    z = o->x83E * 100 / 6 + 0x1B;
    func_80068404(o->x84, z, z);
    y = o->x840 * 18 + 20;
    func_80067AA0(o->x10, y, y, -1);
    if (o->x842 == 0) {
        func_800659F0();
        cp = &c;
        c.r = c.b = 0x80;
        c.g = c.a = 0;
    } else {
        func_800659F8();
        cp = &c;
        c.r = c.g = c.b = c.a = 0x40;
    }
    func_8005AD00(cp);
    D_8007BA88[0] = D_8008124C[o->x844].a;
    D_8007BA90[0] = D_8008124C[o->x844].b;
    D_8007BA88[1] = D_8008124C[o->x846].a;
    D_8007BA90[1] = D_8008124C[o->x846].b;
end:
    func_80062CF4();
    D_8007F554 = 1;
}
