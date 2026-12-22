#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 channel;
    s32 address;
    u8 id[0x20];
    u8 pad2C[0x65 - 0x2C];
    u8 bankChanged;
} PfsHandle;

s32 __osPfsSelectBank(void);
s32 __osContRamRead(s32, s32, s32, u8 *);

/* Checks that the pak's ID block matches the ID stored in the handle, re-reading the block once if the first read was retried. */
s32 __osCheckId(PfsHandle *pfs) {
    u8 buf[0x20];
    s32 result;
    s32 i;
    u8 *p;

    if (pfs->bankChanged != 0) {
        pfs->bankChanged = 0;
        result = __osPfsSelectBank();
        if (result != 0) return result;
    }
    result = __osContRamRead(pfs->channel, pfs->address, 1, buf);
    if (result == 0) goto compare;
    if (result != 2) return result;
    result = __osContRamRead(pfs->channel, pfs->address, 1, buf);
    if (result != 0) return result;
compare:
    for (i = 0, p = buf; i < 0x20; i++, p++) {
        if (pfs->id[i] != *p) return 2;
    }
    return 0;
}
