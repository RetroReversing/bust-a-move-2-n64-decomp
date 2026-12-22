#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x24]; s16 x24; s16 x26; } Spr;
typedef struct { Spr *s[4]; } Grp;
typedef struct { u8 p0[0x84]; void *x84; } Own;
typedef struct {
    u8 p0[4];
    u32 t;
    u8 p8[0x10];
    Own *x18;
    u8 p1C[0xC];
    s16 state;
    u8 p2A[6];
    Grp grp[3];
    Grp *cur;
    u8 p64[0x14];
    s16 x78;
    s16 x7A;
    u16 x7C;
} Obj;
extern s16 D_8007F5C8[];
void playAudioCue(void *, s32, u16);

/* Per-frame countdown: holds each step, scales the current sprite group in and out, plays the start cue on the first step, and advances through the three steps. */ void updateCountdownSprites(Obj *obj) {
    s32 i;
    Spr **spr;

    obj->t++;
    switch (obj->state) {
    case 2:
        obj->x7A++;
        if (obj->x7A >= D_8007F5C8[obj->x78]) {
            if (obj->x78 >= 3) {
                obj->state = 0;
            } else {
                obj->x7A = 0;
                obj->t = 0;
                obj->state = 3;
            }
        }
        break;
    case 3:
        spr = obj->cur->s;
        for (i = 0; i < 4; i++, spr++) {
            (*spr)->x24 = 0x1000;
            (*spr)->x26 = ((12 - obj->t) << 12) / 12;
        }
        if (obj->x78 == 2) {
            if (obj->t == 9) {
                obj->x7C |= 1;
            } else if (obj->t == 10) {
                obj->x7C |= 2;
            }
        }
        if (obj->t >= 12) {
            if (obj->x78 == 0) {
                playAudioCue(obj->x18->x84, 2, 2);
            }
            obj->x78++;
            obj->t = 0;
            {
                Grp *nextGroup = obj->grp;
                if (obj->x78 < 3) nextGroup += obj->x78;
                obj->cur = nextGroup;
            }
            obj->state = 4;
        }
        break;
    case 4:
        spr = obj->cur->s;
        for (i = 0; i < 4; i++, spr++) {
            (*spr)->x24 = 0x1000;
            (*spr)->x26 = (obj->t << 12) / 12 - 16;
        }
        if (obj->t >= 12) {
            obj->state = 2;
        }
        break;
    }
}

