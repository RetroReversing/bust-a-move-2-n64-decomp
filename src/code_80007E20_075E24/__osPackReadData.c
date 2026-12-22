#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __osPackReadData in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPackReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_800F4D50[];
extern u8 __osMaxControllers;

typedef struct {
    u8 b[6];
    s8 tail[2];
} Buf8;

/* Clears the 15 slot words at the request buffer, then writes one 8-byte read-request
 * packet (0xFF, 1, 4, 1, 0xFFFF, 0xFF, 0xFF) for each controller and ends the list with 0xFE. */
/* Clears the controller status words, then writes one read-request packet per controller into the pif buffer, ending the list with 0xFE. */ void __osPackReadData(void)
{
    Buf8 readPattern;
    register s32 i;
    s32 n;
    s32 *clearPtr;
    u8 *packet;
    u8 count;

    packet = (u8 *)(D_800F4D50 + 0x1250);
    i = 0xE;
    clearPtr = (s32 *)(packet + 0x38);
    do {
        *clearPtr = 0;
        i -= 1;
        clearPtr -= 1;
    } while (i >= 0);

    count = __osMaxControllers;
    n = 0;
    *(s32 *)(D_800F4D50 + 0x128C) = 1;

    readPattern.b[0] = 0xFF;
    readPattern.b[1] = 1;
    readPattern.b[2] = 4;
    *(u16 *)&readPattern.b[4] = 0xFFFF;
    readPattern.b[3] = 1;
    readPattern.tail[0] = -1;
    readPattern.tail[1] = -1;

    for (i = 0; i < __osMaxControllers; i++) {
        *(Buf8 *)packet = readPattern;
        packet += 8;
    }
    *packet = 0xFE;
}

