#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Does nothing. cdStreamUpdate calls it with a flag argument it ignores, and the caller keeps the value already in $v0. */ void noopStreamStep(void) {

}
