#include "decompdecomp_sync_7350e3b8fa009827a153.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes a new value to the FPU control/status register and returns the previous one. */ unsigned int swapFpuStatusRegister(unsigned int newStatus) { return __builtin_mips_exchange_fcsr(newStatus); }


