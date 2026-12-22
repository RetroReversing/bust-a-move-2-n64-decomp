#include "common_local_source_201863463914.h"

typedef struct { s16 x0, x2, x4, x6, x8, xA; s32 xC, x10, x14, x18, x1C, x20, x24; } M;
s32 func_8005CACC(void);

void func_80056300(M *m) {
    s32 v;

    if (m->x0 > 0) {
        if ((m->xC < m->x18 && m->x10 < 0) || (m->x1C < m->xC && m->x10 > 0) || --m->x0 == 0) {
            m->x0 = 0;
            if (m->x24 <= 0x8000) {
                v = func_8005CACC() % m->x24 + m->x20;
            } else {
                v = func_8005CACC() * (m->x24 / 0x8000) + m->x20;
            }
            if ((m->xC < m->x18 && v < 0) || (m->x1C < m->xC && v > 0)) {
                v = -v;
            }
            m->x2 = func_8005CACC() % m->xA + m->x8;
            m->x14 = (v - m->x10) / m->x2;
        }
    } else {
        m->x10 += m->x14;
        if (--m->x2 <= 0) {
            m->x0 = m->x4 + func_8005CACC() % m->x6;
        }
    }
    m->xC += m->x10;
}
