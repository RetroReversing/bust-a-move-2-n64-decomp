#include "common_local_source_201863463301.h"

typedef struct { void *ball; s16 x4, x6; } Cell;
typedef struct { u8 p0[4]; u8 *data; u8 p8[4]; s16 xC; s16 grid[1][13]; } Rule;
s32 func_8005CACC(void);

void func_80031BE4(Rule *arg0, Cell *arg1, s32 arg2) {
    u8 *rec;
    u8 *p;
    u8 *tbl;
    s16 count;
    s16 n = arg2;
    s32 row, col;
    s16 v;

    rec = arg0->data + ((s32 *)(arg0->data + 8))[arg0->xC];
    p = rec + 6;
    count = 0;
    if (n == 0) {
        if (rec[0] != 0) {
            tbl = rec + rec[0];
            count = *tbl++;
        }
    } else {
        count = n;
    }
    for (row = 0; row < 13; row++) {
        for (col = 0; col < rec[4]; col++) {
            if (!(row & 1) || col < rec[4] - 1) {
                if (*p == 0xD) {
                    if (n == 0) {
                        v = tbl[func_8005CACC() % count];
                        arg0->grid[col][row] = v;
                        arg1->x4 = v;
                    } else {
                        v = func_8005CACC() % count + 1;
                        arg0->grid[col][row] = v;
                        arg1->x4 = v;
                    }
                } else {
                    v = *p;
                    arg0->grid[col][row] = v;
                    arg1->x4 = v;
                }
                p++;
            } else {
                arg0->grid[col][row] = 0;
            }
            arg1++;
        }
    }
}
