#include "common_local_source_201863464228.h"

typedef struct {
    s32 unk0;
    u8 *unk4;
    s16 unk8;
    u8 *unkC;
    u8 *unk10;
    u8 *unk14;
    s16 unk18;
} Obj;

s32 func_80065E6C(Obj *obj, void *arg1);
s16 func_8005AD40(u8 *arg0, s32 arg1);
s16 func_8005AD48(u8 *arg0, s16 arg1);
void func_8005AD50(s32 arg0);
void func_8005A9DC(u8 *arg0);

s32 func_80067878(Obj *obj, void *arg1, void *arg2) {
    s32 ret;
    u8 *buf;
    s16 n;

    if (obj->unk18 < 0) {
        ret = func_80065E6C(obj, arg1);
        if (ret == 0) {
            obj->unkC = obj->unk4;
            obj->unk4 = NULL;
            n = func_8005AD40(obj->unkC, -1);
            buf = obj->unkC;
            obj->unk18 = n;
            obj->unk10 = buf + 0x20;
            obj->unk14 = buf + 0x820;
            ret = func_80065E6C(obj, arg2);
        }
    } else {
        ret = func_80065E6C(obj, arg2);
        if (ret == 0) {
            obj->unk18 = func_8005AD48(obj->unk4, obj->unk18);
            func_8005AD50(1);
            func_8005A9DC(obj->unk4);
            obj->unk4 = obj->unkC;
        }
    }
    return ret;
}
