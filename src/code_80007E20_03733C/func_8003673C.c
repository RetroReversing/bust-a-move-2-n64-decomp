#include "common_local_source_201863463418.h"

extern s16 D_8007E99C[]; extern s32 D_8007E980[];

void func_8000430C(s32,s16,s32);
void func_8003673C(s32 a, s32 b){ s16 t=D_8007E99C[b]; func_8000430C(a,t,D_8007E980[t]); }
