#include "common_local_source_201863464022.h"

typedef struct { u8 *src; u32 left; s32 idx; u32 pos; u32 end; u32 chunk; } Stream;
extern Stream *D_800B422C;
extern u8 *D_800EDCB0[];
extern u16 D_800B4226;
extern u8 D_800B4228;
extern u16 D_800B3D40[];
extern u16 D_800B30F0[];
extern s16 D_800B35E0[];
extern u8 D_800AEFA0[];
extern u8 D_800AF0A0[];
extern s32 D_800B20E0;
extern u8 D_800F6AF0[];
extern u8 D_800EE158[];
void func_800693A0(void *, s32);
void func_8007ADC0(void *, s32, s32, u8 *, void *, s32, void *);
s32 func_8006A480(void *, void *, s32);
void func_8005B73C(void);
s32 func_8005B1C0(Stream *);
void func_8005B83C(void);

#define N 4096
#define T 627
#define R (T - 1)
#define F 60
#define THRESHOLD 2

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


void func_8005BAAC(u8 *in, u8 *out, u32 textsize) {
    u8 text_buf[N + F - 1];
    Stream st;
    s32 msg;
    s16 i, j, k;
    u16 r;
    s16 c;
    u32 count;
    u32 n;
    s32 sz;

    st.src = in;
    D_800B422C = &st;
    D_800B422C->left = -1;
    st.idx = 0;
    st.pos = 0;
    st.end = 0;
    D_800B20E0 = 0;
    n = st.left;
    if (n > 0x800) {
        n = 0x800;
    }
    st.chunk = n;
    if (n != 0) {
        sz = (n + 7) & ~7;
        func_800693A0(D_800EDCB0[1 - st.idx], sz);
        {
            u8 *src = st.src;
            func_8007ADC0(D_800F6AF0, 0, 0, src, D_800EDCB0[1 - st.idx], sz, D_800EE158);
        }
        D_800B20E0++;
        st.src += st.chunk;
        st.left -= st.chunk;
    }
    func_8005B73C();
    D_800B4226 = 0;
    D_800B4228 = 0;
    for (i = 0; i < N - F; i++) {
        text_buf[i] = 0;
    }
    r = N - F;
    for (count = 0; count < textsize;) {
        c = DecodeChar();
        if (c < 256) {
            *out++ = c;
            text_buf[r++] = c;
            r &= N - 1;
            count++;
        } else {
            i = (r - DecodePosition() - 1) & (N - 1);
            j = c - 255 + THRESHOLD;
            for (k = 0; k < j; k++) {
                c = text_buf[(i + k) & (N - 1)];
                *out++ = c;
                text_buf[r++] = c;
                r &= N - 1;
                count++;
            }
        }
    }
    while (D_800B20E0 > 0) {
        func_8006A480(D_800EE158, &msg, 1);
        D_800B20E0--;
    }
}
