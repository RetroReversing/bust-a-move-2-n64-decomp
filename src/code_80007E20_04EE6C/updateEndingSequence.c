#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x18];
    u8 r;
    u8 g;
    u8 b;
} ColE;
typedef struct {
    u8 pad[0x18];
    ColE *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
} SprE;
typedef struct {
    s16 a;
    s16 b;
} PairE;
typedef struct {
    s16 n;
    PairE *p;
} SeqE;
typedef struct {
    u8 pad[4];
    u32 x4;
    u8 pad8[0x20];
    s16 x28;
    u8 pad2A[6];
    ColE *x30;
    ColE *x34;
    SprE *x38[5];
    ColE *x4C;
    s32 x50;
    s16 x54;
    s16 x56;
    s16 x58;
    s16 x5A;
} ObjE;

extern u8 D_80080FE8[];
extern SeqE D_80081068[];
extern u8 D_80081100[];
void setSpriteAnimFrame(SprE *, s32, void *);
void advanceSpriteAnim(void *);
void linkObjects(ObjE *, s32);
void unlinkObjects(ObjE *, s32);

/* Per-frame state machine for the ending/result sequence: reveals text lines, fades the colours in and out, then hands back to the caller. */ void updateEndingSequence(ObjE *seq) {
    s32 needLine;
    s32 i;
    s16 fade;
    s16 doubled;

    seq->x4++;
    switch (seq->x28) {
    case 2:
        if (seq->x4 % 302 == 1) {
            if ((u16)++seq->x54 >= 19) {
                seq->x28 = 3;
                seq->x4 = 0;
                if (seq->x5A == 2) {
                    seq->x38[0]->x28 = 0x24;
                    seq->x38[0]->x2A = 0x40;
                    setSpriteAnimFrame(seq->x38[0], 0x1C, D_80081100);
                    seq->x38[0]->x18->r = 0;
                    seq->x38[0]->x18->g = 0;
                    seq->x38[0]->x18->b = 0;
                }
            } else {
                needLine = 0;
                if (seq->x54 == 0 || D_80080FE8[seq->x54] != D_80080FE8[seq->x54 - 1]) {
                    needLine = 1;
                }
                if (needLine) {
                    for (i = 0; i < D_80081068[D_80080FE8[seq->x54]].n; i++) {
                        seq->x38[i]->x28 = D_80081068[D_80080FE8[seq->x54]].p[i].a;
                        seq->x38[i]->x2A = D_80081068[D_80080FE8[seq->x54]].p[i].b;
                        setSpriteAnimFrame(seq->x38[i], seq->x56++, 0);
                    }
                }
                seq->x58 = D_80081068[D_80080FE8[seq->x54]].n;
            }
        }
        break;
    case 3:
        fade = (seq->x4 * 2 > 0x80) ? 0x80 : (u16)seq->x4 * 2;
        seq->x30->r = fade;
        seq->x30->g = fade;
        seq->x30->b = fade;
        seq->x34->r = fade;
        seq->x34->g = fade;
        seq->x34->b = fade;
        if (seq->x5A == 2) {
            seq->x38[0]->x18->r = fade;
            seq->x38[0]->x18->g = fade;
            seq->x38[0]->x18->b = fade;
            advanceSpriteAnim(seq->x38[0]);
        }
        if (seq->x4 >= 0x200) {
            seq->x4 = 0;
            seq->x28 = 4;
        }
        break;
    case 4:
        doubled = (u16)seq->x4 * 2;
        fade = (0x80 - doubled < 0) ? 0 : 0x80 - doubled;
        seq->x30->r = fade;
        seq->x30->g = fade;
        seq->x30->b = fade;
        seq->x34->r = fade;
        seq->x34->g = fade;
        seq->x34->b = fade;
        if (seq->x5A == 2) {
            seq->x38[0]->x18->r = fade;
            seq->x38[0]->x18->g = fade;
            seq->x38[0]->x18->b = fade;
            advanceSpriteAnim(seq->x38[0]);
        }
        if (seq->x4 >= 0x80) {
            seq->x4 = 0;
            seq->x28 = 5;
            linkObjects(seq, seq->x50);
            seq->x38[0]->x18->r = 0x80;
            seq->x38[0]->x18->g = 0x80;
            seq->x38[0]->x18->b = 0x80;
        }
        break;
    case 5:
        fade = (seq->x4 * 2 > 0x80) ? 0x80 : (u16)seq->x4 * 2;
        seq->x4C->r = fade;
        seq->x4C->g = fade;
        seq->x4C->b = fade;
        if (seq->x4 >= 0x198) {
            seq->x4 = 0;
            seq->x28 = 6;
        }
        break;
    case 6:
        doubled = (u16)seq->x4 * 2;
        fade = (0x80 - doubled < 0) ? 0 : 0x80 - doubled;
        seq->x4C->r = fade;
        seq->x4C->g = fade;
        seq->x4C->b = fade;
        if (seq->x4 >= 0x138) {
            seq->x4 = 0;
            seq->x28 = 0;
            unlinkObjects(seq, seq->x50);
        }
        break;
    }
}

