#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u16 lzhufFreq[];
extern s16 lzhufPrnt[];
extern s16 lzhufSon[];
void memmoveBytes(void *, void *, s32);

/* Rebuilds the LZHUF Huffman tree: compacts the live leaves, rebuilds the internal
   nodes by sorted insertion of their combined frequencies, then refreshes the
   leaf-to-node lookup table. */
void reconstructHuffmanTree(void) {
    s16 srcIdx, nodeIdx, pos;
    u16 freqSum, shiftBytes;

    nodeIdx = 0;
    for (srcIdx = 0; srcIdx < 0x273; srcIdx++) {
        if (lzhufSon[srcIdx] >= 0x273) {
            lzhufFreq[nodeIdx] = (lzhufFreq[srcIdx] + 1) >> 1;
            lzhufSon[nodeIdx] = lzhufSon[srcIdx];
            nodeIdx++;
        }
    }
    for (srcIdx = 0, nodeIdx = 0x13A; nodeIdx < 0x273; srcIdx += 2, nodeIdx++) {
        pos = srcIdx + 1;
        freqSum = lzhufFreq[nodeIdx] = lzhufFreq[srcIdx] + lzhufFreq[pos];
        for (pos = nodeIdx - 1; freqSum < lzhufFreq[pos]; pos--);
        pos++;
        shiftBytes = (nodeIdx - pos) * 2;
        memmoveBytes(&lzhufFreq[pos + 1], &lzhufFreq[pos], shiftBytes);
        lzhufFreq[pos] = freqSum;
        memmoveBytes(&lzhufSon[pos + 1], &lzhufSon[pos], shiftBytes);
        lzhufSon[pos] = srcIdx;
    }
    for (srcIdx = 0; srcIdx < 0x273; srcIdx++) {
        if ((pos = lzhufSon[srcIdx]) >= 0x273) {
            lzhufPrnt[pos] = srcIdx;
        } else {
            lzhufPrnt[pos] = lzhufPrnt[pos + 1] = srcIdx;
        }
    }
}

