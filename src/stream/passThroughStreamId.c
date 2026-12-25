#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the stream id it is given. A hook that cdStreamUpdate uses to read back the id. */ s32 passThroughStreamId(s32 streamId) {
    return streamId;
}
