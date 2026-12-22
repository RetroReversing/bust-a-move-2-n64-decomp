#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* Appends a value to an effect's parameter array when op is 2; other ops do nothing. The count is at offset 0x14, the array at 0x1C. */
int func_800724A0(char *fx, int op, int value) {
    char *params = *(char **)(fx + 0x1C);
    if (op == 2) {
        int count = *(int *)(fx + 0x14);
        *(int *)(fx + 0x14) = count + 1;
        ((int *)params)[count] = value;
    }
    return 0;
}

