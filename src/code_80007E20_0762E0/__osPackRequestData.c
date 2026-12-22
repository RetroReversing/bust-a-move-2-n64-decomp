#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __osPackRequestData in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPackRequestData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_800F4D50[];
extern u8 __osMaxControllers;

typedef struct {
    u8 b[8];
} Pkt;

/* Clears the 15 slot words in the request buffer, then writes one 8-byte request
 * packet (0xFF, 1, 3, cmd, 0xFF x4) for each controller and ends the list with 0xFE. */
/* Clears the 15 status words of the PIF request buffer, then writes one 8-byte controller request (0xFF, 1, 3, cmd, 0xFF x4) per controller and terminates the list with 0xFE. */ void __osPackRequestData(u8 cmd)
{
    Pkt req;
    s32 n;
    s32 *word;
    Pkt *dst;

    n = 0xE;
    word = (s32 *) (D_800F4D50 + 0x1288);
    do {
        *word = 0;
        n -= 1;
        word -= 1;
    } while (n >= 0);
    *(s32 *) (D_800F4D50 + 0x128C) = 1;
    dst = (Pkt *) (D_800F4D50 + 0x128C - 0x3C);
    req.b[0] = 0xFF;
    req.b[1] = 1;
    req.b[2] = 3;
    req.b[3] = cmd;
    req.b[4] = 0xFF;
    req.b[5] = 0xFF;
    req.b[6] = 0xFF;
    req.b[7] = 0xFF;
    for (n = 0; n < __osMaxControllers; n++) {
        *dst = req;
        dst += 1;
    }
    *(u8 *) dst = 0xFE;
}

