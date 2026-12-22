#include "common_local_source_201863464145.h"

typedef struct { u8 pad[0xE]; u16 e; } A; typedef struct { u8 pad[0xC]; A *c; } B;
extern u8 sfxVoiceBusy[]; extern u16 D_800E8670;

void func_80064CC4(B *p){ s32 i; D_800E8670 = p->c->e; for (i=0;i<8;i++) sfxVoiceBusy[i]=0; }
