#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 fillOffsetTable(s32 *); /* matched callee */
u8 * memcpy(u8 *, u8 *, s32); /* matched callee */
s32 *allocGameMemory(s32);                            /* extern */
M2C_UNK freeGameMemory(s32 *);                       /* extern */
M2C_UNK emptyRecordStep(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK setMusicVolume(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK resetCdStreamObject(void *, M2C_UNK);             /* extern */
extern void *D_800B03A0;
extern M2C_UNK D_800B03A4;

typedef struct {
    void *m0;
    char pad4[0x8];
    void *mC;
    s32 m10;
    s16 m14;
    s16 m16;
    s16 m18;
} Rec_func_80068434_arg0;

/* Frees the old offset table, rebuilds a 15-entry table of offsets starting at -2 and copies it into a new buffer, then resets the object's counters. */ void resetOffsetTable(void *obj) {
    s32 *scratch;
    s32 *table;
    s32 entryCount;

    freeGameMemory((((Rec_func_80068434_arg0 *) obj)->mC));
    resetCdStreamObject(obj, 0);
    (((Rec_func_80068434_arg0 *) obj)->m0) = &D_800B03A4;
    emptyRecordStep(0, 0, 1);
    setMusicVolume(0, 0x7F, 0x7F);
    scratch = allocGameMemory(0x190);
    entryCount = fillOffsetTable(scratch);
    (((Rec_func_80068434_arg0 *) obj)->m10) = entryCount;
    table = allocGameMemory((entryCount + 1) * 4);
    (((Rec_func_80068434_arg0 *) obj)->mC) = table;
    memcpy((u8 *) table, (u8 *) scratch, ((((Rec_func_80068434_arg0 *) obj)->m10) + 1) * 4);
    (((Rec_func_80068434_arg0 *) obj)->m14) = 0;
    (((Rec_func_80068434_arg0 *) obj)->m16) = 0;
    (((Rec_func_80068434_arg0 *) obj)->m18) = 0;
    if (D_800B03A0 == NULL) {
        D_800B03A0 = obj;
    }
}

