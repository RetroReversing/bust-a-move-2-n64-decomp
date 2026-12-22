#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p[0x2C]; u8*s; s16 n; } P; s32 func_8007B3C8(u8*); void freeGameMemory(u8*); u8*allocGameMemory(s32); void func_8005AAAC(u8*,u8*);

void func_80032668(P*p,u8*s){ s32 n=func_8007B3C8(s)+1; if (n>=2){ if (p->n!=n){ if (p->s) freeGameMemory(p->s); p->n=n; p->s=allocGameMemory(n);} func_8005AAAC(p->s,s);} }

