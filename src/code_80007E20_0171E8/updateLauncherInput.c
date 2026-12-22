#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Shot16 Shot16;
typedef struct {
    u8 pad[8];
    void (*f8)(Shot16 *, s32);
} VT16;
struct Shot16 {
    VT16 *vt;
};
typedef struct {
    u8 pad[0x70];
    s32 x70;
    s32 x74;
} Aim16;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x3C];
    s16 x44;
    s16 x46;
    s32 x48;
    s32 x4C;
} Ball16;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x38];
    s16 x40;
    s16 x42;
    s16 x44;
    s16 x46;
    s32 x48;
    s32 x4C;
    u8 pad50[0x30];
    s32 x80;
    s32 x84;
} Fly16;
typedef struct {
    u8 pad[0x30];
    s16 x30;
} Gm16;
typedef struct {
    u8 pad[0x46];
    s16 x46;
} Snd16;
typedef struct {
    s16 x0;
    s16 x2;
} Ang16;
typedef struct {
    u8 pad[0x40];
    s16 x40;
    u8 pad42[2];
    Shot16 *x44;
    u16 x48;
    u8 pad4A[6];
    s16 x50;
    u8 pad52[0x16];
    Snd16 *x68;
    s16 x6C;
    u8 pad6E[2];
    Gm16 *x70;
    u8 pad74[0xC];
    Aim16 *x80;
    Fly16 *x84;
    u8 pad88[4];
    u32 x8C;
} Pl16;

extern u32 fireButtonMasks[];
extern Ang16 D_8007CC10;
s32 func_80062700(s32, u32);
s16 lookupSinTable(s16);
s16 lookupCosTable(s16);
void lookupAimTableEntry(Gm16 *, s32, s32 *, s32 *);
void applySpriteAnimFrame(Snd16 *);

static inline void fire16(Pl16 *o) {
    o->x6C = 0;
    o->x50 = 0;
    o->x44->vt->f8(o->x44, 1);
    o->x84->x44 = 1;
    o->x84->x46 = 1;
    o->x84->x40 = -lookupSinTable(D_8007CC10.x2 = o->x80->x70 * 16 + 0x800);
    o->x84->x42 = lookupCosTable(D_8007CC10.x2);
    o->x84->x48 = o->x84->x4C = 0;
    lookupAimTableEntry(o->x70, o->x80->x70, &o->x84->x80, &o->x84->x84);
    o->x84->x4 = 0;
    o->x68->x46 = 2;
    applySpriteAnimFrame(o->x68);
}

/* Reads the pad for one frame: steers the launcher angle (clamped to ±60), fires the loaded ball on a button press or when the timer runs out, and remembers the buttons for the next frame. */ void updateLauncherInput(Pl16 *o, u32 btn) {
    u32 fireMask;

    o->x80->x74 = o->x80->x70;
    if ((btn & 0x900) == 0x900) {
        o->x80->x70 += (o->x80->x70 != 60);
    } else if ((btn & 0xA00) == 0xA00) {
        o->x80->x70 -= (o->x80->x70 != -60);
    } else if (btn & 0x300) {
        o->x80->x70 += func_80062700(0, btn);
        if (o->x80->x70 > 60) {
            o->x80->x70 = 60;
        }
        if (o->x80->x70 < -60) {
            o->x80->x70 = -60;
        }
    } else if ((btn & 0x400) && o->x80->x70 != 0) {
        if (o->x80->x70 < 0) {
            o->x80->x70 -= (o->x80->x70 != -60);
        } else {
            o->x80->x70 += (o->x80->x70 != 60);
        }
    } else if ((btn & 0x2024) && !(o->x8C & 0x2024)) {
        o->x80->x70 -= (o->x80->x70 != -60);
    } else if ((btn & 0x18) && !(o->x8C & 0x18)) {
        o->x80->x70 += (o->x80->x70 != 60);
    } else if (btn & 0x800) {
        if (o->x80->x70 != 0) {
            if (o->x80->x70 > 0) {
                o->x80->x70--;
            } else {
                o->x80->x70++;
            }
        }
    }
    if (o->x84 != NULL) {
        fireMask = fireButtonMasks[btn >> 16];
        if ((btn & fireMask) && o->x84->x44 == 0 && !(o->x8C & fireMask) && o->x40 == 0 && o->x6C >= 3 &&
            !(o->x48 & 0x20) && o->x70->x30 == 0) {
            fire16(o);
        }
    }
    if (o->x50 > 0x300 && !(o->x48 & 0x20) && o->x6C >= 3) {
        fire16(o);
    }
    if (o->x40 == 0 && !(o->x48 & 0x20)) {
        o->x6C++;
        o->x50++;
    } else {
        o->x6C = 0;
    }
    o->x8C = btn;
}

