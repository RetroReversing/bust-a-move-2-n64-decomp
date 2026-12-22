#include "common_local_source_201863463044.h"

void *func_8001B664(void *arg0, void *arg1);
void *func_8001B6A4(void *arg0, void *arg1);
void *func_8001B710(void *arg0, void *arg1);
void *func_8001B77C(void *arg0, void *arg1);
void *func_8001B7B8(void *arg0, void *arg1);
void *func_8001B820(void *arg0, void *arg1);

void *func_80019068(s32 arg0, void *arg1, s16 arg2) {
    void *ret = NULL;
    void *p;

    switch (arg2) {
    case 0:
        p = func_8001B664(arg1, (void *)(arg0 + 0x64));
        break;
    case 1:
        p = func_8001B6A4(arg1, (void *)(arg0 + 0x64));
        break;
    case 2:
        p = func_8001B710(arg1, (void *)(arg0 + 0x64));
        break;
    case 3:
        p = func_8001B77C(arg1, (void *)(arg0 + 0x64));
        break;
    case 4:
        p = func_8001B7B8(arg1, (void *)(arg0 + 0x64));
        break;
    case 5:
        p = func_8001B820(arg1, (void *)(arg0 + 0x64));
        break;
    default:
        goto end;
    }
    if (p != NULL && *(s16 *)((u8 *)p + 0x60) == 9) {
        ret = p;
    }
end:
    return ret;
}
