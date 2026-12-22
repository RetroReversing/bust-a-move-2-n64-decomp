#include "common_local_source_201863464133.h"

typedef struct {
    u8 row;
    u8 count;
} Span;

extern u16 *D_800EDCE0;
extern Span D_800B0130[3];

void func_80064350(u16 *buf) {
    u32 *src = (u32 *)0xB0000B74;
    s32 bits = 0;
    u32 word = src[-1];
    s32 i;
    s32 j;
    u32 e;
    s32 k;
    u16 *p;

    D_800EDCE0 = buf;
    for (i = 0x33F; i >= 0; i--) {
        *buf++ = 0;
    }
    for (e = 0; e < 3; e++) {
        p = &D_800EDCE0[D_800B0130[e].row * 16 + 2];
        for (j = 0; j < D_800B0130[e].count; j++) {
            for (k = 0; k < 14; k++) {
                bits += 13;
                if (bits & ~31) {
                    bits &= 31;
                    *p = (word << bits) & 0x1FFF;
                    word = *src++;
                    if (bits == 0) {
                        goto next;
                    }
                }
                *p |= (word >> (32 - bits)) & 0x1FFF;
            next:
                p++;
            }
            p += 2;
            bits += 2;
        }
    }
}
