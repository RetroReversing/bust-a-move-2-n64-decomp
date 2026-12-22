#include "common.h"

extern s32 func_8001BD18(s32, s32, s32);
extern s32 func_8005A734(s32);

s32 func_8001BCC0(s32 arg0, s32 arg1) {
    s32 r;

    r = func_8005A734(0x48);
    func_8001BD18(r, arg0, arg1);
    return r;
}
