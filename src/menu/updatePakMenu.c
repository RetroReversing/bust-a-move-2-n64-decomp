#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 p0[4];
    u32 x4;
    u8 p8[0x10];
    void *x18;
    u8 p1C[0xC];
    s16 x28;
    u8 p2A[2];
    void *x2C;
    u8 p30[4];
    s32 x34[2];
    u8 p3C[2];
    s16 x3E;
    s16 x40;
    s16 x42;
} O;
extern void *stringBlockOffsets[];
extern s16 stringBlockSizes[];
extern s16 pakRepairStatus;
extern s16 pakFormatPending;
extern s32 saveSlots[];
extern s32 D_800EE0F4[];
void setMenuElementFrame(void *, s32);
void repairPakSlot(s32);
void renderStringBlock(void *, void *, s32);
s32 initSaveSlotPak(s32, s32);
s16 sendIndexedEntry(s32);

#define TRIG(m) (!(o->x34[p] & (m)) && (pad & (m)))

/* Per-frame update for the controller pak menu: moves the cursor, runs the pak save, repair and format steps, and advances the menu state from the pad input. */ void updatePakMenu(O *o, s32 pad) {
    s32 p = (pad >> 16) - 1;
    s32 i;
    s32 r;

    switch (o->x3E) {
        case -1:
            break;
        case 17:
            if (TRIG(0x8000)) {
                setMenuElementFrame(o->x18, 3);
                o->x28 = 2;
                o->x40 = 0;
            }
            if (TRIG(0x4000)) {
                setMenuElementFrame(o->x18, 3);
                o->x28 = 2;
                o->x40 = 1;
            }
            break;
        case 18:
        case 19:
            if (TRIG(0x8000)) {
                setMenuElementFrame(o->x18, 3);
                o->x28 = 2;
                o->x40 = 1;
                pakRepairStatus = 0;
            }
            break;
        case 16:
            if (TRIG(0x8000)) {
                setMenuElementFrame(o->x18, 3);
                o->x28 = 2;
                o->x40 = 1;
                pakFormatPending = 0;
            }
            break;
        case 15:
            if (TRIG(0x800)) {
                if (--o->x42 < 0) {
                    o->x42 = 2;
                }
                setMenuElementFrame(o->x18, 3);
            } else if (TRIG(0x400)) {
                if (++o->x42 >= 3) {
                    o->x42 = 0;
                }
                setMenuElementFrame(o->x18, 3);
            }
            if (TRIG(0x8000)) {
                setMenuElementFrame(o->x18, 3);
                o->x28 = 2;
                o->x40 = 1;
                if (o->x42 == 1) {
                    repairPakSlot(p);
                }
                if (o->x42 == 2) {
                    o->x40 = 0;
                }
            }
            break;
        case 3:
        case 8:
        case 11:
            if (TRIG(0x800)) {
                o->x42 = (o->x42 - 1) & 1;
                setMenuElementFrame(o->x18, 3);
            } else if (TRIG(0x400)) {
                o->x42 = (o->x42 + 1) & 1;
                setMenuElementFrame(o->x18, 3);
            }
            if (TRIG(0x8000)) {
                if (o->x42 == 0) {
                    setMenuElementFrame(o->x18, 3);
                    if (o->x3E == 3) {
                        o->x40 = 1;
                        o->x28 = 2;
                        o->x4 = 0;
                        o->x3E = -1;
                    } else if (o->x3E == 11) {
                        o->x3E = 0;
                        renderStringBlock(o->x2C, stringBlockOffsets[0], stringBlockSizes[0]);
                    } else {
                        o->x3E = 3;
                        renderStringBlock(o->x2C, stringBlockOffsets[3], stringBlockSizes[3]);
                    }
                } else {
                    o->x42 = 0;
                    if (o->x3E == 3) {
                        o->x3E = 8;
                        renderStringBlock(o->x2C, stringBlockOffsets[8], stringBlockSizes[8]);
                    } else if (o->x3E == 11) {
                        o->x28 = 2;
                        o->x40 = 0;
                        o->x4 = 0;
                        o->x3E = -1;
                    } else {
                        o->x3E = 9;
                        o->x4 = 0;
                        renderStringBlock(o->x2C, stringBlockOffsets[13], stringBlockSizes[13]);
                    }
                }
            }
            break;
        case 9:
            if (o->x4 > 0x30) {
                for (i = 0; i < 2; i++) {
                    r = initSaveSlotPak(saveSlots[i], 8);
                    if (r == -3) {
                        renderStringBlock(o->x2C, stringBlockOffsets[9], stringBlockSizes[9]);
                        o->x4 = 0;
                        o->x3E = i + 99;
                        break;
                    }
                    if (r == 1) {
                        renderStringBlock(o->x2C, stringBlockOffsets[14], stringBlockSizes[14]);
                        o->x4 = 0;
                        o->x3E = 0x100;
                        break;
                    }
                }
                if (r != -3 && r != 1) {
                    o->x40 = 1;
                    o->x28 = 2;
                    o->x4 = 0;
                    o->x3E = -1;
                }
            }
            break;
        case 0:
        case 5:
        case 6:
        case 7:
        case 10:
        case 12:
            if (TRIG(0x8000)) {
                o->x40 = 1;
                o->x28 = 2;
                o->x4 = 0;
                o->x3E = -1;
            } else if (TRIG(0x4000)) {
                if (o->x3E == 0) {
                    o->x3E = 11;
                    renderStringBlock(o->x2C, stringBlockOffsets[11], stringBlockSizes[11]);
                } else {
                    o->x28 = 2;
                    o->x40 = 0;
                    o->x4 = 0;
                    o->x3E = -1;
                }
            }
            break;
        case 99:
        case 100:
            if (o->x4 > 0x30) {
                if ((o->x40 = sendIndexedEntry(D_800EE0F4[o->x3E])) != 0) {
                    o->x28 = 2;
                    o->x4 = 0;
                    o->x3E = -1;
                } else {
                    o->x3E = 1;
                    renderStringBlock(o->x2C, stringBlockOffsets[1], stringBlockSizes[1]);
                }
            }
            break;
        default:
            if (TRIG(0x8000)) {
                o->x40 = 1;
                o->x28 = 2;
                o->x4 = 0;
                o->x3E = -1;
            }
            break;
    }
    o->x34[p] = pad;
}

