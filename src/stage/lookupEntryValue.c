#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; s32 unk8[1]; } Bank;
typedef struct { char pad0[4]; Bank *unk4; char pad8[4]; s16 unkC; } Obj;
/* Looks up the value paired with id (stored as id + 1) in the object's current table entry; returns 0 when there is no match. */ s32 lookupEntryValue(Obj *obj, s16 id) {
    u8 *entry;
    u8 *pairs;
    u8 *pair;
    s32 i;
    u8 count;

    entry = (u8 *) obj->unk4 + obj->unk4->unk8[obj->unkC];
    if (entry[2] != 0) {
        pairs = entry + entry[2];
        count = pairs[-1];
        pair = pairs;
        for (i = 0; i < count; i++, pair += 2) {
            if (pair[0] == id + 1) {
                return pair[1];
            }
        }
    }
    return 0;
}

