#include "common_local_source_201863464151.h"

void alSeqpSetVol(s32, s16);
void alSeqpStop(s32);
void func_8006587C(void);
void func_800658C8(s32);
s32 func_8006B9B0(void *);
extern s16 D_800B01BA;
extern u8 D_800B01C6;
extern s32 D_800B01CC;
extern u8 D_800B01E2;
extern u8 D_800B01E3;
extern u8 D_800B01E4;
extern s8 D_800B01E5;
extern u8 D_800B01E6;

void func_800656CC(void) {
    s32 temp_s0;

    if (D_800B01C6 != 0) {
        alSeqpSetVol(D_800B01CC, D_800B01BA);
        D_800B01C6 = 0;
    }
    switch (D_800B01E2) {
    case 3:
        alSeqpSetVol(D_800B01CC, 0);
        alSeqpStop(D_800B01CC);
        D_800B01E2 = 1;
        return;
    case 0:
        temp_s0 = D_800B01E4;
        if (temp_s0 == 1) {
            func_800658C8((s32) D_800B01E3);
            D_800B01E2 = 2;
        } else if (temp_s0 == 2) {
            func_8006587C();
            D_800B01E2 = temp_s0;
        }
        D_800B01E4 = 0;
        return;
    case 1:
        if (func_8006B9B0((void *) D_800B01CC) == 0) {
            D_800B01E2 = 0;
            return;
        }
        break;
    case 2:
        if ((func_8006B9B0((void *) D_800B01CC) == 0) && (D_800B01E6 == 1)) {
            func_800658C8((s32) D_800B01E3);
            return;
        }
        break;
    case 4:
        D_800B01E5 = 1;
        D_800B01E2 = 3;
        break;
    }
}
