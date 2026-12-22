#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x,y,w,h; } R; extern u8 D_80300000[];
void func_8005B028(R*r,u8*d){ s32 i,j,o=0; s32 x=r->x; s32 y=r->y; u8*s; if (x&0x200){ x&=0x1FF; o=0x80000; } s=(u8*)&((u16*)(D_80300000+o))[x]+y*0x400; for(i=0;i<r->h;i++){ for(j=0;j<r->w*2;j++) s[j]=d[j]; s+=0x400; d+=r->w*2; } }
