#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 cdControl(s32, void *, void *); void emptyCdHandlerStep(void *); void cdEventHandler(void);
typedef struct { u8 pad0[0xC]; void *buf; s32 unk10; s16 state; u16 pos; s16 unk18; } CdRequest;

/* Advances a CD request. Idle requests do nothing; a request that is not yet ready is stopped and parked in state 2; then the CD event handler is installed and the request is resumed from its saved position. */
void updateCdRequest(CdRequest *req) {
    u8 mode;
    u16 pos;

    if (req->state == 0) return;
    if (req->state != 2) {
        cdControl(9, 0, 0);
        req->state = 2;
        return;
    }
    mode = 7;
    pos = req->pos;
    cdControl(0xE, &mode, 0);
    emptyCdHandlerStep(cdEventHandler);
    switch (req->state) {
    case 0:
    case 1:
        cdControl(8, 0, 0);
        cdControl(3, req->buf, &pos);
        req->unk18 = 0;
        break;
    case 2:
        cdControl(3, 0, 0);
        break;
    }
    req->state = 1;
    req->pos = pos;
}
