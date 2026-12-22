#include "common_local_source_201863464103.h"

typedef struct { u8 data[0x18]; } OSMesgQueue;
typedef struct { u8 data[0x68]; } OSPfs;

extern OSMesgQueue D_800EE138;
extern OSPfs D_800F3B88[];
extern s16 D_800F5F78[];
extern s16 D_800AF200;

s32 osPfsInitPak(OSMesgQueue *mq, OSPfs *pfs, s32 channel);

void func_80062780(s32 channel) {
    s32 ret;

    ret = osPfsInitPak(&D_800EE138, &D_800F3B88[channel], channel);
    while (ret == 4) {
        ret = osPfsInitPak(&D_800EE138, &D_800F3B88[channel], channel);
    }
    if (ret == 2) {
        ret = osPfsInitPak(&D_800EE138, &D_800F3B88[channel], channel);
        D_800AF200 = 1;
    }
    D_800F5F78[channel] = ret;
}
