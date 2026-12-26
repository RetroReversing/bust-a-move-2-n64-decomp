#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0xA];
    s16 xA;
    u8 padC[0x1C];
    s16 x28;
} Spr33;
typedef struct {
    u8 pad[0x44];
    Spr33 *x44;
    u8 pad48[2];
    s16 x4A;
    s16 x4C;
    s16 x4E;
} Dig33;
typedef struct Lst33 Lst33;
typedef struct {
    u8 pad[8];
    void (*f8)(Lst33 *, Dig33 *);
} VT33;
struct Lst33 {
    VT33 *vt;
};
typedef struct {
    void *vt;
    u8 pad4[0x48];
    s16 x4C;
} Obj33;

extern u8 D_8007E040[];
extern u16 D_8007E020[];
void initSpriteObject(Obj33 *, s32, s32, s32, s32);
Dig33 *createCharLabelObject(char *, s16);
void destroyObject(Obj33 *);

/* Writes the digits of value into a row of one-character label objects added to list, centered on the style's x position, then frees the popup object. */ void func_800337BC(Obj33 *popup, Lst33 *list, s32 value, s16 style) {
    char digits[8];
    s16 digitCount = 0;
    s16 mid;
    s16 leftIdx;
    s16 rightIdx;
    s16 count;
    Dig33 *label;

    popup->x4C = style;
    initSpriteObject(popup, 0, 0, 0, 0);
    popup->vt = D_8007E040;
    do {
        s32 ch = value % 10 + '0';
        digits[digitCount] = ch;
        digitCount++;
        value /= 10;
    } while (value != 0);
    count = digitCount;
    if (digitCount % 2 == 0) {
        mid = digitCount / 2;
        leftIdx = mid - 1;
        rightIdx = mid;
        for (;;) {
            label = createCharLabelObject(&digits[rightIdx], popup->x4C);
            label->x44->x28 = D_8007E020[popup->x4C] - (digitCount / 2 - leftIdx) * 8;
            label->x44->xA = 0x40;
            label->x4A = digitCount / 2 - leftIdx + 0x32;
            label->x4C = leftIdx + 0x44;
            list->vt->f8(list, label);
            label = createCharLabelObject(&digits[leftIdx], popup->x4C);
            label->x44->x28 = D_8007E020[popup->x4C] + (rightIdx - digitCount / 2) * 8;
            label->x44->xA = 0x40;
            label->x4A = digitCount / 2 - leftIdx + 0x32;
            label->x4C = leftIdx + 0x44;
            list->vt->f8(list, label);
            rightIdx++;
            if (--leftIdx < 0) {
                label->x4E = 1;
                destroyObject(popup);
                return;
            }
        }
    } else {
        mid = count / 2;
        label = createCharLabelObject(&digits[mid], popup->x4C);
        label->x44->x28 = D_8007E020[popup->x4C] - 4;
        label->x44->xA = 0x40;
        label->x4A = 0x32;
        label->x4C = mid + 0x44;
        list->vt->f8(list, label);
        leftIdx = mid - 1;
        rightIdx = mid + 1;
        do {
            label = createCharLabelObject(&digits[rightIdx], popup->x4C);
            label->x44->x28 = D_8007E020[popup->x4C] - ((count / 2 - leftIdx) * 8u + 4);
            label->x44->xA = 0x40;
            label->x4A = count / 2 - leftIdx + 0x32;
            label->x4C = leftIdx + 0x44;
            list->vt->f8(list, label);
            label = createCharLabelObject(&digits[leftIdx], popup->x4C);
            label->x44->x28 = D_8007E020[popup->x4C] + ((rightIdx - digitCount / 2) * 2 - 1) * 4;
            label->x44->xA = 0x40;
            label->x4A = count / 2 - leftIdx + 0x32;
            label->x4C = leftIdx + 0x44;
            list->vt->f8(list, label);
            rightIdx++;
        } while (--leftIdx >= 0);
    }
    label->x4E = 1;
    destroyObject(popup);
}



