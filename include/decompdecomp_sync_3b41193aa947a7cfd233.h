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

/* Puzzle board: bubble grid, scroll row, phase and owning task. */
typedef struct BubbleTaskMethods { u8 pad0[0x28]; void (*notify)(void *, s32); } BubbleTaskMethods;
typedef struct BubbleTask { BubbleTaskMethods *methods; } BubbleTask;
typedef struct Bubble { u8 pad0[0x60]; s16 type; } Bubble;
typedef struct BubbleCell { Bubble *bubble; s32 unk4; } BubbleCell;
typedef struct BubbleNode { struct BubbleNode *next; s32 **data; } BubbleNode;
typedef struct BubbleList { u8 pad0[8]; BubbleNode *head; } BubbleList;
typedef struct BoardOwner { u8 pad0[0x90]; BubbleTask *task; } BoardOwner;
typedef struct PlayerBoard {
    u8 pad0[0x1C]; s16 rowOffset; u8 pad1E[2]; BoardOwner *owner; u8 pad24[0x9C];
    BubbleCell *cells; u8 padC4[0x2A]; s16 phase; u8 padF0[4]; u8 columns;
} PlayerBoard;
