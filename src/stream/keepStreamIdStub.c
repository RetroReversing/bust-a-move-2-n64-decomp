#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Ignores the buffer and returns the stream id it is given. cdStreamUpdate uses it as a hook to pass the id through. */ s32 keepStreamIdStub(s32 buffer, s32 streamId) {
    return streamId;
}
