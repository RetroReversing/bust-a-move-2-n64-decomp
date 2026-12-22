#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A8D30 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A0A0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Returns a pointer to the first occurrence of ch in the NUL-terminated str, or NULL. */
/* Returns a pointer to the first occurrence of target in the NUL-terminated string s, or NULL. */ u8 *strchr(u8 *s, s32 target) {
    u8 *cursor = s;
    u8 cur = *cursor;
    u8 want = target;

    if (cur != want) {
        do {
            if (cur == 0) {
                return NULL;
            }
            cursor++;
            cur = *cursor;
        } while (cur != want);
    }
    return cursor;
}

