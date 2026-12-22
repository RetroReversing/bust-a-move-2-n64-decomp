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

/* Grid types for the map node processor: a map holds a width and an array of 8-byte cells. */
typedef void (*GridHitHandler)(void *map, s32 hit);
typedef struct GridVTable { u8 pad0[0x48]; GridHitHandler onHit; } GridVTable;
typedef struct GridCell { s32 nodeOffset; s16 unk4; s16 processed; } GridCell;
typedef struct GridNode { u8 pad0[0x62]; s16 processed; s16 pos[2]; } GridNode;
typedef struct GridMap { GridVTable *vtable; u8 pad4[0xBC]; GridCell *cells; u8 padC4[0x30]; u8 width; } GridMap;
