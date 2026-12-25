#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 r, g, b, a; } Color;
typedef struct { s32 confirm, back; } ButtonPreset;
typedef struct {
    u8 pad0[0x10];
    s32 iconSprite;
    u8 pad14[0x70];
    s32 barSprite;
    u8 pad88[0x7B6];
    s16 x83E;
    s16 x840;
    s16 x842;
    s16 ctrlPreset[2];
} SaveMenuState;

extern s16 saveMenuOpened;
extern s16 D_8007F498;
extern u16 connectedPadCount;
extern s16 pakRepairStatus;
extern void *D_800EE134;
extern u8 D_800F1A60[];
extern ButtonPreset buttonPresets[];
extern s32 nameConfirmMasks[];
extern s32 nameBackMasks[];

s32 runStringScreen(void *, s16, s16);
s32 loadSaveSlot(SaveMenuState *, s16);
s32 writeSaveSlot(SaveMenuState *, s32);
void *cdStreamOpen(void *);
s32 cdStreamTick(void *, void *);
void cdStreamApply(void *);
void freeGameBlockWithPayload(void *);
void applyMusicVolume(s32, s32, s32);
void setMenuScale(s32, s16, s16, s32);
void emptyMenuStep(void);
void noopSaveMenuStub(void);
void noopColorStub(Color *);
void clearPakFormatPending(void);

// Updates the save/controls menu: writes save slots when asked, applies the
// per-port button presets, draws the menu sprites and the colour bar, then closes.
void updateSaveMenu(SaveMenuState *menu, s32 arg1) {
    s32 i;
    s32 result;
    void *p;
    s32 x;
    s32 cursorScale;
    s16 iconScale;
    Color colorValue;
    Color *colorPtr;

    if (arg1 == 0) {
        if (saveMenuOpened != 0) {
            return;
        }
        if (D_8007F498 != 0 || connectedPadCount == 0) {
            goto end;
        }
    }
    do {
        for (i = 0; i < 2; i++) {
            if (pakRepairStatus == 1) {
                runStringScreen(D_800EE134, 0x12, -1);
            }
            if (pakRepairStatus == -1) {
                runStringScreen(D_800EE134, 0x13, -1);
            }
            result = loadSaveSlot(menu, i);
            if (result == -2) {
                continue;
            }
            if (result < 0 && result != -4) {
                if (result == -15) {
                    x = runStringScreen(D_800EE134, 15, -1);
                    i = 2;
                } else {
                    x = runStringScreen(D_800EE134, -result, -1);
                    i = 2;
                }
                if (x != 0) {
                    goto retry;
                }
            } else if (result == -4) {
                result = writeSaveSlot(menu, i);
                if (result != -2 && result < 0) {
                    result = (result == -5) ? -10 : result;
                    x = runStringScreen(D_800EE134, -result, -1);
                    i = 2;
                    if (x > 0) {
                        goto retry;
                    }
                } else if (result != -2) {
                    i = 2;
                } else {
                retry:
                    i = -1;
                }
            } else {
                i = 2;
            }
        }
    } while (result == -2 && runStringScreen(D_800EE134, 0, -1) > 0);
    if (arg1 == 0) {
        p = cdStreamOpen(D_800F1A60);
        while (cdStreamTick(p, D_800F1A60) != 0) {
        }
        cdStreamApply(p);
        freeGameBlockWithPayload(p);
    }
    cursorScale = menu->x83E * 100 / 6 + 0x1B;
    applyMusicVolume(menu->barSprite, cursorScale, cursorScale);
    iconScale = menu->x840 * 18 + 20;
    setMenuScale(menu->iconSprite, iconScale, iconScale, -1);
    if (menu->x842 == 0) {
        emptyMenuStep();
        colorPtr = &colorValue;
        colorValue.r = colorValue.b = 0x80;
        colorValue.g = colorValue.a = 0;
    } else {
        noopSaveMenuStub();
        colorPtr = &colorValue;
        colorValue.r = colorValue.g = colorValue.b = colorValue.a = 0x40;
    }
    noopColorStub(colorPtr);
    nameConfirmMasks[0] = buttonPresets[menu->ctrlPreset[0]].confirm;
    nameBackMasks[0] = buttonPresets[menu->ctrlPreset[0]].back;
    nameConfirmMasks[1] = buttonPresets[menu->ctrlPreset[1]].confirm;
    nameBackMasks[1] = buttonPresets[menu->ctrlPreset[1]].back;
end:
    clearPakFormatPending();
    saveMenuOpened = 1;
}

