#include "common_local_source_201863464015.h"

extern u8 D_80300000[];
s32 *func_8005B0D4(s32 arg0) {
    u8 *mem;
    u8 *p;
    u8 *base;
    s32 n_1;
    s32 n_2;
    s32 n_3;

    if (arg0 != ' ') {
        mem = D_80300000;
        p = mem + 0x380;
        base = mem + 0x6380;
        n_1 = arg0 - '0';
        if ((u32) n_1 < 10) {
            return (s32 *) (n_1 * 4 + (s32) base);
        }
        base = mem + 0x63A8;
        n_2 = arg0 - 'A';
        if ((u32) n_2 < 22) {
            return (s32 *) (n_2 * 4 + (s32) base);
        }
        n_3 = arg0 - 'W';
        if ((u32) n_3 < 4) {
            base = p + 0xA000;
            return (s32 *) (n_3 * 4 + (s32) base);
        }
        base = p;
        switch (arg0) {
        case 44: return (s32 *) (base + 0x2078);
        case 58: return (s32 *) (base + 0xA010);
        case 46: return (s32 *) (base + 0xA014);
        case 39: return (s32 *) (base + 0xA018);
        case 33: return (s32 *) (base + 0xA01C);
        }
    }
    return NULL;
}
