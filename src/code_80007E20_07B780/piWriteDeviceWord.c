#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_80041A70 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093640 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
#define PI_STATUS_REG      (*(volatile u32 *)0xA4600010)
#define PI_DOM1_LAT        (*(volatile u32 *)0xA4600014)
#define PI_DOM1_PWD        (*(volatile u32 *)0xA460001C)
#define PI_DOM1_PGS        (*(volatile u32 *)0xA4600020)
#define PI_DOM1_RLS        (*(volatile u32 *)0xA4600018)
#define PI_DOM2_LAT        (*(volatile u32 *)0xA4600024)
#define PI_DOM2_PWD        (*(volatile u32 *)0xA460002C)
#define PI_DOM2_PGS        (*(volatile u32 *)0xA4600030)
#define PI_DOM2_RLS        (*(volatile u32 *)0xA4600028)

typedef struct { u8 pad0[5]; u8 latency,pulse_width,page_size,release,domain; u8 padA[2]; s32 base_addr; } PiDevCfg;
extern PiDevCfg *sPiCurrentDev[4];
extern volatile u8 D_A0000000[];

/* Starts a PI access on the device described by dev: waits for the PI to go
   idle, reprograms the timing registers that differ from the device last used
   on that domain (domain 0 = DOM1, otherwise DOM2), records dev as current,
   then writes arg2 to base|arg1 in uncached space. */
/**
 * Name PI write parameters and locals
 */
s32 piWriteDeviceWord(PiDevCfg *cfg, s32 offset, s32 value) {
    s32 domain;
    PiDevCfg *curCfg;
    while (PI_STATUS_REG & 3) {}
    domain = cfg->domain;
    curCfg = sPiCurrentDev[domain];
    if (curCfg != cfg) {
        if (domain == 0) {
            if (curCfg->latency != cfg->latency) PI_DOM1_LAT = cfg->latency;
            if (curCfg->pulse_width != cfg->pulse_width) PI_DOM1_PWD = cfg->pulse_width;
            if (curCfg->page_size != cfg->page_size) PI_DOM1_PGS = cfg->page_size;
            if (curCfg->release != cfg->release) PI_DOM1_RLS = cfg->release;
        } else {
            if (curCfg->latency != cfg->latency) PI_DOM2_LAT = cfg->latency;
            if (curCfg->pulse_width != cfg->pulse_width) PI_DOM2_PWD = cfg->pulse_width;
            if (curCfg->page_size != cfg->page_size) PI_DOM2_PGS = cfg->page_size;
            if (curCfg->release != cfg->release) PI_DOM2_RLS = cfg->release;
        }
        sPiCurrentDev[domain] = cfg;
    }
    *(volatile u32 *)((cfg->base_addr | offset | 0xA0000000) ) = value;
    return 0;
}

