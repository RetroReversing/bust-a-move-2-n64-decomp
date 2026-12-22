#include "common_local_source_201863463833.h"

typedef struct { s16 x, y, w, h; } R;
typedef struct { u8 p0[8]; s16 x8, xA, xC, xE; } Spr;
typedef struct { s32 x0; Spr *x4; } T;
extern R D_80002CA0;
u16 *func_8005AF50(s32, s32);
u32 func_8007B3C8(u8 *);
u8 *func_8005B0D4(s32);
void func_8005B028(R *, u16 *);
void func_8005CDC4(s32);

void func_80051C98(T *t, u8 **strs, s16 n) {
    R r;
    u16 buf[128];
    u16 *pal;
    s32 max;
    s32 i, j, k, row, col;
    u8 *s;
    u8 *g;
    s32 w;
    u16 *p;
    u8 c;

    r = D_80002CA0;
    pal = func_8005AF50(0, 0x1E0);
    max = 0;
    for (i = 0; i < n; i++) {
        max = max > func_8007B3C8(strs[i]) ? max : func_8007B3C8(strs[i]);
    }
    for (i = 0; i < n; i++) {
        s = *strs++;
        r.x = 0;
        for (j = 0; j < max; j++) {
            for (k = 127; k >= 0; k--) {
                buf[k] = 1;
            }
            if (*s != 0) {
                g = func_8005B0D4(*s);
                if (g != NULL) {
                    p = buf;
                    for (k = 0; k < 15; k++) {
                        for (col = 0; col < 8; col += 2, g++) {
                            c = *g;
                            p[0] = pal[c >> 4];
                            p[1] = pal[c & 0xF];
                            p += 2;
                        }
                        g += 0x3FC;
                    }
                }
                s++;
            }
            func_8005B028(&r, buf);
            func_8005CDC4(0);
            r.x += 8;
        }
        r.y += 16;
    }
    w = max * 8;
    t->x4->xC = w;
    t->x4->xE = n << 4;
    t->x4->x8 = -(w >> 1);
    t->x4->xA = -(n << 3);
}
