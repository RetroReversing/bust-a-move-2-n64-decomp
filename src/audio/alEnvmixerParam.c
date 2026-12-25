#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8009F5FC in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerParam in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerParam in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046BF0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerParam in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerParam in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerParam in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Sets an envmixer parameter: param 1 stores the head node, 3 links a new tail node, 4 and 9 update state and notify the head node, and any other param is forwarded to the head node's handler. */ s32 alEnvmixerParam(char *envmixer, s32 param, s32 *value)
{
    char *temp_v1 = envmixer;
    s32 *temp_a0;
    s32 *temp_v0;
    s32 (*var_v0)(s32 *, s32);

    switch (param) {
    case 1:
        *(s32 **)envmixer = value;
        break;
    case 3:
        temp_v0 = *(s32 **)(envmixer + 0x40);
        if (temp_v0 != NULL) {
            *temp_v0 = (s32)value;
        } else {
            *(s32 **)(envmixer + 0x3C) = value;
        }
        *(s32 **)(temp_v1 + 0x40) = value;
        break;
    case 4:
        temp_v1 = *(char **)envmixer;
        *(s32 *)(envmixer + 0x38) = 1;
        *(s32 *)(envmixer + 0x48) = 0;
        *(s16 *)(envmixer + 0x1A) = 1;
        if (temp_v1 != NULL) {
            temp_a0 = (s32 *)temp_v1;
            var_v0 = *(s32 (**)(s32 *, s32))((char *)temp_a0 + 8);
            var_v0(temp_a0, 4);
        }
        break;
    case 9:
        temp_v1 = *(char **)envmixer;
        *(s32 *)(envmixer + 0x48) = 1;
        if (temp_v1 != NULL) {
            temp_a0 = (s32 *)temp_v1;
            var_v0 = *(s32 (**)(s32 *, s32))((char *)temp_a0 + 8);
            var_v0(temp_a0, 9);
        }
        break;
    default:
        temp_a0 = *(s32 **)envmixer;
        if (temp_a0 != NULL) {
            var_v0 = *(s32 (**)(s32 *, s32))((char *)temp_a0 + 8);
            var_v0(temp_a0, param);
        }
        break;
    }
    return 0;
}

