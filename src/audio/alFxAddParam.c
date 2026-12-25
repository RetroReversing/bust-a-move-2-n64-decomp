#include "common.h"

/* Appends a value to an effect's parameter array when op is 2; other ops do nothing. The count is at offset 0x14, the array at 0x1C. */
int alFxAddParam(char *fx, int op, int value) {
    char *params = *(char **)(fx + 0x1C);
    if (op == 2) {
        int count = *(int *)(fx + 0x14);
        *(int *)(fx + 0x14) = count + 1;
        ((int *)params)[count] = value;
    }
    return 0;
}
