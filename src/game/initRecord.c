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
void resetCdStreamObject(void *, s32); /* matched callee */
u8 * memcpy(u8 *, u8 *, s32); /* matched callee */
s32 *allocGameMemory(s32);
M2C_UNK emptyRecordStep(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK setMusicVolume(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *D_800B03A0;
extern M2C_UNK D_800B03A4;

typedef struct {
    void *base;
    char pad4[0x8];
    void *table;
    s32 tableCount;
    s16 unk14;
    s16 unk16;
    s16 unk18;
} Record;

/* Initialises a record: sets its base, builds its offset table (a copy of the 16-entry default when tableSize is negative, else a table of tableSize entries), clears its counters, and makes the first record initialised the global default. */
void initRecord(Record *rec, s32 tableSize) {
    s32 *scratch;
    s32 *table;
    s32 count;
    s32 *newTable;

    resetCdStreamObject(rec, 0);
    rec->base = &D_800B03A4;
    emptyRecordStep(0, 0, 1);
    setMusicVolume(0, 0x7F, 0x7F);
    if (tableSize < 0) {
        scratch = allocGameMemory(0x190);
        count = fillOffsetTable(scratch);
        rec->tableCount = count;
        table = allocGameMemory((count + 1) * 4);
        rec->table = table;
        memcpy((u8 *) table, (u8 *) scratch, (rec->tableCount + 1) * 4);
    } else {
        newTable = allocGameMemory(tableSize * 4);
        rec->table = newTable;
        rec->tableCount = fillOffsetTable(newTable);
    }
    rec->unk14 = 0;
    rec->unk16 = 0;
    rec->unk18 = 0;
    if (D_800B03A0 == NULL) {
        D_800B03A0 = rec;
    }
}
