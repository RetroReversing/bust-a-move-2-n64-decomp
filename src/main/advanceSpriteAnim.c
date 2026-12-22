#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 frame; u8 duration; u8 unk3; s32 unk4; } AnimKey;
typedef struct { char pad0[6]; s16 keyCount; AnimKey keys[1]; } AnimTrack;
typedef struct { s32 unk0; AnimTrack *track; s32 *frameTable; } AnimBank;
typedef struct { s16 jumpTo; s16 loopEnd; s16 loopCount; } AnimLoop;
typedef struct {
    s32 unk0;
    s32 frameCounter;
    char pad8[0x18];
    AnimBank *bank;
    s32 frameData;
    char pad28[8];
    s16 keyIndex;
    s16 frameTimer;
    s16 playing;
    AnimLoop *loop;
    s16 loopsLeft;
} AnimObj;

/* Advances a sprite animation by one frame: counts down the current key, then moves to the next key,
   handling loops and the end of the track. */
void advanceSpriteAnim(AnimObj *anim) {
    anim->frameCounter++;
    if (anim->playing != 0) {
        if (--anim->frameTimer == 0) {
            if (anim->loop != NULL) {
                if (anim->loop->loopEnd == anim->keyIndex) {
                    if (anim->loopsLeft < 0 || --anim->loopsLeft != 0) {
                        anim->keyIndex = anim->loop->jumpTo;
                    } else {
                        anim->loop++;
                        anim->loopsLeft = anim->loop->loopCount;
                    }
                } else {
                    anim->keyIndex++;
                }
            } else {
                anim->keyIndex++;
            }
            if (anim->keyIndex >= anim->bank->track->keyCount) {
                anim->keyIndex--;
                anim->playing = 0;
            } else {
                anim->frameData = anim->bank->frameTable[anim->bank->track->keys[anim->keyIndex].frame];
                anim->frameTimer = anim->bank->track->keys[anim->keyIndex].duration;
            }
        }
    }
}
