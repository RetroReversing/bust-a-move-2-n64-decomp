#include "common_local_source_201863463790.h"

typedef struct {
    u8 pad[0x18];
    u8 r;
    u8 g;
    u8 b;
} ColE;
typedef struct {
    u8 pad[0x18];
    ColE *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
} SprE;
typedef struct {
    s16 a;
    s16 b;
} PairE;
typedef struct {
    s16 n;
    PairE *p;
} SeqE;
typedef struct {
    u8 pad[4];
    u32 x4;
    u8 pad8[0x20];
    s16 x28;
    u8 pad2A[6];
    ColE *x30;
    ColE *x34;
    SprE *x38[5];
    ColE *x4C;
    s32 x50;
    s16 x54;
    s16 x56;
    s16 x58;
    s16 x5A;
} ObjE;

extern u8 D_80080FE8[];
extern SeqE D_80081068[];
extern u8 D_80081100[];
void func_8000430C(SprE *, s32, void *);
void func_80003C84(void *);
void func_80065BC0(ObjE *, s32);
void func_80065C38(ObjE *, s32);

void func_8004E30C(ObjE *o) {
    s32 f;
    s32 i;
    s16 c;
    s16 t;

    o->x4++;
    switch (o->x28) {
    case 2:
        if (o->x4 % 302 == 1) {
            if ((u16)++o->x54 >= 19) {
                o->x28 = 3;
                o->x4 = 0;
                if (o->x5A == 2) {
                    o->x38[0]->x28 = 0x24;
                    o->x38[0]->x2A = 0x40;
                    func_8000430C(o->x38[0], 0x1C, D_80081100);
                    o->x38[0]->x18->r = 0;
                    o->x38[0]->x18->g = 0;
                    o->x38[0]->x18->b = 0;
                }
            } else {
                f = 0;
                if (o->x54 == 0 || D_80080FE8[o->x54] != D_80080FE8[o->x54 - 1]) {
                    f = 1;
                }
                if (f) {
                    for (i = 0; i < D_80081068[D_80080FE8[o->x54]].n; i++) {
                        o->x38[i]->x28 = D_80081068[D_80080FE8[o->x54]].p[i].a;
                        o->x38[i]->x2A = D_80081068[D_80080FE8[o->x54]].p[i].b;
                        func_8000430C(o->x38[i], o->x56++, 0);
                    }
                }
                o->x58 = D_80081068[D_80080FE8[o->x54]].n;
            }
        }
        break;
    case 3:
        c = (o->x4 * 2 > 0x80) ? 0x80 : (u16)o->x4 * 2;
        o->x30->r = c;
        o->x30->g = c;
        o->x30->b = c;
        o->x34->r = c;
        o->x34->g = c;
        o->x34->b = c;
        if (o->x5A == 2) {
            o->x38[0]->x18->r = c;
            o->x38[0]->x18->g = c;
            o->x38[0]->x18->b = c;
            func_80003C84(o->x38[0]);
        }
        if (o->x4 >= 0x200) {
            o->x4 = 0;
            o->x28 = 4;
        }
        break;
    case 4:
        t = (u16)o->x4 * 2;
        c = (0x80 - t < 0) ? 0 : 0x80 - t;
        o->x30->r = c;
        o->x30->g = c;
        o->x30->b = c;
        o->x34->r = c;
        o->x34->g = c;
        o->x34->b = c;
        if (o->x5A == 2) {
            o->x38[0]->x18->r = c;
            o->x38[0]->x18->g = c;
            o->x38[0]->x18->b = c;
            func_80003C84(o->x38[0]);
        }
        if (o->x4 >= 0x80) {
            o->x4 = 0;
            o->x28 = 5;
            func_80065BC0(o, o->x50);
            o->x38[0]->x18->r = 0x80;
            o->x38[0]->x18->g = 0x80;
            o->x38[0]->x18->b = 0x80;
        }
        break;
    case 5:
        c = (o->x4 * 2 > 0x80) ? 0x80 : (u16)o->x4 * 2;
        o->x4C->r = c;
        o->x4C->g = c;
        o->x4C->b = c;
        if (o->x4 >= 0x198) {
            o->x4 = 0;
            o->x28 = 6;
        }
        break;
    case 6:
        t = (u16)o->x4 * 2;
        c = (0x80 - t < 0) ? 0 : 0x80 - t;
        o->x4C->r = c;
        o->x4C->g = c;
        o->x4C->b = c;
        if (o->x4 >= 0x138) {
            o->x4 = 0;
            o->x28 = 0;
            func_80065C38(o, o->x50);
        }
        break;
    }
}
