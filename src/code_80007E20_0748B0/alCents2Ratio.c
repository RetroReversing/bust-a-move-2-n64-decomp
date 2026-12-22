#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A1750 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048C80 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCents2Ratio in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
f32 alCents2Ratio(s32 cents) { f32 ratio=1.0f; f32 base; if(cents>=0) { base=1.0005778074264526f; } else { cents=-cents; base=0.99942255f; } while(cents) { if(cents&1) ratio*=base; cents>>=1; base*=base; } return ratio; }

