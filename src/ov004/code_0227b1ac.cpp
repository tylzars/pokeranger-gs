#include "ov004/code_0227b1ac.h"
#include "ov004/code_022799e0.h"
#include "ov004/code_0227ce7c.h"
#include "code_0229fcb8.h"
#include "ov004/code_0227a5a0.h"
#include "code_020779a0.h"
#include "code_0229ff20.h"
#include "ov004/code_0227bdc8.h"
#include "code_0229fde8.h"
#include "types.h"
#include "code_0208e190.h"
#include "code_0208e2f0.h"

#pragma thumb on

const u32 data_ov004_022acc40[10] = {0x1000000,  0x2000000,  0x4000000,  0x8000000,  0x10000000,
                                     0x20000000, 0x40000000, 0x80000000, 0x1b000000, 0x36000000};
s32 data_ov004_022f0460[12];
struct Unkov004_0227aca0C data_ov004_022f08d0;
struct Unkov004_0227b5c8 data_ov004_022f08e0;
u8 data_ov004_022f08e8[24];
u8 data_ov004_022f1144[2048];

// non-matching: frame, pool, regs, order: data_ov004_022f0410 twice in the pool, in case 9 kept in r2 from the switch,
// vs three times, loaded again (0x3e0 vs 0x3e4)
s32 func_ov004_0227b1ac(void) {
    s32 v1;
    u32 v4;
    s32 v3;
    s32 v2;
    s32 v5;
    SOCSockAddrIn b0;
    SOCSockAddrIn b1;
    s32 b3;
    s32 b2;
    s32 b4;

    v1 = 0;
    v2 = -5;
    v4 = 0;
    v5 = 0;
    v3 = 0;
    data_ov004_022f0410.mUnk_1c = 1;
    while (!v3 && data_ov004_022f0410.mUnk_10 == 0) {
        func_020779a0(500);
        switch (data_ov004_022f0410.mUnk_1c) {
            case 0:
                break;
            case 1:
                v2 = func_ov004_0227a5a0();
                if (v2 != 1) {
                    v3 = 1;
                    break;
                }
                data_ov004_022f0410.mUnk_38 = 3;
                func_ov004_0227d1ac();
                data_ov004_022f0410.mUnk_1c = 2;
                break;
            case 2:
                v2 = func_ov004_0227a24c();
                if (v2 != 1) {
                    v3 = 1;
                    break;
                }
                data_ov004_022f0410.mUnk_1c = 3;
                break;
            case 3:
                v1 = SOC_Socket(2, 2, 0);
                if (v1 < 0) {
                    v2 = -2;
                    v3 = 1;
                    break;
                }
                __builtin__clear(&b0, 8);
                b0.mLen = 8;
                b0.mFamily = 2;
                b0.mPort = 0;
                b0.mPort |= 0x1e6;
                b0.mAddr = 0;
                v2 = SOC_Bind(v1, &b0);
                if (v2 < 0) {
                    v2 = -2;
                    v3 = 1;
                    break;
                }
                data_ov004_022f0410.mUnk_1c = 4;
                break;
            case 4:
                if (func_ov004_0227cf2c() >= data_ov004_022b1860.mUnk_0c) {
                    func_0229ff2c(v1);
                    v2 = -3;
                    v3 = 1;
                    break;
                }
                b1.mLen = 8;
                func_ov004_0227aca0(&data_ov004_022f08d0, &b1);
                if (SOC_RecvFrom(v1, data_ov004_022f1144, 0x800, 4, &b1) > 0 &&
                    func_ov004_0227aad4(data_ov004_022f1144, data_ov004_022f0460)) {
                    data_ov004_022b1860.mUnk_0c = func_ov004_0227cf2c() + 30000;
                    data_ov004_022f0410.mUnk_1c = 5;
                    data_ov004_022f0410.mUnk_38 = 4;
                    func_ov004_0227d1ac();
                }
                break;
            case 5:
                data_ov004_022f0410.mUnk_14 = func_ov004_0227abf8(data_ov004_022f1144);
                func_ov004_0227a888(v1, &b1, data_ov004_022f1144, data_ov004_022f0410.mUnk_14);
                v4 = func_ov004_0227cf2c();
                data_ov004_022f0410.mUnk_1c = 6;
                break;
            case 6:
                if (func_ov004_0227cf2c() >= data_ov004_022b1860.mUnk_0c) {
                    func_0229ff2c(v1);
                    v2 = -4;
                    v3 = 1;
                    break;
                }
                if (SOC_RecvFrom(v1, data_ov004_022f1144, 0x800, 4, &b1) > 0 &&
                    func_ov004_0227aba8(data_ov004_022f1144, 3, data_ov004_022f0944, &data_ov004_022f08d0)) {
                    u8 *v6 = func_ov004_0227a954(data_ov004_022f0944, &b3, &b2);
                    if (b3 == 0x101) {
                        b4 = func_ov004_0227cf2c();
                        data_ov004_022f08e0 = *(struct Unkov004_0227b5c8 *) v6;
                        func_ov004_0227cf04(data_ov004_022f08e8, (u8 *) &b4, 4);
                        v5 = 0;
                        data_ov004_022f0410.mUnk_1c = 7;
                        data_ov004_022f0410.mUnk_38 = 5;
                        data_ov004_022b1860.mUnk_0c = -1;
                        func_ov004_0227d1ac();
                    }
                } else if (func_ov004_0227cf2c() >= v4 + 1000) {
                    data_ov004_022f0410.mUnk_1c = 5;
                }
                break;
            case 7:
                data_ov004_022f0410.mUnk_34 = func_ov004_0227aaac(data_ov004_022f0944, 0x102, data_ov004_022f08e8, 8);
                data_ov004_022f0410.mUnk_14 = func_ov004_0227a988(data_ov004_022f1144, 4, data_ov004_022f0944,
                                                                  data_ov004_022f0410.mUnk_34, &data_ov004_022f08d0);
                func_ov004_0227a888(v1, &b1, data_ov004_022f1144, data_ov004_022f0410.mUnk_14);
                v4 = func_ov004_0227cf2c();
                __builtin__clear(&data_ov004_022f0664, sizeof(struct Unkov004_022f0664));
                data_ov004_022f0410.mUnk_1c = 8;
                break;
            case 8:
                if (SOC_RecvFrom(v1, data_ov004_022f1144, 0x800, 4, &b1) > 0) {
                    data_ov004_022f0410.mUnk_34 =
                        func_ov004_0227aba8(data_ov004_022f1144, 5, data_ov004_022f0944, &data_ov004_022f08e0);
                    if (data_ov004_022f0410.mUnk_34 != 0 && func_ov004_0227ad9c(data_ov004_022f0944)) {
                        if (data_ov004_022f0750.mUnk_14 != 0) {
                            data_ov004_022f0410.mUnk_00 = 1;
                        } else {
                            data_ov004_022f0410.mUnk_00 = 0;
                        }
                        v5 = 0;
                        data_ov004_022f0410.mUnk_1c = 9;
                        break;
                    }
                }
                if (func_ov004_0227cf2c() >= v4 + 1000) {
                    if (++v5 >= 10) {
                        func_0229ff2c(v1);
                        v2 = -2;
                        v3 = 1;
                        break;
                    }
                    data_ov004_022f0410.mUnk_1c = 7;
                }
                break;
            case 9:
                data_ov004_022f0410.mUnk_34 = func_ov004_0227aaac(data_ov004_022f0944, 0x301, &data_ov004_022f0410, 1);
                data_ov004_022f0410.mUnk_14 = func_ov004_0227a988(data_ov004_022f1144, 6, data_ov004_022f0944,
                                                                  data_ov004_022f0410.mUnk_34, &data_ov004_022f08e0);
                if (func_ov004_0227a050() != 7) {
                    v4 = func_ov004_0227cf2c() + 1000;
                    v5 = 10;
                    data_ov004_022f0410.mUnk_1c = 10;
                    break;
                }
                func_ov004_0227a888(v1, &b1, data_ov004_022f1144, data_ov004_022f0410.mUnk_14);
                v4 = func_ov004_0227cf2c();
                data_ov004_022f0410.mUnk_1c = 10;
                break;
            case 10:
                if (func_ov004_0227cf2c() >= v4 + 1000) {
                    if (++v5 >= 10) {
                        v3 = 1;
                        v2 = func_ov004_0227b024();
                        break;
                    }
                    data_ov004_022f0410.mUnk_1c = 9;
                }
                break;
        }
    }
    if (v1 != 0) {
        func_0229ff2c(v1);
    }
    if (data_ov004_022f0410.mUnk_10 != 0) {
        v2 = -8;
    }
    return v2;
}

void func_ov004_0227b590(void *a0) {
    struct Unkov004_022f0410 *v3;
    s32 v2;
    s32 v1;

    v1 = func_ov004_0227b1ac();
    data_ov004_022f0410.mUnk_78 = v1;
    func_ov004_0227a370();
    if (v1 == 1) {
        v2 = 6;
        v3 = &data_ov004_022f0410;
    } else {
        v3 = &data_ov004_022f0410;
        v2 = 7;
    }
    v3->mUnk_38 = v2;
    data_ov004_022b1860.mUnk_0c = -1;
    func_ov004_0227d1ac();
}

static inline u64 func_ov004_0227b5c8_inline(u64 a0) {
    return ((a0 & 0x00000000000000ffULL) << 56) | ((a0 & 0x000000000000ff00ULL) << 40) |
           ((a0 & 0x0000000000ff0000ULL) << 24) | ((a0 & 0x00000000ff000000ULL) << 8) |
           ((a0 & 0x000000ff00000000ULL) >> 8) | ((a0 & 0x0000ff0000000000ULL) >> 24) |
           ((a0 & 0x00ff000000000000ULL) >> 40) | ((a0 & 0xff00000000000000ULL) >> 56);
}

s32 func_ov004_0227b5c8(u8 *a0, u8 *a1, u32 a2, void *a3, u32 a4) {
    u8 b1[16];
    u64 b2;
    u32 b0[0x50];
    u32 b3[2];
    s32 v3;
    s32 v4;
    s32 v1;
    s32 v2;
    u8 *v6;
    u8 *v7;
    u32 v8;

    b3[0] = 0xa6a6a6a6;
    b3[1] = 0xa6a6a6a6;
    if ((a2 & 7) != 0 || (a4 & 7) != 0) {
        return 0;
    }
    v1 = a2 >> 3;
    if (v1 < 2) {
        return 0;
    }
    v2 = func_ov004_0227b980(b0, (struct Unkov004_0227b980B *) a3, a4 << 3);
    memcpy(a0 + 8, a1, a2);
    v6 = b1;
    v7 = (u8 *) b3;
    v8 = 8;
    do {
        *v6++ = *v7++;
    } while (--v8 != 0);
    for (v3 = 0; v3 < 6; v3++) {
        for (v4 = 1; v4 <= v1; v4++) {
            v6 = a0 + (u32) v4 * 8;
            *(struct Unkov004_0227b5c8 *) (b1 + 8) = *(struct Unkov004_0227b5c8 *) v6;
            func_ov004_0227bdc8(b0, v2, b1, b1);
            b2 = func_ov004_0227b5c8_inline((u64) v1 * v3 + v4);
            func_ov004_0227b938(b1, (u8 *) &b2, b1);
            *(struct Unkov004_0227b5c8 *) v6 = *(struct Unkov004_0227b5c8 *) (b1 + 8);
        }
    }
    *(struct Unkov004_0227b5c8 *) a0 = *(struct Unkov004_0227b5c8 *) b1;
    return 1;
}

s32 func_ov004_0227b780(u8 *a0, u8 *a1, u32 a2, void *a3, u32 a4) {
    u8 b1[16];
    u64 b2;
    u32 b0[0x50];
    u32 b3[2];
    s32 v3;
    s32 v4;
    s32 v1;
    s32 v2;
    s32 v5;
    u8 *v6;
    u8 *v7;
    u32 v8;

    v5 = 1;
    b3[0] = 0xa6a6a6a6;
    b3[1] = 0xa6a6a6a6;
    if ((a2 & 7) != 0 || (a4 & 7) != 0) {
        return 0;
    }
    v1 = (a2 - 1) >> 3;
    if (v1 < 2) {
        return 0;
    }
    v2 = func_ov004_0227bc38(b0, (struct Unkov004_0227b980B *) a3, a4 << 3);
    v6 = b1;
    v7 = a1;
    v8 = 8;
    do {
        *v6++ = *v7++;
    } while (--v8 != 0);
    memcpy(a0, a1 + 8, a2 - 1);
    for (v3 = 5; v3 >= 0; v3--) {
        for (v4 = v1; v4 > 0; v4--) {
            b2 = func_ov004_0227b5c8_inline((u64) v1 * v3 + v4);
            func_ov004_0227b938(b1, (u8 *) &b2, b1);
            v6 = a0 + (v4 - 1) * 8;
            *(struct Unkov004_0227b780 *) (b1 + 8) = *(struct Unkov004_0227b780 *) v6;
            func_ov004_0227c184(b0, v2, b1, b1);
            *(struct Unkov004_0227b780 *) v6 = *(struct Unkov004_0227b780 *) (b1 + 8);
        }
    }
    if (memcmp(b3, b1, 8) != 0) {
        v5 = 0;
    }
    return v5;
}

void func_ov004_0227b938(u8 *a0, u8 *a1, u8 *a2) {
    a2[0] = a0[0] ^ a1[0];
    a2[1] = a0[1] ^ a1[1];
    a2[2] = a0[2] ^ a1[2];
    a2[3] = a0[3] ^ a1[3];
    a2[4] = a0[4] ^ a1[4];
    a2[5] = a0[5] ^ a1[5];
    a2[6] = a0[6] ^ a1[6];
    a2[7] = a0[7] ^ a1[7];
}

s32 func_ov004_0227b980(u32 *a0, struct Unkov004_0227b980B *a1, s32 a2) {
    s32 v1;
    u32 v3;

    v1 = 0;
    a0[0] = (a1->mUnk_00 << 0x18) ^ (a1->mUnk_01 << 0x10) ^ (a1->mUnk_02 << 8) ^ a1->mUnk_03;
    a0[1] = (a1->mUnk_04 << 0x18) ^ (a1->mUnk_05 << 0x10) ^ (a1->mUnk_06 << 8) ^ a1->mUnk_07;
    a0[2] = (a1->mUnk_08 << 0x18) ^ (a1->mUnk_09 << 0x10) ^ (a1->mUnk_0a << 8) ^ a1->mUnk_0b;
    a0[3] = (a1->mUnk_0c << 0x18) ^ (a1->mUnk_0d << 0x10) ^ (a1->mUnk_0e << 8) ^ a1->mUnk_0f;
    if (a2 == 0x80) {
        for (;;) {
            v3 = a0[3];
            a0[4] = a0[0] ^ (data_ov004_022ae868[(u8) (v3 >> 0x10)] & 0xff000000) ^
                    (data_ov004_022ae868[(u8) (v3 >> 8)] & 0x00ff0000) ^ (data_ov004_022ae868[(u8) v3] & 0x0000ff00) ^
                    (data_ov004_022ae868[v3 >> 0x18] & 0x000000ff) ^ data_ov004_022acc40[v1];
            a0[5] = a0[1] ^ a0[4];
            a0[6] = a0[2] ^ a0[5];
            a0[7] = a0[3] ^ a0[6];
            if (++v1 >= 10) {
                return 10;
            }
            a0 += 4;
        }
    }
    a0[4] = (a1->mUnk_10 << 0x18) ^ (a1->mUnk_11 << 0x10) ^ (a1->mUnk_12 << 8) ^ a1->mUnk_13;
    a0[5] = (a1->mUnk_14 << 0x18) ^ (a1->mUnk_15 << 0x10) ^ (a1->mUnk_16 << 8) ^ a1->mUnk_17;
    if (a2 == 0xc0) {
        for (;;) {
            v3 = a0[5];
            a0[6] = a0[0] ^ (data_ov004_022ae868[(u8) (v3 >> 0x10)] & 0xff000000) ^
                    (data_ov004_022ae868[(u8) (v3 >> 8)] & 0x00ff0000) ^ (data_ov004_022ae868[(u8) v3] & 0x0000ff00) ^
                    (data_ov004_022ae868[v3 >> 0x18] & 0x000000ff) ^ data_ov004_022acc40[v1];
            a0[7] = a0[1] ^ a0[6];
            a0[8] = a0[2] ^ a0[7];
            a0[9] = a0[3] ^ a0[8];
            if (++v1 >= 8) {
                return 12;
            }
            a0[10] = a0[4] ^ a0[9];
            a0[11] = a0[5] ^ a0[10];
            a0 += 6;
        }
    }
    a0[6] = (a1->mUnk_18 << 0x18) ^ (a1->mUnk_19 << 0x10) ^ (a1->mUnk_1a << 8) ^ a1->mUnk_1b;
    a0[7] = (a1->mUnk_1c << 0x18) ^ (a1->mUnk_1d << 0x10) ^ (a1->mUnk_1e << 8) ^ a1->mUnk_1f;
    if (a2 == 0x100) {
        for (;;) {
            v3 = a0[7];
            a0[8] = a0[0] ^ (data_ov004_022ae868[(u8) (v3 >> 0x10)] & 0xff000000) ^
                    (data_ov004_022ae868[(u8) (v3 >> 8)] & 0x00ff0000) ^ (data_ov004_022ae868[(u8) v3] & 0x0000ff00) ^
                    (data_ov004_022ae868[v3 >> 0x18] & 0x000000ff) ^ data_ov004_022acc40[v1];
            a0[9] = a0[1] ^ a0[8];
            a0[10] = a0[2] ^ a0[9];
            a0[11] = a0[3] ^ a0[10];
            if (++v1 >= 7) {
                return 14;
            }
            v3 = a0[11];
            a0[12] = a0[4] ^ (data_ov004_022ae868[v3 >> 0x18] & 0xff000000) ^
                     (data_ov004_022ae868[(u8) (v3 >> 0x10)] & 0x00ff0000) ^
                     (data_ov004_022ae868[(u8) (v3 >> 8)] & 0x0000ff00) ^ (data_ov004_022ae868[(u8) v3] & 0x000000ff);
            a0[13] = a0[5] ^ a0[12];
            a0[14] = a0[6] ^ a0[13];
            a0[15] = a0[7] ^ a0[14];
            a0 += 8;
        }
    }
    return 0;
}

s32 func_ov004_0227bc38(u32 *a0, struct Unkov004_0227b980B *a1, s32 a2) {
    u32 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u32 v12;
    u32 v13;
    u32 v14;
    u32 v15;

    v1 = a0;
    v2 = func_ov004_0227b980(a0, a1, a2);
    for (v4 = 0, v3 = v2 * 4; v4 < v3; v4 += 4, v3 -= 4) {
        v7 = v1[v4];
        v1[v4] = v1[v3];
        v1[v3] = v7;
        v8 = v1[v4 + 1];
        v1[v4 + 1] = v1[v3 + 1];
        v1[v3 + 1] = v8;
        v9 = v1[v4 + 2];
        v1[v4 + 2] = v1[v3 + 2];
        v1[v3 + 2] = v9;
        v10 = v1[v4 + 3];
        v1[v4 + 3] = v1[v3 + 3];
        v1[v3 + 3] = v10;
    }
    for (v11 = 1; v11 < v2; v11++) {
        v1 += 4;
        v12 = v1[0];
        v1[0] = data_ov004_022aec68[(u8) data_ov004_022ae868[v12 >> 0x18]] ^
                data_ov004_022af068[(u8) data_ov004_022ae868[(u8) (v12 >> 0x10)]] ^
                data_ov004_022acc68[(u8) data_ov004_022ae868[(u8) (v12 >> 8)]] ^
                data_ov004_022ad068[(u8) data_ov004_022ae868[(u8) v12]];
        v13 = v1[1];
        v1[1] = data_ov004_022aec68[(u8) data_ov004_022ae868[v13 >> 0x18]] ^
                data_ov004_022af068[(u8) data_ov004_022ae868[(u8) (v13 >> 0x10)]] ^
                data_ov004_022acc68[(u8) data_ov004_022ae868[(u8) (v13 >> 8)]] ^
                data_ov004_022ad068[(u8) data_ov004_022ae868[(u8) v13]];
        v14 = v1[2];
        v1[2] = data_ov004_022aec68[(u8) data_ov004_022ae868[v14 >> 0x18]] ^
                data_ov004_022af068[(u8) data_ov004_022ae868[(u8) (v14 >> 0x10)]] ^
                data_ov004_022acc68[(u8) data_ov004_022ae868[(u8) (v14 >> 8)]] ^
                data_ov004_022ad068[(u8) data_ov004_022ae868[(u8) v14]];
        v15 = v1[3];
        v1[3] = data_ov004_022aec68[(u8) data_ov004_022ae868[v15 >> 0x18]] ^
                data_ov004_022af068[(u8) data_ov004_022ae868[(u8) (v15 >> 0x10)]] ^
                data_ov004_022acc68[(u8) data_ov004_022ae868[(u8) (v15 >> 8)]] ^
                data_ov004_022ad068[(u8) data_ov004_022ae868[(u8) v15]];
    }
    return v2;
}

#pragma thumb off
