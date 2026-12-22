#include "common_local_source_201863463916.h"

typedef struct { s16 x0, x2, x4, x6, x8, xA; s32 xC, x10, x14, x18, x1C, x20, x24, x28; } M2;
s32 func_8005CACC(void);

void func_8005677C(M2 *m) {
    s32 a, b;

    if (m->x0 > 0) {
        if (--m->x0 == 0) {
            if (m->x28 <= 0x7FFF) {
                a = func_8005CACC() % m->x28 + m->x24;
                b = func_8005CACC() % m->x28 + m->x24;
            } else {
                a = func_8005CACC() * (m->x28 / 0x8000) + m->x24;
                b = func_8005CACC() * (m->x28 / 0x8000) + m->x24;
            }
            m->x2 = m->x8 + (m->xA & func_8005CACC());
            m->x1C = (a - m->x14) / m->x2;
            m->x20 = (b - m->x18) / m->x2;
        }
    } else {
        m->x14 += m->x1C;
        m->x18 += m->x20;
        if (--m->x2 <= 0) {
            m->x0 = m->x4 + func_8005CACC() % m->x6;
        }
    }
    m->xC += m->x14;
    m->x10 += m->x18;
}
