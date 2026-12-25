#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x10]; s32 x10; u8 p14[0x84 - 0x14]; s32 x84; s16 x88; u8 p8A[0x83C - 0x8A]; s16 x83C; } Game;
typedef struct { u8 p0[0xA]; s16 xA; u8 pC[0x28 - 0xC]; s16 x28; } Spr;
typedef struct {
    u8 p0[4];
    s32 x4;
    u8 p8[0x10];
    Game *x18;
    u8 p1C[0xC];
    s16 x28;
    u8 p2A[0x64 - 0x2A];
    Spr *x64;
    u8 p68[0xD0 - 0x68];
    s32 prev[2];
    s16 xD8;
    s16 xDA[9];
    s16 xEC[2];
    s16 xF0[2];
    s16 xF4[2];
    s16 xF8;
} O;
typedef struct { s32 a; s32 b; } Pair;
extern s32 nameConfirmMasks[];
extern s32 nameBackMasks[];
extern s16 D_80081238[];
extern s16 D_8008124A;
extern Pair buttonPresets[];
extern s32 D_80081264[];
void setMenuElementFrame(Game *, s32);
void stopAudioPlayer(s32);
void playAudioCue(s32, s32, s32);
void sfxQueueAdd(s32);
void applyMusicVolume(s32, s32, s32);
void setMenuScale(s32, s16, s16, s32);
void emptyMenuStep(void);
void noopSaveMenuStub(void);

#define EC(i) (*(s16 *)((s32)o + ((i) << 1) + 0xEC))
/* Handles one player's button input on the settings menu: moves the cursor, changes the highlighted option values, and reapplies music volume and menu scale. */ void updateSettingsMenuInput(O *o, s32 k) {
    s32 s = (k >> 16) - 1;
    s32 flag = 0;
    s32 c;
    s16 m;
    s32 pad[2];

    switch (o->x28) {
        case 1:
            if ((k & 0xFFFF) && o->prev[s] != k && o->xF0[s] >= 0) {
                if (D_80081264[o->xF0[s]] & k) {
                    if (++o->xF0[s] >= 8) {
                        o->xF0[1] = -1;
                        o->xF0[0] = -1;
                        o->xF8 = 0x1E;
                        o->x4 = 0;
                        setMenuElementFrame(o->x18, 0xB);
                    }
                } else {
                    o->xF0[s] = 0;
                }
            }
            if (!(o->prev[s] & 0x800) && (k & 0x800)) {
                setMenuElementFrame(o->x18, 3);
                if (--o->xD8 < 0) {
                    o->xD8 = 10;
                }
                if (o->xD8 == 9) {
                    o->xD8 = 8;
                }
            } else if (!(o->prev[s] & 0x400) && (k & 0x400)) {
                setMenuElementFrame(o->x18, 3);
                if (++o->xD8 >= 11) {
                    o->xD8 = 0;
                }
                if (o->xD8 == 9) {
                    o->xD8 = 10;
                }
            }
        case 2:
            if (!(o->prev[s] & 0x1000) && (k & 0x1000)) {
                if (o->x28 == 2) {
                    nameConfirmMasks[0] = buttonPresets[o->xEC[0]].a;
                    nameBackMasks[0] = buttonPresets[o->xEC[0]].b;
                    nameConfirmMasks[1] = buttonPresets[o->xEC[1]].a;
                    nameBackMasks[1] = buttonPresets[o->xEC[1]].b;
                    o->x28 = 1;
                    o->x64->x28 = -0x78;
                    o->x64->xA = 0x50;
                } else {
                    o->x28 = 0;
                }
            } else if ((!(o->prev[s] & 0x200) && (k & 0x200)) ||
                       (!(o->prev[s] & nameBackMasks[s]) && (k & nameBackMasks[s]))) {
                if (o->x28 == 2) {
                    if (k & nameBackMasks[s]) {
                        nameConfirmMasks[0] = buttonPresets[o->xEC[0]].a;
                        nameBackMasks[0] = buttonPresets[o->xEC[0]].b;
                        nameConfirmMasks[1] = buttonPresets[o->xEC[1]].a;
                        nameBackMasks[1] = buttonPresets[o->xEC[1]].b;
                        o->x28 = 1;
                        o->x64->x28 = -0x78;
                        o->x64->xA = 0x50;
                    } else if (--EC(s) < 0) {
                        EC(s) = D_8008124A;
                    }
                } else if (!(k & 0x200) && (k & nameBackMasks[s])) {
                    switch (o->xD8) {
                        case 6:
                            stopAudioPlayer(o->x18->x84);
                            break;
                        case 5:
                        f5:
                            flag = 1;
                            break;
                        case 7:
                            break;
                    }
                } else if (o->xD8 < 9) {
                    o->xDA[o->xD8]--;
                    if (o->xDA[o->xD8] < 0) {
                        o->xDA[o->xD8] = D_80081238[o->xD8];
                    }
                    if (o->xD8 == 5) {
                        goto f5;
                    }
                }
            } else if ((!(o->prev[s] & 0x100) && (k & 0x100)) ||
                       (!(o->prev[s] & nameConfirmMasks[s]) && (k & nameConfirmMasks[s]))) {
                if (o->x28 == 1) {
                    if (o->xD8 < 9) {
                        if (!(k & 0x100) && (k & nameConfirmMasks[s])) {
                            switch (o->xD8) {
                                case 1:
                                    if (o->xF8 >= 0) {
                                        c = ++o->xF4[s];
                                        m = o->x18->x83C % 30;
                                        if (m > 0 ? m < c : c >= 2) {
                                            o->x18->x83C++;
                                            if (o->x18->x83C >= 0x1F) {
                                                o->x18->x83C = 1;
                                                setMenuElementFrame(o->x18, 0x16);
                                                o->xF8 = -1;
                                            } else {
                                                o->xF4[s] = 0;
                                                setMenuElementFrame(o->x18, 0xC);
                                            }
                                        }
                                    }
                                    break;
                                case 6:
                                    playAudioCue(o->x18->x84, o->xDA[6] + 2, 2);
                                    break;
                                case 7:
                                    sfxQueueAdd(o->xDA[7]);
                                    break;
                            }
                        } else {
                            o->xDA[o->xD8]++;
                            if (o->xDA[o->xD8] > D_80081238[o->xD8]) {
                                o->xDA[o->xD8] = 0;
                            }
                            if (o->xD8 == 5) {
                                goto f5;
                            }
                        }
                    } else if (k & nameConfirmMasks[s]) {
                        if (o->xD8 == 9) {
                            o->x28 = 2;
                            o->x64->x28 = -0x78;
                            o->x64->xA = -0x40;
                        } else {
                            o->x28 = 0;
                        }
                    }
                } else if (k & 0x100) {
                    if (++EC(s) > D_8008124A) {
                        EC(s) = 0;
                    }
                }
            }
            break;
    }
    o->x18->x88 = o->xDA[2] + 1;
    if (o->xF0[0] >= 0) {
        o->x18->x83C = (o->xDA[1] + 1) * 3;
    }
    applyMusicVolume(o->x18->x84, o->xDA[3] * 100 / 6 + 0x1B, o->xDA[3] * 100 / 6 + 0x1B);
    setMenuScale(o->x18->x10, o->xDA[4] * 18 + 0x14, o->xDA[4] * 18 + 0x14, -1);
    if (flag) {
        if (o->xDA[5] == 0) {
            emptyMenuStep();
        } else {
            noopSaveMenuStub();
        }
    }
    o->prev[s] = k;
}

