#include "common_local_source_201863464193.h"

typedef struct {
    u8 pad0[8];
    s32 off8;
    s32 offC;
} ImgHeader;

typedef struct {
    s32 unk0;
    ImgHeader *hdr;
} ImgRef;

typedef struct {
    s32 unk0;
    ImgRef *ref;
    u8 pad8[8];
    s16 unk10;
    s16 unk12;
    u8 pad14[0xC];
    s16 unk20;
    s16 unk22;
    u8 pad24[8];
    u8 unk2C;
    u8 unk2D;
    u16 unk2E;
    u16 unk30;
    u8 *unk34;
    u8 *unk38;
} Sprite;

s32 func_80065E6C(ImgRef *ref, void *arg1);

s32 func_800664F8(Sprite *s, void *arg1) {
    s32 ret;
    u8 *hp;
    u8 *sp;

    ret = func_80065E6C(s->ref, arg1);
    if (ret == 0) {
        hp = (u8 *)s->ref->hdr + s->ref->hdr->off8;
        s->unk2C = hp[6];
        s->unk2D = hp[7];
        sp = (u8 *)s->ref->hdr + s->ref->hdr->off8;
        s->unk2E = sp[4];
        s->unk30 = sp[5];
        s->unk34 = (u8 *)s->ref->hdr + s->ref->hdr->offC + 8;
        s->unk38 = (u8 *)s->ref->hdr + s->ref->hdr->off8 + 8;
        s->unk10 = s->unk2C * s->unk2E;
        s->unk12 = s->unk2D * s->unk30;
        s->unk20 = s->unk10 >> 1;
        s->unk22 = s->unk12 >> 1;
    }
    return ret;
}
