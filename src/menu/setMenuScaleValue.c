#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern s32 menuScaleValue;
/* Converts a menu scale to a clamped 16-bit value (scale 0x14 maps to 0) and stores it in menuScaleValue. */ void setMenuScaleValue(s32 index, s32 scale) { if (scale != 0x14) { scale <<= 8; scale += 0xFF; } else { scale = 0; } if (scale > 0x7FFF) { scale = 0x7FFF; } menuScaleValue = scale; }

