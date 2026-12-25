#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Does nothing. freeStreamObject calls it with the stream's id as a hook for closing, which this build ignores. */ void noopStreamCloseStub(void) {

}
