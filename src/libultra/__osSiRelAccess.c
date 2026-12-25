#include "common.h"

/* Posts a zero message without blocking to contMesgQueue, releasing the SI access lock. */
extern char contMesgQueue[];
void osSendMesg(char *queue, int msg, int flags);

void __osSiRelAccess(void) {
    osSendMesg(contMesgQueue, 0, 0);
}
