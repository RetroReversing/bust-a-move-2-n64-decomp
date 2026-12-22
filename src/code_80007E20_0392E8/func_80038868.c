#include "common_local_source_201863463453.h"

s32 func_8005CACC(void); void func_80003C84(); void func_8000430C(void *, s32, s32); extern s16 D_8007BA9A;
void func_80003C84(void*);

void func_80038868(void *arg0) { if (D_8007BA9A == 0) { func_80003C84(arg0); if ((*(s16 *)((s8 *)(arg0) + 0x34)) == 0 && (*(s16 *)((s8 *)(arg0) + 0x46)) == 1) { s32 r = func_8005CACC(); r %= 5; func_8000430C(arg0, r, 0); } } }
