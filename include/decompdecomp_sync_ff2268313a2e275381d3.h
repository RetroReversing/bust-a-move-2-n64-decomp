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

/* High-score table (lives at HighScoreScreen.table): five ranked entries plus the two new scores. */
typedef struct {
    char s[4];
} HighScoreName;

typedef struct {
    u8 pad0[0x30];
    s32 score[5];
    u8 pad44[0xA];
    s16 lv[5];
    u8 pad58[0x16];
    HighScoreName name[5];
    u8 pad82[2];
    s32 audioPlayer;
    u8 pad88[2];
    s16 pl[5];
    u8 pad94[0xC];
    s32 newScore0;
    s32 newScore1;
    s16 newLv0;
    s16 newLv1;
} HighScoreTable;

/* State object for the high-score screen. */
typedef struct HighScoreScreen {
    s32 unk0;
    s32 timer;
    u8 pad8[0x10];
    HighScoreTable *table;
    u8 pad1C[0xC];
    s16 state;
    u8 pad2A[0x3A];
    s32 prev[2];
    s16 rank[2];
    s16 unk68;
    s16 unk6A[2];
    s16 unk6E[2];
    s16 unk72[2];
    s16 entered[2];
    HighScoreName name[2];
} HighScoreScreen;
