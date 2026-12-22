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

typedef struct LayoutSprite { u8 p0[0xA]; s16 yPos; u8 pC[0x1C]; s16 xPos; } LayoutSprite;
typedef struct LayoutKind { s32 id; } LayoutKind;
typedef struct LayoutEnt { LayoutKind *kind; u8 p4[0x40]; s32 unk44; s32 unk48; } LayoutEnt;
typedef struct LayoutNode { struct LayoutNode *next; LayoutEnt *ent; } LayoutNode;
typedef struct LayoutState {
    s32 unk0, unk4;
    LayoutNode *ents;
    u8 pC[0x1C];
    s16 phase;
    u8 p2A[2];
    LayoutSprite *groupA[2][5];
    LayoutSprite *groupB[2][5];
    LayoutSprite *groupC[2][5];
    LayoutSprite *iconA[2];
    LayoutSprite *iconB[2];
    LayoutSprite *iconC[2];
    LayoutSprite *groupD[2][5];
    LayoutSprite *groupE[2][5];
} LayoutState;
s32 stepScreen(LayoutState *);
