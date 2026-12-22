#include "common_local_source_201863463527.h"

typedef struct { char pad0[0x18]; u8 r, g, b; } Handle;
typedef struct { s32 *unk0; u32 unk4; char pad8[0x20]; s16 unk28; s16 unk2A; Handle *unk2C; Handle *unk30; void *unk34; } Actor;
void func_80041620(void *, s32);

void func_8003E928(Actor *arg0) {
    u32 t;
    s16 v;

    t = ++arg0->unk4;
    switch (arg0->unk28) {
    case 2:
        v = t * 2;
        arg0->unk2C->r = v;
        arg0->unk2C->g = v;
        arg0->unk2C->b = v;
        arg0->unk30->r = v;
        arg0->unk30->g = v;
        arg0->unk30->b = v;
        if ((arg0->unk4 & 0x3F) == 0) {
            func_80041620(arg0->unk34, 2);
            arg0->unk4 = 0;
            arg0->unk28 = 3;
        }
        break;
    case 3:
        if (t > 0x300) {
            arg0->unk4 = 0;
            arg0->unk28 = 4;
        }
        break;
    case 4:
        v = 0x80 - t * 2;
        arg0->unk2C->r = v;
        arg0->unk2C->g = v;
        arg0->unk2C->b = v;
        arg0->unk30->r = v;
        arg0->unk30->g = v;
        arg0->unk30->b = v;
        if ((arg0->unk4 & 0x3F) == 0) {
            arg0->unk28 = 0;
        }
        break;
    }
}
