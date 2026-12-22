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

typedef struct ScreenVt { s32 unk0; void (*unk4)(void *); } ScreenVt;
typedef struct ScreenBase { ScreenVt *vt; } ScreenBase;
typedef struct ScreenState {
    char pad0[0x28];
    ScreenBase *unk28;
    ScreenBase *unk2C;
    char pad30[0x8];
    void *u38;
    char pad3C[0x4];
    void *u40;
    void *u44;
    void *u48;
    void *u4C;
    void *u50;
    void *u54;
    char pad58[0x8];
    void *u60;
    void *u64;
    char pad68[0xC];
    void *u74;
    void *u78;
    s32 unk7C[4];
    s32 unk8C[4];
    void *u9C;
    void *uA0;
    s32 unkA4[2];
    char padAC[0xC];
    s32 unkB8[2][3];
    void *uD0;
    char padD4[0x8];
    void *uDC;
    void *uE0;
    void *uE4;
    void *uE8;
    void *uEC;
    char padF0[0x8];
    void *uF8;
    void *uFC;
    void *u100;
    void *u104;
    void *u108;
    void *u10C;
    void *u110;
    void *u114;
    void *u118;
    void *u11C;
    void *u120;
    void *u124;
    void *u128;
    void *u12C;
    void *u130;
    void *u134;
    void *u138;
    void *u13C;
} ScreenState;
