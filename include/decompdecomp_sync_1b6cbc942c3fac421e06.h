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

/* Sprite animation: a sprite plays a sequence from a bank; each key names a frame id and a duration. */
typedef struct SpriteAnimKey { s16 frameIndex; u8 duration; u8 flags; s32 unk4; } SpriteAnimKey;
typedef struct SpriteAnimSeq { char pad0[6]; s16 keyCount; SpriteAnimKey keys[1]; } SpriteAnimSeq;
typedef struct SpriteAnimBank { s32 unk0; SpriteAnimSeq *seqs; s32 *frameIds; } SpriteAnimBank;
typedef struct SpriteAnimSet { char pad0[0xC]; SpriteAnimBank **banks; } SpriteAnimSet;
/* Loop: jump back to start (unk0) until count (unk4) runs out, ends at key unk2. */
typedef struct SpriteAnimLoop { s16 start; s16 end; s16 count; } SpriteAnimLoop;
typedef struct Sprite {
    s32 unk0;
    s32 frameCounter;
    char pad8[0x14];
    SpriteAnimSet *animSet;   /* 0x1C */
    SpriteAnimBank *bank;     /* 0x20 */
    s32 frameId;              /* 0x24 */
    s16 x, y;                 /* 0x28 */
    char pad2C[4];
    s16 keyIndex;             /* 0x30 */
    s16 keyTimer;             /* 0x32 */
    s16 playing;              /* 0x34 */
    char pad36[2];
    SpriteAnimLoop *loop;     /* 0x38 */
    u16 loopCount;            /* 0x3C */
} Sprite;

/* Two-panel swipe: left panel slides right, then the right panel slides back left. */
typedef struct PanelSwipe {
    s32 unk0;
    s32 frameCounter;
    char pad8[0x20];
    s16 unk28;               /* state: 0 idle, 1 left moving, 2 right moving */
    s16 unk2A;
    char pad2C[4];
    Sprite *leftPanel;       /* 0x30 */
    Sprite *rightPanel;      /* 0x34 */
    char pad38[0xC];
    s16 speed;               /* 0x44 */
} PanelSwipe;
void updatePanelSwipe(PanelSwipe *self, s32 animSpeed);
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
void setSpriteAnimFrame(Sprite *spr, s32 index, void *loop);
extern s32 D_8007FE20[];
