#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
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

s32 cdStreamTick(ImgRef *ref, void *arg1);

/* Ticks the sprite's CD stream and returns its status; once the stream has finished, reads the image header to set the sprite's frame size, sheet offsets and half-size. */ s32 updateSpriteStreamLoad(Sprite *sprite, void *arg1) {
    s32 status;
    u8 *hdrDims;
    u8 *hdrCells;

    status = cdStreamTick(sprite->ref, arg1);
    if (status == 0) {
        hdrDims = (u8 *)sprite->ref->hdr + sprite->ref->hdr->off8;
        sprite->unk2C = hdrDims[6];
        sprite->unk2D = hdrDims[7];
        hdrCells = (u8 *)sprite->ref->hdr + sprite->ref->hdr->off8;
        sprite->unk2E = hdrCells[4];
        sprite->unk30 = hdrCells[5];
        sprite->unk34 = (u8 *)sprite->ref->hdr + sprite->ref->hdr->offC + 8;
        sprite->unk38 = (u8 *)sprite->ref->hdr + sprite->ref->hdr->off8 + 8;
        sprite->unk10 = sprite->unk2C * sprite->unk2E;
        sprite->unk12 = sprite->unk2D * sprite->unk30;
        sprite->unk20 = sprite->unk10 >> 1;
        sprite->unk22 = sprite->unk12 >> 1;
    }
    return status;
}

