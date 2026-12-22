#include "common_local_source_201863464024.h"

typedef struct { u8 p0[8]; s32 idx; u32 pos; u32 end; } Stream;
extern Stream *D_800B422C;
extern u8 *D_800EDCB0[];
extern u16 D_800B4226;
extern u8 D_800B4228;
extern u16 D_800B3D40[];
extern u16 D_800B30F0[];
extern s16 D_800B35E0[];
extern u8 D_800AEFA0[];
extern u8 D_800AF0A0[];
extern u8 D_800B4240[];
extern s16 D_800B4230;
extern s16 D_800B4232;
extern s16 D_800B4234;
extern s16 D_800B4236;
s32 func_8005B1C0(Stream *);
void func_8005B83C(void);

#define N 4096
#define T 627
#define R (T - 1)

static inline s32 rd(void) {
    Stream *s_ = D_800B422C;
    if (s_->pos >= s_->end) {
        return func_8005B1C0(s_);
    }
    return D_800EDCB0[s_->idx][s_->pos++];
}

#define FILL()                                                            \
    while (D_800B4228 <= 8) {                                             \
        s16 b_ = rd();                                                   \
        if (b_ == -1) {                                                   \
            b_ = 0;                                                       \
        }                                                                 \
        D_800B4226 |= b_ << (u8)(8 - D_800B4228);                         \
        D_800B4228 += 8;                                                  \
    }

static inline s32 GetBit(void) {
    s32 i;

    while (D_800B4228 <= 8) {
        i = rd();
        if ((s16)i == -1) {
            i = 0;
        }
        D_800B4226 |= (s16)i << (u8)(8 - D_800B4228);
        D_800B4228 += 8;
    }
    i = D_800B4226;
    D_800B4226 <<= 1;
    D_800B4228--;
    return (u16)i >> 15;
}

static inline s32 GetByte(void) {
    s32 i;

    while (D_800B4228 <= 8) {
        i = (s16)rd();
        if (i == -1) {
            i = 0;
        }
        D_800B4226 |= i << (u16)(8 - D_800B4228);
        D_800B4228 += 8;
    }
    i = D_800B4226;
    D_800B4226 <<= 8;
    D_800B4228 -= 8;
    return (u16)i >> 8;
}

static inline void update(s16 c) {
    s16 i, j, k, l;

    if (D_800B30F0[R] == 0x8000) {
        func_8005B83C();
    }
    c = D_800B35E0[c + T];
    do {
        k = ++D_800B30F0[c];
        if (k > D_800B30F0[l = c + 1]) {
            while (k > D_800B30F0[++l]) {
            }
            l--;
            D_800B30F0[c] = D_800B30F0[l];
            D_800B30F0[l] = k;
            i = D_800B3D40[c];
            D_800B35E0[i] = l;
            if (i < T) {
                D_800B35E0[i + 1] = l;
            }
            j = D_800B3D40[l];
            D_800B3D40[l] = i;
            D_800B35E0[j] = c;
            if (j < T) {
                D_800B35E0[j + 1] = c;
            }
            D_800B3D40[c] = j;
            c = l;
        }
    } while ((c = D_800B35E0[c]) != 0);
}

static inline s16 DecodeChar(void) {
    u16 c;

    c = D_800B3D40[R];
    while (c < T) {
        c += GetBit();
        c = D_800B3D40[c];
    }
    c -= T;
    update(c);
    return c;
}

static inline s16 DecodePosition(void) {
    u16 i, j, c;

    i = GetByte();
    c = D_800AEFA0[i] << 6;
    j = D_800AF0A0[i];
    j -= 2;
    while (j--) {
        i = GetBit() + (i << 1);
    }
    return c | (i & 0x3F);
}

s16 func_8005C2F8(void) {
    s16 c = 0;
    s16 pos;

    if (D_800B4234 == D_800B4232) {
        c = DecodeChar();
        if (c < 256) {
            D_800B4240[D_800B4236++] = c;
            D_800B4236 &= N - 1;
        } else {
            D_800B4230 = (D_800B4236 - DecodePosition() - 1) & (N - 1);
            D_800B4232 = c - 255 + 2;
            D_800B4234 = 0;
        }
    }
    if (D_800B4234 < D_800B4232) {
        c = D_800B4240[(D_800B4230 + D_800B4234) & (N - 1)];
        D_800B4240[D_800B4236++] = c;
        D_800B4236 &= N - 1;
        D_800B4234++;
    }
    return c;
}
