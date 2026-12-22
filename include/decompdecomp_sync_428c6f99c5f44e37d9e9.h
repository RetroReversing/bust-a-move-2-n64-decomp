/* context.h for Bust A Move 2: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

typedef struct BubbleCell { void *ball; s32 pad4; } BubbleCell;

typedef struct BubbleBoard {
    u8 pad0[0x1C];
    u16 flags;        /* bit 0: odd rows are offset by half a ball */
    u8 pad1[0xA2];
    BubbleCell *grid; /* width * 13 cells, row-major */
    u8 pad2[0x30];
    u8 width;
} BubbleBoard;

typedef struct GridPos { s16 x; s16 y; } GridPos;
