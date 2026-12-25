#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 addDrawNode(s32, s32, void *);
extern u16 spriteOffsetX;
extern u16 D_800F6AEA;

typedef struct {
    u8 b[6];
    u16 s[5];
} Buf;

/* Builds a text draw node from a packed text record, offsetting its position by the global sprite offsets, and adds it to the draw list. */ void addPackedTextNode(char *rec, s32 layer, u8 colorIdx) {
    Buf node;

    node.b[0] = *(u8 *)(rec + 0xE);
    node.b[1] = *(u8 *)(rec + 0xF);
    node.b[3] = *(u8 *)(rec + 0x14);
    node.b[4] = *(u8 *)(rec + 0x15);
    node.b[5] = *(u8 *)(rec + 0x16);
    node.s[1] = *(u16 *)(rec + 4) + spriteOffsetX;
    node.s[2] = *(u16 *)(rec + 6) + D_800F6AEA;
    node.s[0] = *(u16 *)(rec + 0xC);
    node.b[2] = colorIdx;
    node.s[3] = *(u16 *)(rec + 0x10);
    node.s[4] = *(u16 *)(rec + 0x12);
    addDrawNode(6, layer, &node);
}

