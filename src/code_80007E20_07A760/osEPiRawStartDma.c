#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_80035740 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to PiRawStartDma in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u8 *sPiCurrentDev[]; extern s32 D_A4600000; extern s32 osVirtualToPhysical(void*);

/* Starts a PI DMA. s0 is the device/domain record (domain at +9, timing bytes at
 * +5..+8, cart address word at +12). sPiCurrentDev[domain] caches the last record
 * programmed for that domain; the timing registers are only rewritten when a
 * byte changed. Then DRAM address (PI_DRAM_ADDR), cart address (PI_CART_ADDR) and
 * length (PI_WR_LEN for s1 == 0, PI_RD_LEN for s1 == 1) are written. s3 is the
 * byte count. Returns 0, or -1 for a bad direction. */
/* Starts a PI DMA between DRAM and the cartridge: reprograms the domain's timing registers only when they changed, then sets the addresses and the transfer length. */ s32 osEPiRawStartDma(u8 *devRecord,s32 direction,s32 cartAddrHi,void *dram,s32 byteCount){
u32 domain;u8 *cachedRecord;u32 cachedTiming;volatile u32 *timingReg;
if(*(volatile u32*)0xa4600010&3)do{}while(*(volatile u32*)0xa4600010&3);
domain=devRecord[9];cachedRecord=sPiCurrentDev[domain];
if(cachedRecord!=devRecord){
 if(domain==0){
 if(cachedRecord[5]!=devRecord[5])*(volatile u32*)0xa4600014=devRecord[5];
 if(cachedRecord[6]!=devRecord[6])*(volatile u32*)0xa460001c=devRecord[6];
 if(cachedRecord[7]!=devRecord[7])*(volatile u32*)0xa4600020=devRecord[7]; cachedTiming=cachedRecord[8];cachedRecord=(u8 *)(u32)devRecord[8];if(cachedTiming!=(u32)cachedRecord){timingReg=(volatile u32*)0xa4600018;goto writeTiming;}
 }else{
 if(cachedRecord[5]!=devRecord[5])*(volatile u32*)0xa4600024=devRecord[5];
 if(cachedRecord[6]!=devRecord[6])*(volatile u32*)0xa460002c=devRecord[6];
 if(cachedRecord[7]!=devRecord[7])*(volatile u32*)0xa4600030=devRecord[7];
 cachedTiming=cachedRecord[8];cachedRecord=(u8 *)(u32)devRecord[8];if(cachedTiming!=(u32)cachedRecord){timingReg=(volatile u32*)0xa4600028;goto writeTiming;}
 }
 goto done;
 writeTiming:*timingReg=(u32)cachedRecord;
 done:sPiCurrentDev[domain]=devRecord;
}
*(volatile u32*)0xa4600000=osVirtualToPhysical(dram);
*(volatile u32*)0xa4600004=(*(u32*)(devRecord+12)|cartAddrHi)&0x1fffffff;
{ volatile u32 *lenReg;
switch(direction){case 0:lenReg=(volatile u32*)0xa460000c;break;case 1:lenReg=(volatile u32*)0xa4600008;break;default:return -1;}
*lenReg=byteCount-1;return 0; }
}

