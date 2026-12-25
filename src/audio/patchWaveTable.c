#include "common.h"

typedef struct { u32 baseAddr; s32 length; u8 type, patched; u16 pad; u32 loopAddr, bookAddr; } WaveTable;

/* Relocates one wave table entry by the bank and wave offsets. Runs once per entry; the patched flag marks it done. */
void patchWaveTable(WaveTable *table, u32 bank, u32 wave) {
    if (!table->patched) {
        table->patched = 1;
        table->baseAddr += wave;
        if (table->type == 0) {
            table->bookAddr += bank;
            if (table->loopAddr) {
                table->loopAddr += bank;
            }
        } else if (table->type == 1) {
            if (table->loopAddr) {
                table->loopAddr += bank;
            }
        }
    }
}
