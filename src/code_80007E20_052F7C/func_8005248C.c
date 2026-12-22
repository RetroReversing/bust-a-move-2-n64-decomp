#include "common_local_source_201863463844.h"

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
    s32 prev[2];
    s16 flags;
    s16 cursor[2];
    s16 letter[2];
    s16 repeat[2];
    Name name[2];
} Obj5248C;

void strcpy(u8 *arg0, u8 *arg1);
s32 func_8005AB08(u8 *arg0, u8 *arg1);
extern u8 D_80002CCC[];
extern u8 D_80002CD0[];
extern Name D_80002CD4;
extern u8 D_8007F07C[];
extern s32 D_8007BA88[];
extern s32 D_8007BA90[];

void func_8005248C(Obj5248C *obj, s32 buttons) {
    s16 q;
    s16 p;

    q = (buttons >> 16) - 1;
    p = q;
    if ((obj->flags >> (q + 2)) & 1) {
        p = (buttons >> 16) & 1;
    }
    if (!((obj->flags >> p) & 1)) { do {
        if (buttons & 0xA00) {
            if (obj->prev[p] & 0xA00) {
                if (++obj->repeat[p] < 30) {
                    goto end;
                }
            } else {
                obj->repeat[p] = 0;
            }
            if (--obj->letter[p] < 0) {
                obj->letter[p] = 0x26;
            }
        } else if (buttons & 0x500) {
            if (obj->prev[p] & 0x500) {
                if (++obj->repeat[p] < 30) {
                    goto end;
                }
            } else {
                obj->repeat[p] = 0;
            }
            if (++obj->letter[p] >= 0x27) {
                obj->letter[p] = 0;
            }
        }
        if (!(obj->prev[p] & (D_8007BA88[q] | 0x1000)) && (buttons & (D_8007BA88[q] | 0x1000))) {
            if (obj->letter[p] == 0x25) {
                if (obj->cursor[p] != 0) {
                    obj->cursor[p]--;
                }
                obj->name[p].s[obj->cursor[p]] = ' ';
            } else {
                obj->name[p].s[obj->cursor[p]] = D_8007F07C[obj->letter[p]];
                if (++obj->cursor[p] >= 3) {
                    obj->flags |= 1 << p;
                    if (func_8005AB08(obj->name[p].s, D_80002CCC) == 0 || func_8005AB08(obj->name[p].s, D_80002CD0) == 0) {
                        *(Name *)&obj->unk18[p * 4 + 0x830] = D_80002CD4;
                        obj->name[p] = D_80002CD4;
                    } else {
                        strcpy(&obj->unk18[p * 4 + 0x830], obj->name[p].s);
                    }
                    if ((obj->flags & 3) == 3) {
                        obj->timer = 0;
                        obj->state = 2;
                    }
                }
            }
        } else if (!(obj->prev[p] & D_8007BA90[q]) && (buttons & D_8007BA90[q])) {
            if (obj->cursor[p] != 0) {
                obj->cursor[p]--;
            }
            obj->name[p].s[obj->cursor[p]] = ' ';
        }
    } while (0); }
end:
    obj->prev[p] = buttons;
}
