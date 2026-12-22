#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u16 x, y; } Pos;
typedef struct { u8 unk0[4]; u16 x, y; u8 unk8[6]; u8 u, v; } Sprite;
typedef struct { u8 unk0[4]; Sprite sprite; u8 pad[0x28 - 0x14]; u16 originX, texIndex; s32 value; } Counter;
void queueSprite(Sprite *sprite, s32 layer, s32 texIndex);

/* Draws a decimal number right to left, one digit sprite per place. */
void func_80032850(Counter *counter, s32 layer) {
    Pos origin;
    s32 value = counter->value;
    Sprite *digit;

    origin.x = counter->originX;
    origin.y = counter->sprite.y;
    digit = &counter->sprite;
    digit->x = origin.x;
    do {
        digit->u = (value % 10) * 8;
        queueSprite(digit, layer, counter->texIndex);
        value /= 10;
        digit->x -= 8;
    } while (value);
}
