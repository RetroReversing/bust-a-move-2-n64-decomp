#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[8]; s16 x, y; char padC[0xC]; u8 r, g, b; } Handle;
typedef struct { s32 *unk0; union { u32 w; struct { u16 h, l; } s; } u4; char pad8[0x20]; s16 unk28; s16 unk2A; Handle *unk2C; Handle *unk30; Handle *unk34; } Actor;

/* Steps the handle fade through states 2 to 5: brightens the handles, slides one left, then fades them back to black and resets the state. */
void updateHandleFadeSequence(Actor *arg0) {
    s16 v;
    s16 t;

    arg0->u4.w++;
    switch (arg0->unk28) {
    case 2:
        v = (arg0->u4.w * 2 > 0x80) ? 0x80 : arg0->u4.s.l * 2;
        arg0->unk2C->r = v;
        arg0->unk2C->g = v;
        arg0->unk2C->b = v;
        arg0->unk34->r = v;
        arg0->unk34->g = v;
        arg0->unk34->b = v;
        if (arg0->u4.w >= 0x220) {
            arg0->u4.w = 0;
            arg0->unk28 = 3;
        }
        break;
    case 3:
        if (arg0->u4.w & 1) {
            arg0->unk2C->x -= 1;
            arg0->unk2C->y += 0;
        }
        if (arg0->u4.w >= 0x60) {
            arg0->u4.w = 0;
            arg0->unk28 = 4;
        }
        break;
    case 4:
        v = (arg0->u4.w * 2 > 0x80) ? 0x80 : arg0->u4.s.l * 2;
        arg0->unk30->r = v;
        arg0->unk30->g = v;
        arg0->unk30->b = v;
        if (arg0->u4.w >= 0x220) {
            arg0->u4.w = 0;
            arg0->unk28 = 5;
        }
        break;
    case 5:
        t = arg0->u4.s.l * 2;
        v = (0x80 - t < 0) ? 0 : 0x80 - t;
        arg0->unk2C->r = v;
        arg0->unk2C->g = v;
        arg0->unk2C->b = v;
        arg0->unk30->r = v;
        arg0->unk30->g = v;
        arg0->unk30->b = v;
        arg0->unk34->r = v;
        arg0->unk34->g = v;
        arg0->unk34->b = v;
        if (arg0->u4.w >= 0xC0) {
            arg0->u4.w = 0;
            arg0->unk28 = 0;
        }
        break;
    }
}
