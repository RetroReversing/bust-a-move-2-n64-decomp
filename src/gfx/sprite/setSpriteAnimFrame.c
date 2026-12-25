#include "common_local_source_201863462919.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
/* Selects frame frameIndex of the sprite's animation table, storing the frame and its animData (when given) in the sprite. */ void setSpriteAnimFrame(void *sprite, s32 frameIndex, void *animData) {
    if (F(void *, sprite, 0x1C) != NULL) {
        F(s16, sprite, 0x34) = frameIndex + 1;
        F(void *, sprite, 0x20) = F(void **, F(void *, sprite, 0x1C), 0xC)[frameIndex];
        F(s32, sprite, 0x24) = F(s32 *, F(void *, sprite, 0x20), 8)[F(s16, F(void *, F(void *, sprite, 0x20), 4), 8)];
        F(s16, sprite, 0x30) = 0;
        F(s16, sprite, 0x32) = F(u8, F(void *, F(void *, sprite, 0x20), 4), 0xA);
        F(void *, sprite, 0x38) = animData;
        if (animData != NULL) {
            F(u16, sprite, 0x3C) = F(u16, animData, 4);
        }
    }
}
