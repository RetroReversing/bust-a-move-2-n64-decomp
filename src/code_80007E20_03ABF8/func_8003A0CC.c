#include "common_local_source_201863463472.h"

typedef struct {
    char s[4];
} Name;

typedef struct {
    s32 unk0;
    s32 timer;
    u8 pad8[0x10];
    u8 *unk18;
    u8 pad1C[0xC];
    s16 state;
    u8 pad2A[0x42];
    s16 unk64[2];
    s16 unk68;
    s16 unk6A[2];
    s16 unk6E[2];
    u8 pad72[4];
    s16 unk76[2];
    Name name[2];
} Obj8003A0CC;

void strcpy(u8 *arg0, u8 *arg1);
s32 func_8005AB08(u8 *arg0, u8 *arg1);
extern u8 D_80000DF4[];
extern u8 D_80000DF8[];
extern Name D_80000DFC;
extern u8 D_8007F07C[];

void func_8003A0CC(Obj8003A0CC *obj) {
    s32 t;
    s32 i;

    t = ++obj->timer;
    if (obj->state != 2 && t % 60 == 0) {
        obj->unk68--;
    }
    if (obj->unk68 == -1) {
        for (i = 0; i < 2; i++) {
            if (obj->unk76[i] != 0) {
                obj->name[i].s[obj->unk6A[i]] = D_8007F07C[obj->unk6E[i]];
                if (func_8005AB08(obj->name[i].s, D_80000DF4) == 0 || func_8005AB08(obj->name[i].s, D_80000DF8) == 0) {
                    obj->name[i] = D_80000DFC;
                }
                strcpy(&obj->unk18[obj->unk64[i] * 4 + 0x6E], obj->name[i].s);
            }
        }
        t = 0;
        obj->unk6A[1] = 3;
        obj->unk6A[0] = 3;
        obj->unk76[1] = 0;
        obj->unk76[0] = 0;
        obj->state = 2;
        obj->timer = 0;
        obj->unk68--;
    }
    if (obj->state == 2 && t > 0x5A) {
        obj->state = 0;
    }
}
