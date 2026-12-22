#include "common_local_source_201863463473.h"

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
    u8 pad2A[0x3A];
    s32 prev[2];
    s16 unk64[2];
    s16 unk68;
    s16 unk6A[2];
    s16 unk6E[2];
    s16 unk72[2];
    s16 unk76[2];
    Name name[2];
} Obj8003A280;

void strcpy(u8 *arg0, u8 *arg1);
s32 func_8005AB08(u8 *arg0, u8 *arg1);
extern u8 D_80000DF4[];
extern u8 D_80000DF8[];
extern Name D_80000DFC;
extern u8 D_8007F07C[];
extern s32 D_8007BA88[];
extern s32 D_8007BA90[];

void func_8003A280(Obj8003A280 *obj, s32 buttons) {
    s32 p;

    p = (buttons >> 16) - 1;
    if (obj->unk76[p] != 0) { do {
        if (buttons & 0xA00) {
            if (obj->prev[p] & 0xA00) {
                if (++obj->unk72[p] < 30) {
                    goto end;
                }
            } else {
                obj->unk72[p] = 0;
            }
            if (--obj->unk6E[p] < 0) {
                obj->unk6E[p] = 0x26;
            }
        } else if (buttons & 0x500) {
            if (obj->prev[p] & 0x500) {
                if (++obj->unk72[p] < 30) {
                    goto end;
                }
            } else {
                obj->unk72[p] = 0;
            }
            if (++obj->unk6E[p] >= 0x27) {
                obj->unk6E[p] = 0;
            }
        }
        if (!(obj->prev[p] & (D_8007BA88[p] | 0x1000)) && (buttons & (D_8007BA88[p] | 0x1000))) {
            if (obj->unk6E[p] == 0x25) {
                if (obj->unk6A[p] != 0) {
                    obj->unk6A[p]--;
                }
                obj->name[p].s[obj->unk6A[p]] = ' ';
            } else {
                obj->name[p].s[obj->unk6A[p]] = D_8007F07C[obj->unk6E[p]];
                if (++obj->unk6A[p] >= 3) {
                    obj->unk76[p] = 0;
                    do { if (func_8005AB08(obj->name[p].s, D_80000DF4) == 0 || func_8005AB08(obj->name[p].s, D_80000DF8) == 0) {
                        obj->name[p] = D_80000DFC;
                    } } while (0);
                    if (obj->unk76[0] == 0 && obj->unk76[1] == 0) {
do {
                        obj->timer = 0;
                        obj->state = 2;
} while (0);
}
                }
            }
            strcpy(&obj->unk18[obj->unk64[p] * 4 + 0x6E], obj->name[p].s);
        } else if (!(obj->prev[p] & D_8007BA90[p]) && (buttons & D_8007BA90[p])) {
            if (obj->unk6A[p] != 0) {
                obj->unk6A[p]--;
            }
            obj->name[p].s[obj->unk6A[p]] = ' ';
            strcpy(&obj->unk18[obj->unk64[p] * 4 + 0x6E], obj->name[p].s);
        }
    } while (0); }
end:
    obj->prev[p] = buttons;
}
