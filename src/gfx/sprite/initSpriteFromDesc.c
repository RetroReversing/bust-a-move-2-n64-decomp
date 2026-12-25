#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u16 a[5]; u8 xA,xB; u16 xC,xE,x10,x12,x14; } Q;
typedef struct { u8*v; u32 x4; u16 x8[5]; u8 x12,x13; u16 x14,x16; u8 x18,x19,x1A,x1B; u16 x1C,x1E,x20,x22; s32 x24; u16 x28; } P; extern u8 spriteDefaultTexture[];

/* Copies a sprite descriptor into a sprite object and sets its default texture pointer, flags and scale. */ void initSpriteFromDesc(P*sprite,Q*desc){ sprite->v=spriteDefaultTexture; sprite->x4=0x44000040; sprite->x8[0]=desc->a[0];sprite->x8[1]=desc->a[1];sprite->x8[2]=desc->a[2];sprite->x8[3]=desc->a[3];sprite->x8[4]=desc->a[4]; sprite->x12=desc->xA;sprite->x13=desc->xB;sprite->x14=desc->xC;sprite->x16=desc->xE; sprite->x18=sprite->x19=sprite->x1A=0x80; sprite->x1C=desc->x10; sprite->x1E=desc->x12; sprite->x20=sprite->x22=0x1000; sprite->x24=0; sprite->x28=desc->x14; }

