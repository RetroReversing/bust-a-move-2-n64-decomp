#include "common_local_source_201863464248.h"

typedef struct {
    u8 cmd;
    u8 pad1;
    u16 val;
} Req;

typedef struct {
    u8 pad0[0xC];
    s32 *buf;
    s32 count;
    s16 sub;
    s16 state;
    s16 idx;
} Seq;

extern Seq *D_800B03A0;
extern s32 D_800EE270;
extern s32 D_800EDCD8;
extern s32 D_800EDCE4;
extern s32 D_800F5FE4;
extern s32 D_800F5F98;
extern s32 D_800EE150;
extern s32 D_800EE180;
extern s32 D_800EE1B8;

void func_8005AD70(s32 cmd, void *arg1, void *arg2);
void func_8005AD08(void *callback);

#define BCD(x) (((x) >> 4) * 10 + ((x) & 0xF))

void func_8006853C(u8 event, u8 *rtc) {
    Seq *s;
    Seq *p;
    Req req;
    s32 i;
    u32 t;

    if (event == 4) {
        s = D_800B03A0;
        switch (s->state) {
            case 0:
                if (s->idx < s->count) {
                    Seq *q;
                    s32 next;
                    next = s->idx + 1;
                    req.val = 0;
                    req.cmd = 7;
                    func_8005AD70(0xE, &req, NULL);
                    func_8005AD08(func_8006853C);
                    q = s;
                    switch (s->sub) {
                        case 0:
                        case 1:
                            func_8005AD70(8, NULL, NULL);
                            func_8005AD70(3, s->buf + next, &req.val);
                            s->idx = next;
                            break;
                        case 2:
                            func_8005AD70(3, NULL, NULL);
                            break;
                    }
                    q->state = req.val;
                    q->sub = 1;
                }
                break;
            case 1:
                req.val = 1;
                req.cmd = 7;
                i = s->idx;
                func_8005AD70(0xE, &req, NULL);
                func_8005AD08(func_8006853C);
                p = s;
                switch (s->sub) {
                    case 0:
                    case 1:
                        func_8005AD70(8, NULL, NULL);
                        func_8005AD70(3, s->buf + i, &req.val);
                        s->idx = i;
                        break;
                    case 2:
                        func_8005AD70(3, NULL, NULL);
                        break;
                }
                p->state = req.val;
                p->sub = 1;
                break;
            case 2:
                func_8005AD70(8, NULL, NULL);
                s->sub = 0;
                break;
        }
    }
    if (rtc[4] & 0x80) {
        D_800EE270 = rtc[0];
        D_800EDCD8 = BCD(rtc[1]);
        D_800EDCE4 = BCD(rtc[2]);
        D_800F5FE4 = BCD(rtc[3]);
        t = rtc[4] & 0x7F;
        D_800F5F98 = BCD(t);
        D_800EE150 = BCD(rtc[5]);
        D_800EE180 = BCD(rtc[6]);
        D_800EE1B8 = BCD(rtc[7]);
    }
}
