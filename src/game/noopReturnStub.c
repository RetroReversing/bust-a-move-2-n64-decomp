#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Does nothing. Callers read $v0 as the result, so it hands back whatever value the caller left there. */ void noopReturnStub(void) {

}
