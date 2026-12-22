/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK __CSPHandleMIDIMsg(void *, u16 *);          /* extern */
M2C_UNK __CSPHandleMetaMsg(void *, u16 *);          /* extern */
s32 __alCSeqNextDelta(s32, s32 *);                  /* extern */
M2C_UNK alCSeqNextEvent(s32, u16 *);                /* extern */
M2C_UNK alEvtqPostEvent(void *, u16 *, s32);        /* extern */
M2C_UNK func_8006D160(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_80003490;
extern M2C_UNK D_80003494;

void __CSPHandleNextSeqEvent(void *arg0) {
    u16 sp10;
    u16 sp20;
    s32 sp30;
    s16 temp_v0;
    s32 temp_a0;
    s32 temp_a0_2;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_a0 != 0) {
        alCSeqNextEvent(temp_a0, &sp10);
        temp_v0 = sp10 - 1;
        switch (temp_v0) {
        case 0:
            __CSPHandleMIDIMsg(arg0, &sp10);
        case 17:
        case 18:
        case 19:
block_6:
            if (M2C_FIELD(arg0, s32 *, 0x2C) == 1) {
                temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x18);
                if ((temp_a0_2 != 0) && (__alCSeqNextDelta(temp_a0_2, &sp30) & 0xFF)) {
                    sp20 = 0;
                    alEvtqPostEvent(arg0 + 0x48, &sp20, sp30 * M2C_FIELD(arg0, s32 *, 0x24));
                    return;
                }
            }
            break;
        case 2:
            __CSPHandleMetaMsg(arg0, &sp10);
            goto block_6;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x2C) = 2;
            sp10 = 0x10;
            alEvtqPostEvent(arg0 + 0x48, &sp10, 0x7FFFFFFF);
            return;
        default:
            func_8006D160(&D_80003490, &D_80003494, 0x190);
            break;
        }
    }
}
