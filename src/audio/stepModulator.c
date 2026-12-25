#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to stepModulator in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to stepModulator in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800482EC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to stepModulator in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern f64 D_80003838;
extern f64 D_80003840;
extern f64 D_80003848;
/* Advances a modulator's phase by rate * frames, wraps it into [-2, 2), and returns depth * (|phase| - 1) as a triangle-wave offset. */ f32 stepModulator(void *mod, s32 frames)
{
  f32 triangle;
  f64 wrapLimit;
  f32 phase;
  f64 phaseD;
  phase = (*((f32 *) (((char *) mod) + 0x14))) + ((*((f32 *) (((char *) mod) + 0x10))) * ((f32) frames));
  phaseD = (f64) phase;
  wrapLimit = D_80003838;
  *((f32 *) (((char *) mod) + 0x14)) = phase;
  if (wrapLimit < phaseD)
  {
    phase = (f32) (phaseD - D_80003840);
  }
  triangle = phase;
  *((f32 *) (((char *) mod) + 0x14)) = phase;
  if (phase < 0.0f)
  {
    triangle = -phase;
  }
  phase = ((f64) triangle) - D_80003848;
  return (*((f32 *) (((char *) mod) + 0x1C))) * ((f32) phase);
}

