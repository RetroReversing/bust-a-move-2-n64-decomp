#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* adapted from similar verified C in computeRampRate in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* identical to computeRampRate in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern double D_80003770,D_80003778,D_80003780,D_80003788,D_80003790,D_80003798,D_800037A0,D_800037A8,D_800037B0,D_800037B8;
extern double D_80003730[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= D_80003780; absvalue *= D_80003788) ++*(eptr); for (; absvalue < D_80003790; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })
/* Turns a start/end pair spread over `steps` frames into a per-frame rate: the ratio
 * end/start is raised to 1/steps with a table-based log/exp approximation. The fractional
 * part of the result is written to *frac_out. With no steps, the rate is either the
 * maximum (start <= end) or zero. */
/* Gives the per-frame step (as integer and fraction) that takes startVal to endVal over the given number of frames. */ s32 computeRampRate(double startVal,double endVal,s32 frames,u16 *fracOut){
double tab[8],mant,y,z,rate_steps; s32 exponent; s32 power; s16 whole;
rate_steps=D_80003770/(double)frames;
if(!frames){if(startVal<=endVal){*fracOut=-1;return 32767;}*fracOut=0;return 0;}
if(endVal<D_80003770)endVal=D_80003770;
if(startVal<=0.0)startVal=D_80003770;
__builtin_memcpy(tab,D_80003730,64);
power=(s32)(rate_steps*D_80003778);mant=FREXP(endVal/startVal,&exponent);
y=(tab[(s32)(mant*D_80003798)-8]+(double)exponent)*D_800037A0/D_800037A8;z=D_800037B0;y+=z;
while(power){if(power&1)z*=y;power>>=1;y*=y;}
z*=z;z*=z;z*=z;whole=(s16)(s32)z;*fracOut=(s16)(s32)((z-(double)(float)whole)*D_800037B8);return whole;
}

