#include "code_0207a20c.h"
#include "types.h"

void MIi_DmaSetParams(u32 n, u32 src, u32 dst, u32 cnt);
void MIi_CheckAnotherAutoDMA(u32 dmaNo, u32 dmaType);
void MIi_CheckDma0SourceAddress(u32 dmaNo, u32 src, u32 size, u32 dir);

// Starts a 32-bit card DMA transfer of size bytes from src to dest on channel dmaNo; the source address stays fixed.
void MIi_CardDmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    vu32 *dmaCntp;
    MIi_CheckAnotherAutoDMA(dmaNo, MI_DMA_AUTO_MODES_ALL);
    MIi_CheckDma0SourceAddress(dmaNo, (u32) src, size, MI_DMA_SRC_FIXED);
    if (size == 0) {
        return;
    }
    dmaCntp = &MI_DMA_CNT(dmaNo);
    while (*dmaCntp & MI_DMA_ENABLE) {
    }
    MIi_DmaSetParams(dmaNo, (u32) src, (u32) dest,
                     1 | (MI_DMA_ENABLE | MI_DMA_START_CARD | MI_DMA_REPEAT | MI_DMA_32BIT | MI_DMA_SRC_FIXED));
}

struct Unk0207a280 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u16 mUnk_0c;
};

struct Unk0201406c_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk0207a2f0B_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk0207a2f0_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk0207a2f0B_3 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ struct Unk0207a2f0B_3 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
};

struct Unk020aa2e0_3 {
    /* 000 */ u32 mUnk_00;
    /* 004 */ struct Unk0207a2f0_3 mUnk_04;
    /* 024 */ u8 pad_24[0x1dc];
    /* 200 */ struct Unk0201406c_3 mUnk_200;
    /* 201 */ u8 pad_201[0x3];
};

void func_0207a280(struct Unk0207a280 *a0, s32 a1, struct Unk020aa2e0_3 *a2) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2->mUnk_00 >> 8;
    a0->mUnk_0b = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0a = 0;
}

struct Unk0207a2a8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
};

void func_0207a2a8(struct Unk0207a2a8 *a0, s32 a1, struct Unk020aa2e0_3 *a2) {
    s32 v1;

    a0->mUnk_00 = a1;
    v1 = 0;
    a0->mUnk_04 = a2->mUnk_00 >> 8;
    a0->mUnk_0f = v1;
    a0->mUnk_10 = v1;
    a0->mUnk_08 = v1;
    a0->mUnk_11 = 3;
    a0->mUnk_0c = v1;
    a0->mUnk_0e = v1;
    if (((struct { u32 f : 4; } *) &a2->mUnk_00)->f != 0) {
        v1 = 1;
    }
    a0->mUnk_12 = v1;
}

void func_0207a2f0(struct Unk0207a2f0_3 *a0, void *a1, struct Unk020aa2e0_3 *a2) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2->mUnk_00 >> 8;
    a0->mUnk_18 = ((struct { u32 f : 4; } *) &a2->mUnk_00)->f;
    a0->mUnk_14 = -1;
    a0->mUnk_08 = &a0->mUnk_1c;
    a0->mUnk_10 = 0;
    a0->mUnk_17 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_16 = 0;
}

struct Unk0207a3ecZ_2 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x3];
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
};

// non-matching: size, frame
s32 func_0207a3ec(struct Unk0207a3ecZ_2 *a0, u8 *a1, s32 a2) {
    u8 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_0f;
    v4 = a0->mUnk_10;
    v5 = a0->mUnk_08;
    v6 = a0->mUnk_11;
    v7 = a0->mUnk_12;
l8:;
    while (v2 > 0) {
        if (v4 != 0) {
        l12:;
            while (a2 != 0) {
                if ((v3 & 0x80) != 0) {
                    while (TRUE) {
                        if (v6 != 0) {
                            if (v7 == 1) {
                                v6--;
                                switch (v6) {
                                    default:
                                        v8 = *a1;
                                        a1++;
                                        if ((v8 & 0xe0) != 0) {
                                            v5 = v8 + 0x10;
                                            v6 = 0;
                                            goto l59;
                                        }
                                        if ((v8 & 0x10) != 0) {
                                            v5 = ((v8 & 0xf) << 0x10) + 0x1110;
                                        } else {
                                            v5 = ((v8 & 0xf) << 8) + 0x110;
                                            v6 = 1;
                                        }
                                        break;
                                    case 1:
                                        v9 = *a1;
                                        a1++;
                                        v5 += v9 << 8;
                                        break;
                                    case 0:
                                        v10 = *a1;
                                        a1++;
                                        v5 += v10;
                                        goto l59;
                                }
                                a2--;
                                switch (a2) {
                                    default:
                                        continue;
                                    case 0:
                                        a0->mUnk_00 = v1;
                                        a0->mUnk_04 = v2;
                                        a0->mUnk_0f = v3;
                                        a0->mUnk_10 = v4;
                                        a0->mUnk_08 = v5;
                                        a0->mUnk_11 = v6;
                                        a0->mUnk_12 = v7;
                                        return v2;
                                }
                            } else {
                                v11 = *a1;
                                a1++;
                                v5 = v11 + 0x30;
                                v6 = 0;
                            l59:;
                                a2--;
                                if (a2 != 0) {
                                    goto l61;
                                }
                                break;
                            }
                        } else {
                        l61:;
                            v12 = *a1;
                            a1++;
                            v6 = 3;
                            a2--;
                            v13 = (v12 | (v5 & 0xf) << 8) + 1;
                            v5 >>= 4;
                            if (v5 != 0) {
                                do {
                                    v2--;
                                    *v1 = *(u8 *) ((u8 *) ((s32) v1 - v13));
                                    v1++;
                                    v5--;
                                } while (v5 > 0);
                                goto l76;
                            }
                        l76:;
                            if (v2 != 0) {
                                v3 <<= 1;
                                v4--;
                                if (v4 != 0) {
                                    goto l12;
                                }
                                if (a2 != 0) {
                                    v3 = *a1;
                                    a1++;
                                    v4 = 8;
                                    a2--;
                                    goto l8;
                                }
                                break;
                            }
                            break;
                        }
                    }
                    break;
                }
                v14 = *a1;
                a1++;
                v2--;
                a2--;
                *v1 = v14;
                v1++;
                goto l76;
            }
            break;
        }
        if (a2 != 0) {
            v3 = *a1;
            a1++;
            v4 = 8;
            a2--;
            continue;
        }
        break;
    }
    a0->mUnk_00 = v1;
    a0->mUnk_04 = v2;
    a0->mUnk_0f = v3;
    a0->mUnk_10 = v4;
    a0->mUnk_08 = v5;
    a0->mUnk_11 = v6;
    a0->mUnk_12 = v7;
    return v2;
}

// non-matching: size, frame
s32 func_0207a570(u8 *a0, void *param_2, s32 a2) {
    struct Unk0207a2f0_3 *q = (struct Unk0207a2f0_3 *) a0;
    u8 *a1 = (u8 *) param_2;
    u32 *p;
    s32 n;
    u8 *t;
    u32 x;
    u32 y;
    s32 m;
    s32 c;
    s32 d;
    s32 w;
    s32 b;
    s32 f;
    u8 e;

    p = (u32 *) q->mUnk_00;
    n = q->mUnk_04;
    t = (u8 *) q->mUnk_08;
    x = q->mUnk_0c;
    y = q->mUnk_10;
    m = q->mUnk_14;
    c = q->mUnk_16;
    d = q->mUnk_17;
    w = q->mUnk_18;
    if (m != 0) {
        if (m <= 0) {
            m = *a1++;
            a2--;
            *t++ = m;
            m = ((m + 1) << 1) - 1;
        }
        do {
            if (a2 == 0) {
                goto end;
            }
            *t++ = *a1++;
            a2--;
            if (--m == 0) {
                t = (u8 *) q + 0x1d;
            }
        } while (m > 0);
    }
    while (n > 0) {
        while (c < 32) {
            if (a2 == 0) {
                goto end;
            }
            x |= *(u32 *) a1++ << c;
            a2--;
            c += 8;
        }
        do {
            b = x >> 31;
            e = *t;
            t = (u8 *) ((((u32) t >> 1) << 1) + (((e & 0x3f) + 1) << 1) + b);
            m = 0;
            f = (e << b) & 0x80;
            x <<= 1;
            c--;
            if (f != 0) {
                y >>= w;
                y |= *t << (32 - w);
                t = (u8 *) q + 0x1d;
                d += w;
                if (n <= (d >> 3)) {
                    y >>= 32 - d;
                    d = 32;
                }
                if (d == 32) {
                    *p++ = y;
                    d = 0;
                    n -= 4;
                    if (n <= 0) {
                        n = 0;
                        goto end;
                    }
                }
            }
        } while (c > 0);
    }
end:
    q->mUnk_00 = (s32) p;
    q->mUnk_04 = n;
    q->mUnk_08 = (struct Unk0207a2f0B_3 *) t;
    q->mUnk_0c = x;
    q->mUnk_10 = y;
    q->mUnk_14 = m;
    q->mUnk_16 = c;
    q->mUnk_17 = d;
    q->mUnk_18 = w;
    return n;
}

void MI_SetWramBank(u32 bank);
void MI_StopDma(u32 dmaNo);

void MI_Init(void) {
    MI_SetWramBank(3);
    MI_StopDma(0);
}
