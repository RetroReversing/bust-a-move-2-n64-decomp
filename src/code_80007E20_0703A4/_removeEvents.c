#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to _removeEvents in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044834 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80069FF0(s32);                             /* extern */
M2C_UNK alLink(void *, void *);              /* extern */
M2C_UNK alUnlink(void *);                      /* extern */

/* Moves every event of the given type out of the queue's event list and relinks it after the queue head, folding each removed event's delta into the next event so timing is kept; wraps the work in a func_80069FF0 save/restore pair. */ /* Moves every event of the given type out of the queue's event list and relinks it after the queue head, folding each removed event's delta into the next event so timing is kept; interrupts stay off meanwhile. */ void _removeEvents(void *queue, s32 eventType) {
    s32 prevIntState;
    void *next;
    void *event;

    prevIntState = func_80069FF0(1);
    event = M2C_FIELD(queue, void **, 8);
    if (event != NULL) {
        do {
            next = M2C_FIELD(event, void **, 0);
            if (M2C_FIELD(event, s32 *, 0x10) == eventType) {
                if (next != NULL) {
                    M2C_FIELD(next, s32 *, 8) = (s32) (M2C_FIELD(next, s32 *, 8) + M2C_FIELD(event, s32 *, 8));
                }
                alUnlink(event);
                alLink(event, queue);
            }
            event = next;
        } while (event != NULL);
    }
    func_80069FF0(prevIntState);
}

