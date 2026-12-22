#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define N_CHAR 0x13A
#define T (N_CHAR * 2 - 1)
#define R (T - 1)

extern u16 lzhufFreq[];
extern s16 lzhufPrnt[];
extern s16 lzhufSon[];

/* Initializes the LZHUF Huffman tree: one leaf per symbol, then internal nodes built from pairs of children, with a sentinel frequency at the root. */ void func_8005B73C(void) {
    s16 idx;
    s16 node;

    for (idx = 0; idx < N_CHAR; idx++) {
        lzhufFreq[idx] = 1;
        lzhufSon[idx] = idx + T;
        lzhufPrnt[idx + T] = idx;
    }
    idx = 0;
    node = N_CHAR;
    while (node <= R) {
        lzhufFreq[node] = lzhufFreq[idx] + lzhufFreq[idx + 1];
        lzhufSon[node] = idx;
        lzhufPrnt[idx] = lzhufPrnt[idx + 1] = node;
        idx += 2;
        node++;
    }
    lzhufFreq[T] = 0xFFFF;
    lzhufPrnt[R] = 0;
}

