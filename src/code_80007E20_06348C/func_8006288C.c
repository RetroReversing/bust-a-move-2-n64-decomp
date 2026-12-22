#include "common_local_source_201863464104.h"

typedef struct { u8 data[0x18]; } OSMesgQueue;
typedef struct { u8 data[0x68]; } OSPfs;

extern OSMesgQueue D_800EE138;
extern OSPfs D_800F3B88[];
extern s16 D_800F5F78[];
extern s16 D_800AF200;

s32 osPfsInitPak(OSMesgQueue *mq, OSPfs *pfs, s32 channel);
s32 osMotorInit(OSMesgQueue *mq, void *pfs, s32 channel);
extern s16 D_800AF202;

s32 func_8006288C(s32 channel) {
    u8 pfs[0x68];
    s32 ret;

    D_800F5F78[channel] = -0x7F;
    ret = osPfsInitPak(&D_800EE138, &D_800F3B88[channel], channel);
    while (ret == 4) {
        ret = osPfsInitPak(&D_800EE138, &D_800F3B88[channel], channel);
    }
    if (ret == 2) {
        ret = osPfsInitPak(&D_800EE138, &D_800F3B88[channel], channel);
        D_800AF200 = 1;
    }
    D_800F5F78[channel] = ret;
    if (D_800F5F78[channel] == 0) {
        D_800AF202 = 1;
        return 0;
    }
    if (D_800F5F78[channel] == 10) {
        if (osMotorInit(&D_800EE138, pfs, channel) != 0) {
            return -15;
        }
        D_800AF200 = 0;
    }
    return -2;
}
