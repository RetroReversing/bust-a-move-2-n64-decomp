#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x20];
    u16 colorA;
    u16 colorB;
} LampSprite;

typedef struct {
    u8 pad0[0x9C];
    LampSprite *lamps[4];
    u8 pad1[6];
    u16 brightness;
    s16 state;
} ReelLampsObj;

/* Pulses the reel lamps: brightness ramps up and down between thresholds, stepping
 * through states 0-5, and the result is copied to both colour fields of each lamp sprite. */
void animateReelLamps(ReelLampsObj *obj) {
    s16 state;
    u16 temp;

    state = obj->state;
    switch (state) {
    case 0:
        temp = obj->brightness + 0x67;
        obj->brightness = temp;
        if ((s16) temp >= 0x1000) {
            obj->state = 1;
        }
        break;
    case 1:
        temp = obj->brightness - 0x67;
        obj->brightness = temp;
        if ((s16) temp < 0x80D) {
            obj->state = 2;
        }
        break;
    case 2:
        temp = obj->brightness + 0x67;
        obj->brightness = temp;
        if ((s16) temp >= 0x1000) {
            obj->state = 3;
        }
        break;
    case 3:
        temp = obj->brightness - 0x67;
        obj->brightness = temp;
        if ((s16) temp < 0xC13) {
            obj->state = 4;
        }
        break;
    case 4:
        temp = obj->brightness + 0x67;
        obj->brightness = temp;
        if ((s16) temp >= 0x1000) {
            obj->state = 5;
        }
        break;
    }
    obj->lamps[0]->colorA = (u16) obj->brightness;
    obj->lamps[0]->colorB = (u16) obj->brightness;
    obj->lamps[1]->colorA = (u16) obj->brightness;
    obj->lamps[1]->colorB = (u16) obj->brightness;
    obj->lamps[2]->colorA = (u16) obj->brightness;
    obj->lamps[2]->colorB = (u16) obj->brightness;
    obj->lamps[3]->colorA = (u16) obj->brightness;
    obj->lamps[3]->colorB = (u16) obj->brightness;
}

