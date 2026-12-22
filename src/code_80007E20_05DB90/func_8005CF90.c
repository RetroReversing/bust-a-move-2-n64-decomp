#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 addDrawNode(s32, s32, void *);
extern u16 spriteOffsetX;
extern u16 D_800F6AEA;

typedef struct {
    u8 b[6];
    u16 s[5];
} Buf;

void func_8005CF90(char *arg0, s32 arg1, u8 arg2) {
    Buf buf;

    buf.b[0] = *(u8 *)(arg0 + 0xE);
    buf.b[1] = *(u8 *)(arg0 + 0xF);
    buf.b[3] = *(u8 *)(arg0 + 0x14);
    buf.b[4] = *(u8 *)(arg0 + 0x15);
    buf.b[5] = *(u8 *)(arg0 + 0x16);
    buf.s[1] = *(u16 *)(arg0 + 4) + spriteOffsetX;
    buf.s[2] = *(u16 *)(arg0 + 6) + D_800F6AEA;
    buf.s[0] = *(u16 *)(arg0 + 0xC);
    buf.b[2] = arg2;
    buf.s[3] = *(u16 *)(arg0 + 0x10);
    buf.s[4] = *(u16 *)(arg0 + 0x12);
    addDrawNode(6, arg1, &buf);
}

