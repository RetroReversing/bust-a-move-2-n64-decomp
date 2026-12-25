#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to osContGetReadData in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno; } OSContPad;
typedef struct { u8 dummy; u8 txsize; u8 rxsize; u8 cmd; u16 button; s8 stick_x; s8 stick_y; } __OSContReadFormat;
typedef struct { u32 ramarray[15]; u32 pifstatus; } OSPifRam;
extern OSPifRam __osContPifRam;
extern u8 __osMaxControllers;

/* Copies the button and stick state of each controller out of the PIF RAM read buffer.
 * Channels whose status nibble reports an error are skipped and keep their old values. */
/* Copies each controller's button and stick state from the PIF RAM read buffer; channels reporting an error keep their old values. */ void osContGetReadData(OSContPad *pad) {
    u8 *channelData = (u8 *)__osContPifRam.ramarray;
    __OSContReadFormat channelRead;
    int i;

    for (i = 0; i < __osMaxControllers; i++, channelData += sizeof(__OSContReadFormat), pad++) {
        channelRead = *(__OSContReadFormat *)channelData;
        pad->errno = ((channelRead.rxsize & 0xC0) >> 4);

        if (pad->errno != 0) {
            continue;
        }

        pad->button = channelRead.button;
        pad->stick_x = channelRead.stick_x;
        pad->stick_y = channelRead.stick_y;
    }
}

