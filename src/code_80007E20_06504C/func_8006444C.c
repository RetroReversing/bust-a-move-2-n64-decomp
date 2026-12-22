#include "common_local_source_201863464134.h"

void func_8006444C(u16 n, u8 *out) {
    u16 h;
    u32 r;
    u16 t;

    if (n >= 1000) {
        n = 999;
    }
    h = n / 100;
    out[0] = h + 0xF + (n >= 100);
    r = n % 100;
    out[2] = n % 10 + 0x10;
    t = r / 10;
    out[1] = t + 0xF + (n >= 10);
}
