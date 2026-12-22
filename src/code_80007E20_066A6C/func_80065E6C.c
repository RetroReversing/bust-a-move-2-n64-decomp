#include "common_local_source_201863464176.h"

typedef struct {
    s32 w[6];
} Blk6;

s32 func_8005A734(s32);
void func_8005A9DC(s32);
void func_8005AD70(s32, s32 *, s32);
s32 func_8005AE3C(s32, s32);
void func_8005AE44(u32, s32, s32);

void func_80065E6C(void *arg0, void *arg1) {
    Blk6 buf;
    u32 n;

    if (*(s16 *)((u8 *)arg0 + 8) == 0) {
        if (*(s32 *)((u8 *)arg0 + 4) != 0) {
            func_8005A9DC(*(s32 *)((u8 *)arg0 + 4));
        }
        do { buf = *(Blk6 *)arg1; } while (0);
        n = ((u32) (buf.w[1] + 0x7FF)) >> 11;
        *(s32 *)((u8 *)arg0 + 4) = func_8005A734(n << 11);
        func_8005AD70(2, buf.w, 0);
        func_8005AE44(n, *(s32 *)((u8 *)arg0 + 4), 0x80);
        *(s16 *)((u8 *)arg0 + 8) = 1;
    }
    if (func_8005AE3C(1, 0) <= 0) {
        *(s16 *)((u8 *)arg0 + 8) = 0;
    }
}
