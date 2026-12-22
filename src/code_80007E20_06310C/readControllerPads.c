#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno; } OSContPad;

void osContGetReadData(void *);
s32 osRecvMesg(void *, void *, s32);
extern u16 connectedPadCount;
extern u16 padResetRequested;
extern u16 stickScaleTable[];
extern s16 stickScaleEnableMask;
extern M2C_UNK contMsgQueue;
extern M2C_UNK contMsgBuffer;
extern u16 connectedPadMask;
extern u16 controllerButtons[];
extern u16 padResetFlag;
extern u16 sStickScaledValues[];
extern OSContPad contPadData[];

/* Reads both controller ports once per frame: connection flags, button state, and analogue stick directions (with a dead zone) into the globals above. */ void readControllerPads(void) {
    s32 player;
    s32 clampedX;
    s32 signedX;
    s8 stickY;
    u8 rawStickX;

    osRecvMesg(&contMsgQueue, &contMsgBuffer, 1);
    osContGetReadData(contPadData);
    controllerButtons[1] = 0U;
    controllerButtons[0] = 0;
    connectedPadCount = 0;
    connectedPadMask = 0;
    if (contPadData[0].errno == 0) {
        controllerButtons[0] = contPadData[0].button;
    }
    if (contPadData[1].errno == 0) {
        controllerButtons[1] = contPadData[1].button;
    }
    for (player = 0; player < 2; player++) {
        sStickScaledValues[player] = 0x7FFF;
        if (contPadData[player].errno != 0) {
            continue;
        }
        connectedPadCount += 1;
        connectedPadMask |= 1 << player;
        rawStickX = contPadData[player].stick_x;
        if ((u32) ((rawStickX + 8) & 0xFF) >= 0x11U) {
            if (((s16) stickScaleEnableMask >> player) & 1) {
                clampedX = (s8) rawStickX;
                signedX = clampedX;
                if (clampedX >= 0x40) {
                    clampedX = 0x3F;
                }
                if (signedX < -0x3F) {
                    clampedX = -0x3F;
                }
                sStickScaledValues[player] = *(u16 *)((u8 *)stickScaleTable + ((clampedX >> 3) * 2));
            }
            if ((s8) rawStickX < -8) {
                controllerButtons[player] |= 0x200;
            }
            if ((s8) rawStickX >= 9) {
                controllerButtons[player] |= 0x100;
            }
        }
        stickY = contPadData[player].stick_y;
        if (stickY < -0x28) {
            controllerButtons[player] |= 0x400;
        }
        if (stickY >= 0x29) {
            controllerButtons[player] |= 0x800;
        }
    }
    if (padResetRequested != 0) {
        padResetFlag = 0xFFFF;
    }
    padResetRequested = 0;
}

