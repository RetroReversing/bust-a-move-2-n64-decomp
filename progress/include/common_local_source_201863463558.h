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

typedef struct IntroHandle { char pad0[0x18]; u8 r, g, b; } IntroHandle;
typedef struct IntroObj {
    s32 unk0;
    u32 timer;
    char pad8[0x20];
    s16 posX;
    s16 posY;
    char pad2C[0x18];
    IntroHandle *fadeHandles[3];
    char pad50[8];
    s32 offsetX;
    s32 offsetY;
    char pad60[2];
    s16 state;
    s16 step;
} IntroObj;
