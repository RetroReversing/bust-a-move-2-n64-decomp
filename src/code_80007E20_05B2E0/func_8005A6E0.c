#include "common_local_source_201863463954.h"

extern u8 D_80100000[]; extern u8*D_800F5F7C; extern s32 D_800F5D68;

void func_8005A6E0(void){ s32 i; for(i=0;i<0x178000;i++) D_80100000[i]=0; *(s32*)D_80100000=0x178000; D_800F5F7C=D_80100000; D_800F5D68=0x178000; }
