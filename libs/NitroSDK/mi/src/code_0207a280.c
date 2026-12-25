#include "types.h"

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

void func_0207a2f0(struct Unk0207a2f0_3 *a0, s32 a1, struct Unk020aa2e0_3 *a2) {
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

// non-matching: size, frame: 64 bytes larger (0x1c4 vs 0x184); 56 words differ (first +0x0)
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
