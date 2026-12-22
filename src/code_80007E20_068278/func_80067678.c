#include "common_local_source_201863464223.h"

typedef struct {
    s32 unk0;
    s16 unk4;
    s16 unk6;
} Header;

typedef struct {
    void *unk0;
    Header *data;
    s32 **table;
} Obj;

extern u8 D_800B02F0[];
void *func_8005A734(s32 size);

void func_80067678(Obj *obj, Header *data) {
    s32 **tbl;
    s32 *p;
    s32 *q;
    s32 i;
    s32 n;

    obj->unk0 = D_800B02F0;
    obj->data = data;
    p = (s32 *)((u8 *)data + (data->unk6 * 8 + 8));
    obj->table = func_8005A734(data->unk4 * 4);
    tbl = obj->table;
    for (i = data->unk4; i > 0; i--) {
        *tbl = p;
        n = *p;
        q = p + 1;
        for (; n > 0; n--) {
            if (*(u16 *)((u8 *)q + 6) & 0xF000) {
                q = (s32 *)((u8 *)q + 0x10);
            } else {
                q = (s32 *)((u8 *)q + 0x14);
            }
        }
        p = q;
        tbl++;
    }
}
