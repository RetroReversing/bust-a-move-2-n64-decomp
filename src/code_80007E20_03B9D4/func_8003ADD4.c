#include "common_local_source_201863463475.h"

typedef struct {
    char s[4];
} Name;
typedef struct {
    u8 p0[0x30];
    s32 score[5];
    u8 p44[0xA];
    s16 lv[5];
    u8 p58[0x16];
    Name name[5];
    u8 p82[2];
    s32 x84;
    u8 p88[2];
    s16 pl[5];
    u8 p94[0xC];
    s32 xA0;
    s32 xA4;
    s16 xA8;
    s16 xAA;
} Tbl;
typedef struct {
    s32 unk0;
    s32 timer;
    u8 pad8[0x10];
    Tbl *unk18;
    u8 pad1C[0xC];
    s16 state;
    u8 pad2A[0x3A];
    s32 prev[2];
    s16 unk64[2];
    s16 unk68;
    s16 unk6A[2];
    s16 unk6E[2];
    s16 unk72[2];
    s16 unk76[2];
    Name name[2];
} Obj;
typedef struct { s32 score[2]; s16 lv[2]; } New;
extern Name D_80000E04;
void func_8005AAAC(char *, char *);
void func_80068218(s32, s32, s32);
void func_8005AD70(s32, s32, u8 *);
void func_8003CFF0(Obj *);
void func_800683CC(s32);

s32 func_8003ADD4(Obj *o) {
    New nw;
    u8 st[8];
    s32 p;
    s32 i;

    o->state = 1;
    o->unk68 = 20;
    o->prev[0] = o->prev[1] = 0xFFFF;
    o->timer = 0;
    o->unk6A[0] = o->unk6A[1] = 0;
    o->unk6E[0] = o->unk6E[1] = 0;
    o->unk72[0] = o->unk72[1] = 0;
    o->name[0] = D_80000E04;
    o->name[1] = D_80000E04;
    nw.score[0] = o->unk18->xA0;
    nw.score[1] = o->unk18->xA4;
    nw.lv[0] = o->unk18->xA8;
    nw.lv[1] = o->unk18->xAA;
    for (p = 0; p < 2; p++) {
        for (i = 0; i < 5; i++) {
            if (nw.score[p] >= o->unk18->score[i]) {
                break;
            }
        }
        if (i < 5) {
            o->unk64[p] = i;
            for (i = 3; i >= o->unk64[p]; i--) {
                o->unk18->score[i + 1] = o->unk18->score[i];
                o->unk18->lv[i + 1] = o->unk18->lv[i];
                func_8005AAAC(o->unk18->name[i + 1].s, o->unk18->name[i].s);
                o->unk18->pl[i + 1] = o->unk18->pl[i];
            }
            o->unk18->pl[o->unk64[p]] = p + 1;
            o->unk18->score[o->unk64[p]] = nw.score[p];
            o->unk18->name[o->unk64[p]] = D_80000E04;
            o->unk18->lv[o->unk64[p]] = nw.lv[p];
            o->unk76[p] = 1;
        } else {
            o->unk64[p] = -1;
            o->unk76[p] = 0;
        }
    }
    if (o->unk64[0] >= o->unk64[1] && o->unk64[0] >= 0 && o->unk64[1] >= 0) {
        if (++o->unk64[0] >= 5) {
            o->unk76[0] = 0;
        }
    }
    if (o->unk76[0] == 0 && o->unk76[1] == 0) {
        return 0;
    }
    func_80068218(o->unk18->x84, 13, 1);
    do {
        func_8005AD70(1, 0, st);
    } while (!(st[0] & 0x80));
    while (o->state != 0) {
        func_8003CFF0(o);
    }
    func_800683CC(o->unk18->x84);
    return 0;
}
