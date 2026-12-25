#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* adapted from similar verified C in order_post_wakeup in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800E5AE0[];
void osSendMesg(char *a, int b, int c);
/* Posts a zero-valued blocking message to the order state's message queue. */
/* Wakes the order thread by posting a zero message to its queue (no wait) */ /* Wakes the order thread by posting a zero message to the queue at D_800E5AE0+0x87A8 (no wait). */ void postOrderWakeup(void) { osSendMesg(D_800E5AE0 + 0x87A8, 0, 0); }

