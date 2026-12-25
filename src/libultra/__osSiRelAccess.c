#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* Posts a zero message without blocking to contMesgQueue, releasing the SI access lock. */
extern char contMesgQueue[];
void osSendMesg(char *queue, int msg, int flags);

void __osSiRelAccess(void) {
    osSendMesg(contMesgQueue, 0, 0);
}
