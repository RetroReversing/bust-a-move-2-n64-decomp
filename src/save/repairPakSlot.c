#include "common_local_source_201863464105.h"

s32 osPfsRepairId();
extern s16 pakRepairStatus;
extern char pakHandles[];

/* Repairs the controller pak in slot 'slot' and sets pakRepairStatus to 1 on success or -1 on failure. */
void repairPakSlot(s32 slot) {
    s32 r;
    r = osPfsRepairId((slot * 0x68) + pakHandles);
    if (r == 0) {
        pakRepairStatus = 1;
    } else {
        pakRepairStatus = -1;
    }
}
