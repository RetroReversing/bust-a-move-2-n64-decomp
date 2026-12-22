#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to order_post_wakeup in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800E5B00[];
void osSendMesg(char *a, int b, int c);
/* Posts a zero-valued blocking message to the order state's message queue. */
/* Wakes the order thread by posting a zero message to the queue at D_800E5B00+0x87A8 (no wait). */ void func_80075460(void) { osSendMesg(D_800E5B00 + 0x87A8, 0, 0); }

