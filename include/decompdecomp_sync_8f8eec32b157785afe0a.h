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

typedef struct Vec2s { s16 x, y; } Vec2s;
typedef struct DrawState { s32 unk0; s32 drawFlags; } DrawState;
typedef struct Wanderer {
    s32 unk0;
    s32 unk4;
    u8 p8[0x10];
    DrawState *draw;
    void *unk1C;
    u8 p20[8];
    Vec2s pos;
    u8 p2C[0x14];
    s16 velX, velY;
    s16 mode;
} Wanderer;
