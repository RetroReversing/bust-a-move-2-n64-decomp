#include "common.h"

u8 *memcpy(u8 *, u8 *, s32);
u8 *func_8005A734(s32);
void func_8005A9DC(u8 *);
s32 func_80062A50(s32, s32);
s32 func_80062C04(s32, u8 *, s32);
void func_80062C84(s32);
s32 func_80068048(void *, s32);

s32 func_80067F44(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    s32 ret;
    s32 r;
    s32 hi;
    u8 *p;
    u8 *q;

    ret = func_80068048(arg0, 8);
    if (ret < 0) {
        return ret;
    }
    hi = ((u32)(arg3 + 0x1FFF) >> 13) << 16;
    for (;;) {
        r = func_80062A50(*(s16 *)(arg0 + 0x10), 2);
        *(s32 *)(arg0 + 0xC) = r;
        if (r >= 0) {
            break;
        }
        r = func_80062A50(*(s16 *)(arg0 + 0x10), hi | 0x200);
        *(s32 *)(arg0 + 0xC) = r;
        if (r < 0) {
            return -5;
        }
        func_80062C84(r);
    }
    p = *(u8 **)(arg0 + 4);
    if (p != NULL) {
        func_8005A9DC(p);
    }
    q = func_8005A734(arg3);
    *(u8 **)(arg0 + 4) = q;
    memcpy(q, arg2, arg3);
    ret = func_80062C04(*(s32 *)(arg0 + 0xC), *(u8 **)(arg0 + 4), arg3);
    if (ret != arg3) {
        ret = -7;
    }
    func_80062C84(*(s32 *)(arg0 + 0xC));
    return ret;
}
