/* Partial candidate from function #347892351127 in project #81; rechecked locally. */
extern u8 D_80003190[];

s32 func_8007B440(u32 arg0, u32 arg1, u32 arg2, u32 arg3, void *arg4) {
    void *arg4_2 = arg4;
    u16 temp_a3;
    s32 temp_a3_3;
    u16 temp_a3_3_2;
    s32 temp_t1;
    s32 temp_t1_own;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 temp_t5;
    s32 temp_t8;
    s32 var_t4;
    s32 var_t5;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_4;
    s32 var_v1_9;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a0_3;
    u32 temp_a0_4;
    u32 temp_a0_5;
    u32 temp_a0_6;
    u32 temp_a1;
    u32 temp_a1_2;
    u32 temp_a1_4;
    u32 temp_a2;
    u32 temp_a3_2;
    u32 temp_a3_4;
    u32 temp_lo;
    u32 temp_lo_2;
    u32 temp_lo_3;
    u32 temp_lo_4;
    u32 temp_lo_5;
    u32 temp_lo_6;
    u32 temp_lo_7;
    u32 temp_lo_8;
    u32 temp_t3;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_4;
    u32 var_a0;
    u32 var_a0_2;
    u32 var_a1;
    u32 var_a1_2;
    u32 var_a3;
    u32 var_t0;
    u32 var_t0_2;
    u32 var_t1;
    u32 var_t2;
    u32 var_t3;
    u32 var_t3_2;
    u32 var_t6;
    u32 var_t7;
    u32 var_v1_10;
    u32 var_v1_11;
    u32 var_v1_2;
    u32 var_v1_3;
    u32 var_v1_5;
    u32 var_v1_6;
    u32 var_v1_7;
    u32 var_v1_8;

    u64 frame_tmp = 0;
    var_t1 = arg3;
    var_t3 = arg1;
    var_a1 = arg0;
    { s8 *__loop_base = (s8 *)arg4 + 0;
    if (arg2 == 0)
    {
        if (var_a1 < var_t1)
        {
            s32 k;
            k = 0x20;
            do { do { if (var_t1 <= 0xFFFFU)
            {
                var_v1 = (var_t1 >= 0x100U) * 8;
            }
            else
            {
                var_v1 = (-(var_t1 > 0xFFFFFFU) & 0x18) | 0x10;
            }
            temp_a3_3 = (*(D_80003190 + (var_t1 >> var_v1)) + var_v1); var_t5 = k - temp_a3_3;
            if (var_t5 != 0)
            {
                var_t1 <<= var_t5;
                var_a1 = (var_a1 << var_t5) | (var_t3 >> (k - var_t5));
                var_t3 <<= var_t5;
            }
            temp_a0 = var_t1 >> 0x10;
            temp_a3 = var_t1;
            temp_a3_3 = (var_a1 / temp_a0); temp_lo = temp_a3 * temp_a3_3;
            var_v1_2 = (var_t3 >> 0x10) | ((var_a1 % temp_a0) << 0x10);
            if (var_v1_2 < temp_lo)
            {
                var_v1_2 += var_t1;
                if ((var_v1_2 >= var_t1))
                {
                    if ((var_v1_2 < temp_lo))
                    {
                        var_v1_2 += var_t1;
                    }
                }
            }
            temp_v1 = var_v1_2 - temp_lo;
            temp_t1 = (temp_v1 / temp_a0); temp_lo_2 = var_t1 * temp_t1;
            var_v1_3 = (var_t3 & 0xFFFF) | ((temp_v1 % temp_a0) << 0x10);
            if (var_v1_3 < temp_lo_2)
            {
                var_v1_3 += var_t1;
                if (var_v1_3 >= var_t1)
                {
                    if (var_v1_3 < temp_lo_2)
                    {
                        var_v1_3 += var_t1;
                    }
                }
            } } while (0);
            var_t3_2 = var_v1_3 - temp_lo_2; var_t4 = 0; } while (0);
            var_t7 = var_t3_2 >> var_t5;
        }
        else
        {
            if (var_t1 == 0)
            {
                var_t1 = 1U / arg2;
                var_v0 = var_t1 > 0xFFFFU;
            }
            else
            {
              var_v0 = var_t1 > 0xFFFFU;
            }
            if (var_v0 == 0)
            {
                var_v1_4 = (var_t1 >= 0x100U) * 8;
            }
            else
            {
                var_v1_4 = (-(var_t1 > 0xFFFFFFU) & 0x18) | 0x10;
            }
            var_t5 = 0x20 - (*(D_80003190 + (var_t1 >> var_v1_4)) + var_v1_4);
            temp_t8 = 0x20 - var_t5;
            if (var_t5 == 0)
            {
                var_a1_2 = var_a1 - var_t1;
                var_t4 = 1;
            }
            else
            {
                var_t1 <<= var_t5;
                temp_a0_2 = var_a1 >> temp_t8;
                temp_a1 = (var_a1 << var_t5) | (var_t3 >> temp_t8);
                temp_a3_2 = var_t1 >> 0x10;
                var_t0 = temp_a0_2 / temp_a3_2;
                temp_t2 = var_t1 & 0xFFFF;
                temp_lo_3 = var_t0 * temp_t2;
                var_v1_5 = ((temp_a0_2 % temp_a3_2) << 0x10) | (temp_a1 >> 0x10);
                var_t3 <<= var_t5;
                if (var_v1_5 < temp_lo_3)
                {
                    var_v1_5 += var_t1;
                    var_t0 -= 2;
                    var_t0++;
                    if ((var_v1_5 >= var_t1))
                    {
                        if ((var_v1_5 < temp_lo_3))
                        {
                            var_t0 -= 1;
                            var_v1_5 += var_t1;
                        }
                    }
                }
                temp_v1_2 = var_v1_5 - temp_lo_3;
                var_a0 = temp_v1_2 / temp_a3_2;
                temp_lo_4 = var_a0 * temp_t2;
                var_v1_6 = (temp_a1 & 0xFFFF) | ((temp_v1_2 % temp_a3_2) << 0x10);
                if (var_v1_6 < temp_lo_4)
                {
                    var_v1_6 += var_t1;
                    var_a0 -= 1;
                    if (var_v1_6 >= var_t1)
                    {
                        if (var_v1_6 < temp_lo_4)
                        {
                            var_a0 -= 1;
                            var_v1_6 += var_t1;
                            goto block_32;
                        }
                    }
                    else
                    {
block_32:
;
                    }
                }
                var_t4 = (var_t0 * 0x10000) | var_a0;
                var_a1_2 = var_v1_6 - temp_lo_4;
            }
            temp_a0_3 = var_t1 >> 0x10;
            temp_a3_3_2 = var_t1;
            temp_lo_5 = (var_a1_2 / temp_a0_3) * temp_a3_3_2;
            var_v1_6 = (var_t3 >> 0x10); var_v1_7 = ((var_a1_2 % temp_a0_3) << 0x10) | var_v1_6;
            if (var_v1_7 < temp_lo_5)
            {
                var_v1_7 += var_t1;
                if ((var_v1_7 >= var_t1))
                {
                    if ((var_v1_7 < temp_lo_5))
                    {
                        var_v1_7 += var_t1;
                    }
                }
            }
            temp_v1_3 = var_v1_7 - temp_lo_5;
            temp_lo_6 = (temp_v1_3 / temp_a0_3) * var_t1;
            var_t3_2 = var_t3 & 0xFFFF;
    var_v1_8 = ((temp_v1_3 % temp_a0_3) << 0x10) | (var_t3_2);
            if (var_v1_8 < temp_lo_6)
            {
                var_v1_8 += var_t1;
                if (var_v1_8 >= var_t1)
                {
                    if (var_v1_8 < temp_lo_6)
                    {
                        var_v1_8 += var_t1;
                    }
                }
            }
            var_t3_2 = var_v1_8 - temp_lo_6;
            var_t7 = var_t3_2 >> var_t5;
        }
        if (arg4_2 != NULL)
        {
            var_t6 = 0;
            goto block_72;
        }
    }
    else if (var_a1 < arg2)
    {
        var_t4 = 0;
        if (arg4 != NULL) { goto arm_tail_0; }
        goto block_72;
arm_tail_0:
        var_t7 = var_t3;
        var_t6 = var_a1;
        goto block_72;
arm_tail_1:
        var_t7 = var_t3;
        var_t6 = var_a1;
        goto block_72;
    }
    else
    {
        if (arg2 <= 0xFFFFU)
        {
            var_v1_9 = (arg2 >= 0x100U) * 8;
        }
        else
        {
            var_v1_9 = (-(arg2 > 0xFFFFFFU) & 0x18) | 0x10;
        }
        temp_t5 = 0x20 - (*(D_80003190 + (arg2 >> var_v1_9)) + var_v1_9);
        temp_t8 = 0x20 - temp_t5;
        if (temp_t5 == 0)
        {
            if (((arg2 < var_a1) | (var_t3 >= var_t1)) != 0)
            {
                temp_a0_4 = var_t3 - var_t1;
                var_a1 = (var_a1 - arg2) - (var_t3 < temp_a0_4);
                var_t3 = temp_a0_4;
            }
            var_t4 = 0;
            if (arg4 != NULL) { {var_t6 = var_a1;
        var_t7 = var_t3;
        goto block_72;} }
        }
        else
        {
            temp_a2 = (arg2 << temp_t5) | (var_t1 >> temp_t8);
            temp_t1_own = var_t1 << temp_t5;
            temp_a0_5 = var_a1 >> temp_t8;
            temp_a1_2 = (var_a1 << temp_t5) | (var_t3 >> temp_t8);
            temp_a3_4 = temp_a2 >> 0x10;
            var_t2 = temp_a0_5 / temp_a3_4;
            temp_lo_7 = var_t2 * (temp_a2 & 0xFFFF);
            var_v1_10 = ((temp_a0_5 % temp_a3_4) << 0x10) | (temp_a1_2 >> 0x10);
            temp_t3 = var_t3 << temp_t5;
            if (var_v1_10 < temp_lo_7)
            {
                var_v1_10 += temp_a2;
                var_t2 -= 1;
                if ((var_v1_10 >= temp_a2))
                {
                    if ((var_v1_10 < temp_lo_7))
                    {
                        var_t2 -= 1;
                        var_v1_10 += temp_a2;
                    }
                }
            }
            temp_v1_4 = var_v1_10 - temp_lo_7;
            var_a0_2 = temp_v1_4 / temp_a3_4;
            temp_lo_8 = var_a0_2 * (temp_a2 & 0xFFFF);
            var_v1_11 = ((temp_v1_4 % temp_a3_4) << 0x10) | (temp_a1_2 & 0xFFFF);
            if (var_v1_11 < temp_lo_8)
            {
                var_v1_11 += temp_a2;
                var_a0_2 -= 1;
                if (var_v1_11 >= temp_a2)
                {
                    if (var_v1_11 < temp_lo_8)
                    {
                        var_a0_2 -= 1;
                        var_v1_11 += temp_a2;
                        goto block_66;
                    }
                }
                else
                {
block_66:
;
                }
            }
            temp_t2_2 = (var_t2 * 0x10000) | var_a0_2;
            var_a0_2 = var_v1_11 - temp_lo_8;
            var_a3 = temp_t2_2 * temp_t1_own;
            var_t0_2 = (u32)((((u64)temp_t2_2) * temp_t1_own) >> 32);
            if ((var_a0_2 < ((u32)((((u64)temp_t2_2) * temp_t1_own) >> 32))) || ((var_t0_2 == var_a0_2) & (temp_t3 < var_a3)))
            {
                temp_a0_6 = var_a3 - temp_t1_own;
                var_t0_2 = (var_t0_2 - temp_a2) - (var_a3 < temp_a0_6);
                var_a3 = temp_a0_6;
            }
            var_t4 = 0;
            if (arg4 != NULL)
            {
                temp_v1_4 = temp_t3 - var_a3;
                temp_a1_4 = (var_a0_2 - var_t0_2) - (temp_t3 < temp_v1_4);
                var_t7 = (temp_a1_4 << temp_t8) | (temp_v1_4 >> temp_t5);
                var_t6 = temp_a1_4 >> temp_t5;
block_72:
                *(u32 *)(__loop_base) = var_t6;
                *(u32 *)((s8 *)arg4 + 4) = var_t7;
            }
        }
    }
    return var_t4;
}
 }
