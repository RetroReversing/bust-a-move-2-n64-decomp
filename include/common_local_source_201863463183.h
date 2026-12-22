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

typedef struct DangerVt { void *a, *b; void (*unk8)(void *, s32); u8 pC[0x18]; void (*unk24)(void *, s32); } DangerVt;
typedef struct DangerObj { DangerVt *vt; } DangerObj;
typedef struct DangerBall { u8 p0[0x46]; s16 unk46; u8 p48[0x18]; s16 unk60; u8 p62[6]; s32 flags; } DangerBall;
typedef struct DangerCell { DangerBall *ball; s32 unk4; } DangerCell;
typedef struct DangerSub { u8 p0[0x46]; u16 unk46; } DangerSub;
typedef struct DangerChild { u8 p0[0x48]; s16 flags48; u8 p4A[0x1E]; DangerSub *sub; u8 p6C[0x24]; DangerObj *sound; } DangerChild;
typedef struct DangerBoard {
    u8 p0[0x18];
    DangerObj *audio;
    s16 ceilingRow;
    u8 p1E[2];
    DangerChild *indicator;
    u8 p24[4];
    s16 warning;
    u16 alertFlags;
    u8 p2C[6];
    s16 stackActive;
    DangerChild *peerIndicator;
    u8 p38[0x88];
    DangerCell *cells;
    u8 pC4[0x2A];
    s16 idleCount;
    u8 pF0[4];
    u8 gridWidth;
} DangerBoard;
void applySpriteAnimFrame(DangerSub *);
