#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to _pullSubFrame in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct ALFilter_s {
    struct ALFilter_s *source;
    void *handler;
    void *setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilter;

typedef struct {
    ALFilter filter;
    void *state;
    s16 pan;
    s16 volume;
    s16 cvolL;
    s16 cvolR;
    s16 dryamt;
    s16 wetamt;
    u16 lratl;
    s16 lratm;
    s16 ltgt;
    u16 rratl;
    s16 rratm;
    s16 rtgt;
    s32 delta;
    s32 segEnd;
    s32 first;
    void *ctrlList;
    void *ctrlTail;
    void *sources;
    s32 motion;
} ALEnvMixer;

typedef struct { u32 w0; u32 w1; } Acmd;

extern s32 osVirtualToPhysical(void *);
extern void osAssert(void *, void *, s32);
extern s16 computeRampRate(f64, f64, s32, u16 *);
extern s16 D_800B05E0[];
extern u8 sAudioAssertTag[];
extern u8 sEnvmixerFileName[];

// Writes the RSP envmixer commands for one sub-frame: runs the source filter, then
// queues the stereo volume ramps (set up on the first frame) and the wet/dry mix.
// Returns the advanced command pointer.
Acmd *_pullSubFrame(void *filter, s16 *inp, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *cmdList)
{
    ALEnvMixer *env = (ALEnvMixer *)filter;
    ALFilter *srcFilter = env->filter.source;
    Acmd *cmd = cmdList;

    if (env->motion != 1 || !outCount) {
        return cmd;
    }
    if (!srcFilter) {
        osAssert(sAudioAssertTag, sEnvmixerFileName, 0x16F);
    }
    cmd = (*(Acmd *(*)(void *, s16 *, s32, s32, Acmd *))srcFilter->handler)(srcFilter, inp, outCount, sampleOffset, cmd);

    {
        Acmd *c = cmd++;
        c->w0 = 0x08000000 | (u16)*inp;
        c->w1 = ((u32)(*outp + 0x440) << 16) | ((outCount << 1) & 0xFFFF);
    }
    {
        Acmd *c = cmd++;
        c->w0 = 0x08080000 | ((*outp + 0x580) & 0xFFFF);
        c->w1 = ((u32)(*outp + 0x6C0) << 16) | ((*outp + 0x800) & 0xFFFF);
    }

    if (env->first) {
        env->first = 0;
        env->ltgt = (env->volume * D_800B05E0[env->pan]) >> 15;
        env->lratm = computeRampRate((f64)env->cvolL, (f64)env->ltgt, env->segEnd, &env->lratl);
        env->rtgt = (env->volume * D_800B05E0[128 - env->pan - 1]) >> 15;
        env->rratm = computeRampRate((f64)env->cvolR, (f64)env->rtgt, env->segEnd, &env->rratl);
        {
            Acmd *c = cmd++;
            c->w0 = 0x09060000 | (u16)env->cvolL;
            c->w1 = 0;
        }
        {
            Acmd *c = cmd++;
            c->w0 = 0x09040000 | (u16)env->cvolR;
            c->w1 = 0;
        }
        {
            Acmd *c = cmd++;
            c->w0 = 0x09020000 | (u16)env->ltgt;
            c->w1 = ((u32)(u16)env->lratm << 16) | env->lratl;
        }
        {
            Acmd *c = cmd++;
            c->w0 = 0x09000000 | (u16)env->rtgt;
            c->w1 = ((u32)(u16)env->rratm << 16) | env->rratl;
        }
        {
            Acmd *c = cmd++;
            c->w0 = 0x09080000 | (u16)env->dryamt;
            c->w1 = (u16)env->wetamt;
        }
        {
            Acmd *c = cmd++;
            c->w0 = 0x03090000;
            c->w1 = osVirtualToPhysical(env->state);
        }
    } else {
        Acmd *c = cmd++;
        c->w0 = 0x03080000;
        c->w1 = osVirtualToPhysical(env->state);
    }
    *inp += outCount << 1;
    env->delta += outCount;
    return cmd;
}

