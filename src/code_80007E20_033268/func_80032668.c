#include "common_local_source_201863463318.h"

typedef struct { u8 p[0x2C]; u8*s; s16 n; } P; s32 func_8007B3C8(u8*); void func_8005A9DC(u8*); u8*func_8005A734(s32); void func_8005AAAC(u8*,u8*);

void func_80032668(P*p,u8*s){ s32 n=func_8007B3C8(s)+1; if (n>=2){ if (p->n!=n){ if (p->s) func_8005A9DC(p->s); p->n=n; p->s=func_8005A734(n);} func_8005AAAC(p->s,s);} }
