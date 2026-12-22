#include "common_local_source_201863464138.h"

typedef struct ALLink {
    struct ALLink *next;
    struct ALLink *prev;
} ALLink;

typedef struct {
    u8 *base;
    u8 *cur;
    s32 len;
    s32 count;
} ALHeap;

typedef struct {
    ALLink node;
    u32 startAddr;
    u32 lastFrame;
    char *ptr;
} AMDMABuffer;

typedef struct {
    u8 initialized;
    AMDMABuffer *firstUsed;
    AMDMABuffer *firstFree;
} AMDMAState;

typedef s32 (*ALDMAproc)(s32 addr, s32 len, void *state);

extern AMDMAState D_800F3B68;
extern AMDMABuffer D_800F1518[];
extern char D_80003150[];
extern ALHeap D_800E8600;
void alLink(ALLink *ln, ALLink *to);
void *alHeapDBAlloc(u8 *file, s32 line, ALHeap *hp, s32 num, s32 size);
s32 func_800646A4(s32 addr, s32 len, void *state);

ALDMAproc func_80064828(AMDMAState **state) {
    s32 i;

    if (!D_800F3B68.initialized) {
        D_800F3B68.firstFree = &D_800F1518[0];
        for (i = 0; i < 63; i++) {
            alLink((ALLink *)&D_800F1518[i + 1], (ALLink *)&D_800F1518[i]);
            D_800F1518[i].ptr = alHeapDBAlloc((u8 *)D_80003150, 157, &D_800E8600, 1, 0x400);
        }
        D_800F3B68.initialized = 1;
    }
    *state = &D_800F3B68;
    return (ALDMAproc)((u8 *)func_800646A4 + 0xC);
}
