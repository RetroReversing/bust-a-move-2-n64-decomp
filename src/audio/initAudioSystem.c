#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef void *OSMesg;
typedef struct { u8 data[0x18]; } OSMesgQueue;
typedef struct { u8 data[0x18]; } OSIoMesg;
typedef struct {
    u8 *base;
    u8 *cur;
    s32 len;
    s32 count;
} ALHeap;

typedef struct {
    s32 maxVVoices;
    s32 maxPVoices;
    s32 maxUpdates;
    s32 maxFXbusses;
    void *dmaproc;
    ALHeap *heap;
    s32 outputRate;
    u8 fxType;
    s32 *params;
} ALSynConfig;

typedef struct {
    s32 maxVoices;
    s32 maxEvents;
    u8 maxChannels;
    u8 debugFlags;
    ALHeap *heap;
    void *initOsc;
    void *updateOsc;
    void *stopOsc;
} ALSeqpConfig;

typedef struct {
    s32 maxSounds;
    s32 maxEvents;
    ALHeap *heap;
} ALSndpConfig;

typedef struct {
    u8 pad0[0xE];
    s16 soundCount;
} ALInstrument;

typedef struct {
    s16 instCount;
    u8 flags;
    u8 pad;
    s32 sampleRate;
    ALInstrument *percussion;
    ALInstrument *instArray[1];
} ALBank;

typedef struct {
    s16 revision;
    s16 bankCount;
    ALBank *bankArray[1];
} ALBankFile;

typedef struct { u8 data[0x50]; } ALGlobals;
typedef struct { u8 data[0x40]; } ALSndPlayer;

extern OSMesgQueue amDmaReplyQueue;
extern OSMesg D_800B5F40[];
extern OSMesgQueue D_800B5F20;
extern OSMesg D_800B6000[];
extern ALHeap D_800E8600;
extern u8 D_800B6160[];
extern u8 playseqFileName[];
extern void *D_800E85E0[];
extern void *D_800B6048[];
extern s32 D_800E868C;
extern u8 D_B06536E0[];
extern u8 D_B0650070[];
extern u8 D_B05428F0[];
extern u8 D_B053EB90[];
extern u8 D_b05428f0[];
extern u8 D_b06536e0[];
extern ALBankFile *D_800E86AC;
extern ALBankFile *D_800E86A8;
extern OSIoMesg D_800B6010;
extern void *D_800E8674;
extern ALSynConfig D_800B60A0;
extern f32 D_800E8684;
extern s32 D_800E8698;
extern s32 D_800E869C;
extern ALGlobals D_800B6050;
extern void *sSeqPlayer;
extern ALSeqpConfig D_800B60D0;
extern ALSndPlayer sfxPlayer;
extern ALSndpConfig D_800B6150;
extern ALBank *D_800B01D4;
extern ALBank *sfxBank;
extern s16 D_800E8670;
extern u8 sfxVoiceBusy[8];
extern void *D_800E86A4;
extern s16 *D_800E85F0[];

void osCreateMesgQueue(OSMesgQueue *mq, OSMesg *msg, s32 count);
void alHeapInit(ALHeap *hp, u8 *base, s32 len);
void *alHeapDBAlloc(u8 *file, s32 line, ALHeap *hp, s32 num, s32 size);
void osWritebackDCacheAll(void);
s32 osPiStartDma(OSIoMesg *mb, s32 pri, s32 direction, u32 devAddr, void *dramAddr, u32 size, OSMesgQueue *mq);
s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flag);
s32 osAiSetFrequency(u32 frequency);
void alInit(ALGlobals *g, ALSynConfig *c);
void alCSPNew(void *seqp, ALSeqpConfig *c);
void alSndpNew(ALSndPlayer *sndp, ALSndpConfig *c);
void alBnkfNew(ALBankFile *f, u8 *table);
void alSeqpSetBank(void *seqp, ALBank *b);
void amDmaNew(void);

/* Sets up the audio system: the message queues and audio heap, loads the sound and instrument banks by DMA, sizes the output buffers for the frame rate, and initialises the synth, sequencer and sound player. */ void initAudioSystem(void) {
    f32 fsize;
    s32 i;

    osCreateMesgQueue(&amDmaReplyQueue, D_800B5F40, 0x30);
    osCreateMesgQueue(&D_800B5F20, D_800B6000, 1);
    alHeapInit(&D_800E8600, D_800B6160, 0x32000);
    D_800E85E0[0] = alHeapDBAlloc(playseqFileName, 0x145, &D_800E8600, 1, 0x4000);
    D_800E85E0[1] = alHeapDBAlloc(playseqFileName, 0x146, &D_800E8600, 1, 0x4000);
    D_800B6048[0] = alHeapDBAlloc(playseqFileName, 0x147, &D_800E8600, 1, 0x40);
    D_800B6048[1] = alHeapDBAlloc(playseqFileName, 0x148, &D_800E8600, 1, 0x40);
    D_800E868C = D_B06536E0 - D_B0650070;
    D_800E86AC = alHeapDBAlloc(playseqFileName, 0x14B, &D_800E8600, 1, D_800E868C);
    osWritebackDCacheAll();
    osPiStartDma(&D_800B6010, 0, 0, (u32)D_B0650070, D_800E86AC, D_800E868C, &amDmaReplyQueue);
    osRecvMesg(&amDmaReplyQueue, NULL, 1);
    D_800E868C = D_B05428F0 - D_B053EB90;
    D_800E86A8 = alHeapDBAlloc(playseqFileName, 0x153, &D_800E8600, 1, D_800E868C);
    osWritebackDCacheAll();
    osPiStartDma(&D_800B6010, 0, 0, (u32)D_B053EB90, D_800E86A8, D_800E868C, &amDmaReplyQueue);
    osRecvMesg(&amDmaReplyQueue, NULL, 1);
    D_800E8674 = alHeapDBAlloc(playseqFileName, 0x15A, &D_800E8600, 1, 0x2AF8);

    D_800B60A0.outputRate = osAiSetFrequency(0x5622);
    D_800E8684 = (f32)D_800B60A0.outputRate / 60.0f;
    D_800E8698 = (s32)D_800E8684;
    if (D_800E8698 < D_800E8684) {
        D_800E8698++;
    }
    if (D_800E8698 & 0xF) {
        D_800E8698 = (D_800E8698 & ~0xF) + 0x10;
    }
    D_800E869C = D_800E8698 - 0x10;
    D_800B60A0.maxVVoices = 0x20;
    D_800B60A0.maxPVoices = 0x20;
    D_800B60A0.maxUpdates = 0x100;
    D_800B60A0.dmaproc = amDmaNew;
    D_800B60A0.fxType = 0;
    D_800B60A0.heap = &D_800E8600;
    alInit(&D_800B6050, &D_800B60A0);

    D_800B60D0.maxVoices = 0x20;
    D_800B60D0.maxChannels = 0x10;
    D_800B60D0.maxEvents = 0x100;
    D_800B60D0.heap = &D_800E8600;
    D_800B60D0.initOsc = NULL;
    D_800B60D0.updateOsc = NULL;
    D_800B60D0.stopOsc = NULL;
    D_800B60D0.debugFlags = 7;
    alCSPNew(sSeqPlayer, &D_800B60D0);

    D_800B6150.maxSounds = 8;
    D_800B6150.maxEvents = 0x100;
    D_800B6150.heap = &D_800E8600;
    alSndpNew(&sfxPlayer, &D_800B6150);

    alBnkfNew(D_800E86A8, D_b05428f0);
    D_800B01D4 = D_800E86A8->bankArray[0];
    alBnkfNew(D_800E86AC, D_b06536e0);
    sfxBank = D_800E86AC->bankArray[0];
    D_800E8670 = sfxBank->instArray[0]->soundCount;
    for (i = 0; i < 8; i++) {
        sfxVoiceBusy[i] = 0;
    }
    alSeqpSetBank(sSeqPlayer, D_800B01D4);
    D_800E86A4 = D_800E8674;
    D_800E85F0[0] = alHeapDBAlloc(playseqFileName, 0x19B, &D_800E8600, 1, 0xC00);
    D_800E85F0[1] = alHeapDBAlloc(playseqFileName, 0x19C, &D_800E8600, 1, 0xC00);
    D_800E85F0[2] = alHeapDBAlloc(playseqFileName, 0x19D, &D_800E8600, 1, 0xC00);
}

