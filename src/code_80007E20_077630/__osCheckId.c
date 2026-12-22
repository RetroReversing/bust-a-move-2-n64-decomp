#include "common.h"

/* identical to func_800A44D0 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A2D0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
s32 __osPfsSelectBank(void);
s32 __osContRamRead(s32, s32, s32, u8 *);

s32 __osCheckId(void *arg0) {
    u8 buf[0x20];
    s32 result;
    s32 i;
    u8 *p;

    if (*(u8 *)((u8 *)arg0 + 0x65) != 0) {
        *(u8 *)((u8 *)arg0 + 0x65) = 0;
        result = __osPfsSelectBank();
        if (result != 0) return result;
    }
    result = __osContRamRead(*(s32 *)((u8 *)arg0 + 4), *(s32 *)((u8 *)arg0 + 8), 1, buf);
    if (result == 0) goto compare;
    if (result != 2) return result;
    result = __osContRamRead(*(s32 *)((u8 *)arg0 + 4), *(s32 *)((u8 *)arg0 + 8), 1, buf);
    if (result != 0) return result;
compare:
    for (i = 0, p = buf; i < 0x20; i++, p++) {
        u8 *q = (u8 *)arg0 + i;
        if (q[0xC] != *p) return 2;
    }
    return 0;
}
