#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x2C];
    u8 *text;
    s16 bufSize;
} TextObj;

s32 strlen(u8 *str);
void strcpy(u8 *dst, u8 *src);
void freeGameMemory(u8 *mem);
u8 *allocGameMemory(s32 size);

/* Replaces an object's text with a copy of str, reallocating the buffer when its size changes. */
void setObjectText(TextObj *obj, u8 *str) {
    s32 size = strlen(str) + 1;

    if (size >= 2) {
        if (obj->bufSize != size) {
            if (obj->text) {
                freeGameMemory(obj->text);
            }
            obj->bufSize = size;
            obj->text = allocGameMemory(size);
        }
        strcpy(obj->text, str);
    }
}
