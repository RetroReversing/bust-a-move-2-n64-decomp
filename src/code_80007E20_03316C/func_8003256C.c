#include "common_local_source_201863463317.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void func_8005CF90(void *, s16, s32);
void func_8005D04C(void *, s32, u16);
void func_8003256C(void *arg0, s32 arg1) {
    void *s = (u8 *) arg0 + 4;
    s32 last = 0;
    u8 *p;
    F(u16, s, 4) = F(u16, arg0, 0x28);
    for (p = F(u8 *, arg0, 0x2C); *p != 0; p++) {
        F(u8, s, 0xE) = (*p & 0x1F) * 8;
        F(u8, s, 0xF) = ((*p & 0xE0) >> 2) - 8;
        if (*p == 'a' || *p == 'b') {
            func_8005D04C(s, arg1, F(u16, arg0, 0x2A));
        } else {
            if (p[1] == 0 || p[1] == 'a') {
                last = 1;
            }
            func_8005CF90(s, F(s16, arg0, 0x2A), last);
        }
        F(u16, s, 4) += 8;
    }
}
