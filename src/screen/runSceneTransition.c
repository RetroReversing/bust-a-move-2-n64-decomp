#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 stepScreen(void *);
void stopAudioPlayer(void *);
s32 playAudioCue(void *, s32, s32);
extern s32 emptyName;

/* Starts a scene transition, then steps the screen each frame until the transition's active flag clears. */ s32 runSceneTransition(void *scene, s32 fadeIndex) {
    volatile u64 scratch;
    s32 inverted;
    inverted = ~fadeIndex;
    *(s16 *)((u8 *)scene + 0x28) = 1;
    *(s16 *)((u8 *)scene + 0x74) = (s16)((inverted & 3) | ((inverted * 4) & 0xC));
    *(s32 *)((u8 *)scene + 0x70) = 0xFFFF;
    *(s32 *)((u8 *)scene + 0x6C) = 0xFFFF;
    *(s32 *)((u8 *)scene + 4) = 0;
    *(s16 *)((u8 *)scene + 0x7C) = 0;
    *(s16 *)((u8 *)scene + 0x7A) = 0;
    *(s16 *)((u8 *)scene + 0x78) = 0;
    *(s16 *)((u8 *)scene + 0x76) = 0;
    memcpy((u8 *)scene + 0x82, &emptyName, 4);
    memcpy((u8 *)scene + 0x86, &emptyName, 4);
    stopAudioPlayer(*(void **)((u8 *)*(void **)((u8 *)scene + 0x18) + 0x84));
    playAudioCue(*(void **)((u8 *)*(void **)((u8 *)scene + 0x18) + 0x84), 3, 1);
    if (*(s16 *)((u8 *)scene + 0x28) != 0) {
        do {
            stepScreen(scene);
        } while (*(s16 *)((u8 *)scene + 0x28) != 0);
    }
    return 0;
}

