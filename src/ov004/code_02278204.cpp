#include "ov004/code_02276b78.h"
#include "ov004/code_02277680.h"
#include "code_02077c6c.h"
#include "code_02274d3c_types.h"
#include "code_0229fcb8.h"
#include "code_020779a0.h"
#include "code_0229ff20.h"
#include "code_022a0034.h"
#include "ov004/code_02278204.h"
#include "code_0229fde8.h"
#include "code_0229fe9c.h"
#include "ov004/code_02276b58.h"
#include "ov004/code_02278e8c.h"
#include "code_022a0224.h"
#include "code_02080988.h"
#include "types.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "code_02081170.h"
#include "code_02085554.h"
#include "code_022a4f1c.h"

struct Unkov004_022b17c4 data_ov004_022b17c4 = {{{0, 0, 0, 1},
                                                 (s32(*)(...)) func_ov004_02278b14,
                                                 (s32(*)(...)) func_ov004_02278b2c,
                                                 0,
                                                 0,
                                                 0,
                                                 0,
                                                 0,
                                                 0,
                                                 0x1000,
                                                 0x1000,
                                                 0,
                                                 0}};
struct Unkov004_022b1830 data_ov004_022b1830[12] = {{1, 2},        {2, 4},        {4, 0xb},      {8, 0xc},
                                                    {0x10, 0x12},  {0x20, 0x16},  {0x40, 0x18},  {0x80, 0x24},
                                                    {0x100, 0x30}, {0x200, 0x48}, {0x400, 0x60}, {0x800, 0x6c}};

#pragma thumb on

u8 data_ov004_022b17b8[4] = {9, 8, 0, 0};
s32 data_ov004_022ef740[256];
u8 data_ov004_022f01e8[2];
u8 data_ov004_022f01ea[118];

s32 func_ov004_02278204(s32 a0, struct Unkov004_02277cc0 *a1, s32 a2, struct Unkov004_02278204 *a3, u8 *a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov004_02278204 *v5;
    struct Unkov004_02277cc0 *v6;

    v1 = 0;
    if (a2 <= 0) {
        return -2;
    }
    for (;;) {
        v6 = a1;
        if (a1->mUnk_00 == data_ov004_022b17b8[a0]) {
            break;
        }
        v2 = func_ov004_02278cf4(a1->mUnk_02) + 4;
        a2 -= v2;
        a1 = (struct Unkov004_02277cc0 *) ((u8 *) a1 + v2);
        if (a2 <= 0) {
            return -4;
        }
    }
    a1 = (struct Unkov004_02277cc0 *) ((u8 *) a1 + 4);
    v4 = func_ov004_02278cf4(v6->mUnk_02);
    v5 = a3 + a0;
    do {
        switch (a1->mUnk_00) {
            case 3:
                v3 = func_ov004_02277fc8((struct Unkov004_0227811c *) a1, &v5->mUnk_008);
                v1 |= 1;
                break;
            case 4:
                v3 = func_ov004_02277fc8((struct Unkov004_0227811c *) a1, &v5->mUnk_138);
                v1 |= 2;
                break;
            case 5:
                v3 = func_ov004_0227811c((struct Unkov004_0227811c *) a1, &v5->mUnk_268);
                v1 |= 4;
                break;
            case 6:
                v3 = func_ov004_0227811c((struct Unkov004_0227811c *) a1, &v5->mUnk_2d8);
                v1 |= 8;
                break;
            case 10:
                v3 = func_ov004_022781d4((struct Unkov004_0227811c *) a1, a4 + ((a0 + 3) << 7));
                break;
            default:
                v3 = -3;
                break;
        }
        if (v3 != 0) {
            return v3;
        }
        v2 = func_ov004_02278cf4(a1->mUnk_02) + 4;
        v4 -= v2;
        a1 = (struct Unkov004_02277cc0 *) ((u8 *) a1 + v2);
    } while (v4 > 0);
    data_ov004_022ef480.mUnk_30 |= v1;
    return 0;
}

s32 func_ov004_02278314(s32 a0) {
    s32 v1;

    v1 = 0;
    if ((a0 & 0x10) != 0) {
        v1 = 1;
    }
    return v1;
}

s32 func_ov004_02278324(s32 a0, struct Unkov004_02278378 *a1, struct Unkov004_02277e9c *a2, s32 a3) {
    switch (a0) {
        case 0:
            func_ov004_02277a40(2);
            return func_ov004_02278378(a1, a2, a3);
        case 1:
            func_ov004_02277a40(3);
            return func_ov004_022784bc(a1, a2, a3);
        case 2:
            func_ov004_02277a40(5);
            return func_ov004_02278598(a1, a2, a3);
        default:
            return -1;
    }
}

s32 func_ov004_02278378(struct Unkov004_02278378 *a0, struct Unkov004_02277e9c *a1, s32 a2) {
    struct Unkov004_022786e4 *v1;
    struct Unkov004_02277cc0 *v2;
    u16 *v3;
    u8 b1[8];
    struct Unkov004_02278378Z b0;

    b0.mUnk_00 = 0;
    b0.mUnk_04 = 0;
    b0.mUnk_02 = 0;
    v1 = data_ov004_022ef480.mUnk_14;
    func_ov004_02278be8(v1, 0, 0x5dc);
    v2 = (struct Unkov004_02277cc0 *) func_ov004_02276b58(0x210);
    if (!v2) {
        func_ov004_0227771c(2);
        return -1;
    }
    func_ov004_02278be8(v2, 0, 0x210);
    v3 = v1->mUnk_18;
    func_ov004_02278bd8(&data_ov004_022f01e0, a1, 8);
    func_ov004_02278bd8(b1, &data_ov004_022f01e0, 8);
    b0.mUnk_04 = func_ov004_02278604((struct Unkov004_02278604Y *) &v2->mUnk_04);
    if (b0.mUnk_04 < 0) {
        func_ov004_0227771c(3);
        if (v2) {
            func_ov004_02276b68(v2);
        }
        return -1;
    }
    v2->mUnk_00 = 0;
    v2->mUnk_02 = func_ov004_02278cb4((u16) b0.mUnk_04);
    b0.mUnk_04 += 4;
    func_ov004_02278690(0, v3, v2, &b0.mUnk_04, &b0.mUnk_02, &b0);
    b0.mUnk_02 |= 0x10;
    if (func_ov004_02278a10(b1, 8, data_ov004_022b1828, 6) != 0) {
        func_ov004_0227771c(2);
        if (v2) {
            func_ov004_02276b68(v2);
        }
        return -1;
    }
    func_ov004_022786e4(v1, 0x1000, b0.mUnk_04, b0.mUnk_02, b0.mUnk_00, 0x11, b1);
    b0.mUnk_04 += 0x18;
    func_ov004_0227873c(v1, b0.mUnk_04, 0xff, a2);
    if (v2) {
        func_ov004_02276b68(v2);
    }
    return 0;
}

s32 func_ov004_022784bc(struct Unkov004_02278378 *a0, struct Unkov004_02277e9c *a1, s32 a2) {
    struct Unkov004_022786e4 *v1;
    u8 b28[8];
    struct Unkov004_022784bcY b20;
    struct Unkov004_02278378Z b0;

    b0.mUnk_00 = 0;
    b0.mUnk_04 = 0;
    b0.mUnk_02 = 0;
    v1 = data_ov004_022ef480.mUnk_14;
    func_ov004_02278be8(&b20, 0, 8);
    func_ov004_02278be8(v1, 0, 0x5dc);
    b20.mUnk_00 = 2;
    b20.mUnk_01 = 0;
    b20.mUnk_02 = func_ov004_02278cb4(4);
    b20.mUnk_04 = data_ov004_022ef480.mUnk_2c;
    b20.mUnk_04 = func_ov004_02278c8c(b20.mUnk_04);
    b0.mUnk_04 = 8;
    func_ov004_02278690(data_ov004_022ef480.mUnk_00, v1->mUnk_18, &b20, &b0.mUnk_04, &b0.mUnk_02, &b0);
    func_ov004_02278bd8(b28, a1 + 1, 8);
    if (func_ov004_02278a10(b28, 8, data_ov004_022b1828, 6) != 0) {
        func_ov004_0227771c(2);
        return -1;
    }
    func_ov004_022786e4(v1, 0x2000, b0.mUnk_04, b0.mUnk_02, b0.mUnk_00, 0x11, b28);
    b0.mUnk_04 += 0x18;
    func_ov004_0227873c(v1, b0.mUnk_04, 0, a2);
    return 0;
}

s32 func_ov004_02278598(struct Unkov004_02278378 *a0, struct Unkov004_02277e9c *a1, s32 a2) {
    struct Unkov004_022786e4 *v1;
    u8 b12[8];

    v1 = data_ov004_022ef480.mUnk_14;
    func_ov004_02278be8(v1, 0, 0x5dc);
    func_ov004_02278bd8(b12, a1 + 2, 8);
    func_ov004_02278a10(b12, 8, data_ov004_022b1828, func_ov004_02278d0c(data_ov004_022b1828));
    func_ov004_022786e4(v1, 0x3000, 0, 0, 0, 0x11, b12);
    func_ov004_0227873c(v1, 0x18, 0, a2);
    return 0;
}

s32 func_ov004_02278604(struct Unkov004_02278604Y *a0) {
    s16 v1;
    s32 v2;
    s16 v3;
    s16 v5;
    struct Unkov004_02278604Y *v4;
    s32 b0;

    a0->mUnk_00[0] = data_ov004_022ef4a0.mUnk_1d;
    a0->mUnk_01 = 1;
    v5 = 0;
    v1 = data_ov004_022ef480.mUnk_28;
    func_ov004_02278bd8(a0->mUnk_06, data_ov004_022ef480.mUnk_24, v1);
    a0->mUnk_02 = func_ov004_02278cb4((u16) v1);
    v2 = (s16) (v1 + 6) + 1;
    v3 = v2 / 2 << 1;
    a0->mUnk_04 = func_ov004_02278cb4((u16) v3);
    v5 += v3;
    v4 = (struct Unkov004_02278604Y *) ((u8 *) a0 + v3);
    a0->mUnk_00[v3] = 0x60;
    v4->mUnk_01 = 0;
    v4->mUnk_04 = func_ov004_02278cb4(0);
    b0 = func_ov004_02278c8c(0xe);
    func_ov004_02278bd8(v4->mUnk_06, &b0, 4);
    v4->mUnk_02 = func_ov004_02278cb4(4);
    v5 += 10;
    return v5;
}

void func_ov004_02278690(s32 a0, u16 *a1, void *a2, s16 *a3, s16 *a4, void *a5) {
    if (a0 == 1) {
        *a4 = 1;
        func_ov004_022787a4(a2, a1 + 2, *a3, (u8 *) a5, a1 + 1, data_ov004_022f01e0.mUnk_00, 8);
        *a1 = func_ov004_02278cb4((u16) *a3);
        *a3 = *a3 + 4;
    } else {
        func_ov004_02278bd8(a1, a2, *a3);
    }
}

void func_ov004_022786e4(struct Unkov004_022786e4 *a0, s32 a1, s32 a2, s32 a3, s8 a4, s8 a5, u8 *a6) {
    a0->mUnk_00 = func_ov004_02278cb4(1);
    a0->mUnk_02 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = func_ov004_02278cb4((u16) a1);
    a0->mUnk_08 = 0;
    a0->mUnk_0a = func_ov004_02278cb4((u16) a2);
    a0->mUnk_0c = func_ov004_02278cb4((u16) a3);
    a0->mUnk_0e = a4;
    a0->mUnk_0f = a5;
    func_ov004_02278bd8(a0->mUnk_10, a6, 8);
}

void func_ov004_0227873c(struct Unkov004_022786e4 *a0, s32 a1, s32 a2, s32 a3) {
    SOCSockAddrIn b8;

    func_ov004_02278be8(&b8, 0, 8);
    b8.mFamily = 2;
    b8.mPort = func_ov004_02278cb4(0x5790);
    b8.mAddr = func_ov004_02278c8c(data_ov004_022ef480.mUnk_34);
    if (a2 == 0xff || data_ov004_022ef4a0.mUnk_1c == 0) {
        b8.mAddr = -1;
    }
    func_ov004_02278c5c(a3, a0, a1, 0, &b8, 8);
}

s32 func_ov004_022787a4(void *a0, u16 *a1, s32 a2, u8 *a3, u16 *a4, u8 *a5, s32 a6) {
    u8 *v1;
    u16 b0;
    struct Unkov004_02278938 b4;

    *a3 = func_ov004_02278978((u8 *) a0, a2);
    v1 = func_ov004_02276b58(a2);
    b4.mUnk_08 = v1;
    if (!v1) {
        return -1;
    }
    b0 = func_ov004_02278d20();
    func_ov004_02278bd8(a4, &b0, 2);
    func_ov004_02278bd8(data_ov004_022f01e8, a4, 2);
    func_ov004_02278bd8(data_ov004_022f01ea, a5, a6);
    func_ov004_022788a8(&b4, data_ov004_022f01e8, a6 + 2, a2);
    func_ov004_0227890c(&b4, (u8 *) a1, (u8 *) a0, a2);
    func_ov004_02276b68(b4.mUnk_08);
    return 0;
}

s32 func_ov004_02278820(u8 *a0, u8 *a1, s32 a2, s32 a3, void *a4, void *a5, s32 a6) {
    u8 *v1;
    struct Unkov004_02278938 b0;
    s32 v2;

    v1 = func_ov004_02276b58(a2);
    b0.mUnk_08 = v1;
    if (!v1) {
        func_ov004_0227771c(2);
        return -1;
    }
    func_ov004_02278bd8(data_ov004_022f01e8, a4, 2);
    func_ov004_02278bd8(data_ov004_022f01ea, a5, a6);
    func_ov004_022788a8(&b0, data_ov004_022f01e8, a6 + 2, a2);
    func_ov004_0227890c(&b0, a1, a0, a2);
    v2 = func_ov004_02278978(a1, a2);
    if (v2 != a3) {
        func_ov004_0227771c(0x12);
        func_ov004_02276b68(b0.mUnk_08);
        return -1;
    }
    func_ov004_02276b68(b0.mUnk_08);
    return 0;
}

void func_ov004_022788a8(struct Unkov004_02278938 *a0, u8 *a1, u32 a2, u32 a3) {
    u8 *v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u8 v5;
    u8 v6;
    u32 v7;

    v1 = a0->mUnk_08;
    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
    a0->mUnk_0c = a3;
    for (v7 = 0; v7 < a3; v7++) {
        v1[v7] = v7;
    }
    v2 = 0;
    for (v3 = 0, v4 = 0; v4 < a3; v4++) {
        v5 = v1[v4];
        v2 = (v5 + (v2 + a1[v3])) % a0->mUnk_0c;
        v6 = v1[v2];
        v1[v2] = v5;
        v1[v4] = v6;
        if (++v3 >= a2) {
            v3 = 0;
        }
    }
}

void func_ov004_0227890c(struct Unkov004_02278938 *a0, u8 *a1, u8 *a2, u32 a3) {
    u32 v1;
    u8 v2;

    for (v1 = 0; v1 < a3; v1++) {
        v2 = func_ov004_02278938(a0);
        a1[v1] = a2[v1] ^ v2;
    }
}

s32 func_ov004_02278938(struct Unkov004_02278938 *a0) {
    u8 *v1;
    u32 v2;
    u8 v3;
    s32 v4;
    u8 v5;
    s32 v6;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    v3 = (a0->mUnk_00 + 1) % v2;
    v4 = v1[v3];
    v5 = (v4 + a0->mUnk_04) % v2;
    v6 = v1[v5];
    a0->mUnk_00 = v3;
    a0->mUnk_04 = v5;
    v1[v5] = v4;
    v1[v3] = v6;
    return v1[(v4 + v6) % a0->mUnk_0c];
}

s32 func_ov004_02278978(u8 *a0, s32 a1) {
    s32 *v1;

    v1 = data_ov004_022ef740;
    return (u8) (func_ov004_022789a0(-1, a0, a1, 0, v1) ^ -1);
}

s32 func_ov004_022789a0(s32 a0, u8 *a1, s32 a2, s32 a3, s32 *a4) {
    u32 v1;
    s32 v2;
    s32 v3;

    v1 = a0;
    if (a3 == 0) {
        func_ov004_022789d8(a3, a4);
    }
    v2 = 0;
    if (a2 > 0) {
        do {
            v3 = a1[v2];
            v2++;
            v1 = (v1 >> 8) ^ a4[(u8) (v3 ^ v1)];
        } while (v2 < a2);
    }
    return v1;
}

void func_ov004_022789d8(s32 a0, s32 *a1) {
    u32 v2;
    s32 v1;
    s32 v3;

    for (v1 = 0; v1 < 0x100; v1++) {
        v2 = v1;
        for (v3 = 0; v3 < 8; v3++) {
            if (v2 & 1) {
                v2 = (v2 >> 1) ^ 0xedb88320;
            } else {
                v2 >>= 1;
            }
        }
        *a1++ = v2;
    }
}

s32 func_ov004_02278a10(void *a0, s32 a1, u8 *a2, s32 a3) {
    u8 *v1;
    u8 *v2;
    s32 v3;

    v1 = func_ov004_02276b58(a1 / 2);
    if (!v1) {
        return -1;
    }
    v2 = func_ov004_02276b58(a1);
    if (!v2) {
        func_ov004_02276b68(v1);
        return -1;
    }
    for (v3 = 0; v3 < 2; v3++) {
        func_ov004_02278a8c(v3, v1, a1, (s8 *) a2, a3);
        func_ov004_02278ac0((s8 *) v1, a0, a1);
        func_ov004_02278ae4((u8 *) a0, a1, v2);
    }
    func_ov004_02276b68(v1);
    func_ov004_02276b68(v2);
    return 0;
}

void func_ov004_02278a8c(s32 a0, u8 *a1, s32 a2, s8 *a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a2 / 2;
    v2 = a0 % a4;
    v3 = 0;
    if (v1 > 0) {
        do {
            a1[v3] = v3;
            a1[v3] = (s8) a1[v3] ^ a3[v2];
            v2++;
            if (v2 >= a4) {
                v2 = 0;
            }
            v3++;
        } while (v3 < v1);
    }
}

void func_ov004_02278ac0(s8 *a0, void *a1, s32 a2) {
    s32 v2;
    s32 v1;
    u8 *v3;
    s32 v4;

    v1 = a2 / 2;
    v2 = 0;
    if (v1 > 0) {
        v3 = (u8 *) a1 + v1;
        do {
            *v3 ^= a0[v2];
            v2++;
            v3++;
        } while (v2 < v1);
    }
}

void func_ov004_02278ae4(u8 *a0, s32 a1, u8 *a2) {
    s32 v1;

    v1 = a1 / 2;
    func_ov004_02278bd8(a2, a0 + v1, v1);
    func_ov004_02278bd8(a2 + v1, a0, v1);
    func_ov004_02278bd8(a0, a2, a1);
}

s32 func_ov004_02278b14(s32 a0, s32 a1) {
    if (a1 > 0) {
        return (s32) data_ov004_022f0260.mUnk_00(a1);
    }
    return 0;
}

void func_ov004_02278b2c(s32 a0, s32 a1) {
    data_ov004_022f026c(a1);
}

s32 func_ov004_02278b3c(s32 a0, s32 a1, s32 a2) {
    data_ov004_022b17bc.mUnk_18 = func_ov004_02278c8c(a0);
    data_ov004_022b17bc.mUnk_1c = func_ov004_02278c8c(a1);
    data_ov004_022b17bc.mUnk_20 = func_ov004_02278c8c(a2);
    if (func_022a0034(&data_ov004_022b17c4) < 0) {
        return -1;
    }
    while (CPSMyIp == 0) {
        func_020779a0(0x64);
    }
    return 0;
}

s32 func_ov004_02278b94(void) {
    s32 v1;

    if (func_022a01a8() < 0) {
        return -1;
    }
    v1 = func_ov004_02278fe8() != 0;
    return -v1;
}

s32 func_ov004_02278bb8(u8 *a0, u8 *a1, s32 a2) {
    s32 v1;

    v1 = 0;
    while (a2-- > 0 && (v1 = *a0 - *a1) == 0) {
        a0++;
        a1++;
    }
    return v1;
}

void func_ov004_02278bd8(void *a0, void *a1, s32 a2) {
    MI_CpuCopy8(a1, a0, a2);
}

void func_ov004_02278be8(void *a0, s32 a1, s32 a2) {
    MI_CpuFill8(a0, a1, a2);
}

s32 func_ov004_02278bf4(s32 a0, void *a1, s32 a2, s32 a3, SOCSockAddrIn *a4, s32 *a5) {
    SOCSockAddrIn *v1;

    a4->mLen = *a5;
    v1 = a4;
    return SOC_RecvFrom(a0, a1, a2, a3, v1);
}

s32 func_ov004_02278c08(s32 a0, struct Unk022a0224Z *a1, void *a2, void *a3, struct Unkov004_02278c08 *a4) {
    u64 v1;
    struct Unkov004_02278c08

        b0 = *(struct Unkov004_02278c08 *) a1;
    v1 = 0;
    v1 += (u64) a4->mUnk_00 * 0x01ff6210 / 64;
    v1 += (u64) a4->mUnk_04 * 0x01ff6210 / 64;
    return func_022a0224((struct Unk022a0224Z *) &b0, 1, v1);
}

void func_ov004_02278c5c(s32 a0, void *a1, s32 a2, s32 a3, SOCSockAddrIn *a4, s32 a5) {
    SOCSockAddrIn *v1;

    a4->mLen = a5;
    v1 = a4;
    SOC_SendTo(a0, a1, a2, a3, v1);
}

s32 func_ov004_02278c6c(s32 a0, s32 a1, s32 a2, s32 *a3, s32 a4) {
    return a0;
}

s32 func_ov004_02278c70(s32 a0, s32 a1, s32 a2) {
    return SOC_Socket(a0, a1, a2);
}

s32 func_ov004_02278c78(s32 a0, SOCSockAddrIn *a1, s32 a2) {
    a1->mLen = a2;
    return SOC_Bind(a0, a1);
}

void func_ov004_02278c84(s32 a0) {
    func_0229ff2c(a0);
}

s32 func_ov004_02278c8c(u32 a0) {
    return ((a0 >> 0x18) & 0xff) | ((a0 >> 8) & 0xff00) | ((a0 << 8) & 0xff0000) | ((a0 << 0x18) & 0xff000000);
}

s32 func_ov004_02278cb4(s32 a0) {
    return (u16) ((u8) (a0 >> 8) | (0xff00 & (a0 << 8)));
}

s32 func_ov004_02278ccc(u32 a0) {
    return ((a0 >> 0x18) & 0xff) | ((a0 >> 8) & 0xff00) | ((a0 << 8) & 0xff0000) | ((a0 << 0x18) & 0xff000000);
}

s32 func_ov004_02278cf4(s32 a0) {
    return (u16) ((u8) (a0 >> 8) | (0xff00 & (a0 << 8)));
}

s32 func_ov004_02278d0c(u8 *a0) {
    s32 v1;

    for (v1 = 0; (s8) a0[v1] != 0; v1++) {
    }
    return v1;
}

s32 func_ov004_02278d20(void) {
    s32 v1;
    u32 v2;
    RTCTime b0;

    if (data_ov004_022ef480.mUnk_08 == 0) {
        v1 = 0;
        func_ov004_02278be8(&b0, v1, 0xc);
        if (func_02080988(&b0) == 0) {
            v1 += (b0.mHour << 0xa);
            v1 += (b0.mMinute << 3);
            v1 += b0.mSecond;
        }
        data_ov004_022ef480.mUnk_18 = v1;
        data_ov004_022ef480.mUnk_1c = 0x5d588b65;
        data_ov004_022ef480.mUnk_20 = 0x269ec3;
        data_ov004_022ef480.mUnk_08 = 1;
    }
    v2 = data_ov004_022ef480.mUnk_20 + data_ov004_022ef480.mUnk_1c * data_ov004_022ef480.mUnk_18;
    data_ov004_022ef480.mUnk_18 = v2;
    return (u16) (((v2 >> 0x10) * 0x7fff) >> 0x10);
}

void func_ov004_02278d90(struct Unk022a0224Z *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = 0;
}

void func_ov004_02278d9c(s32 a0, struct Unk022a0224Z *a1) {
    a1->mUnk_00 = (SOCLSocket *) a0;
    a1->mUnk_04 = 1;
}

void func_ov004_02278da4(WMBssDesc *a0, struct Unkov004_02278da4B *a1) {
    s32 v4;
    s32 v3;
    s32 v1;
    struct Unkov004_022b1830 *v2;

    a1->mUnk_00 = a0->mSsidLength;
    MIi_CpuCopy16(a0->mSsid, a1->mUnk_04, 0x20);
    a1->mUnk_24 = a0->mChannel;
    MIi_CpuCopy16(a0->mBssid, a1->mUnk_30, 6);
    v1 = 0;
    v2 = data_ov004_022b1830;
    v3 = 0;
    do {
        if (a0->mRateSet.mSupport & v2->mUnk_00) {
            a1->mUnk_3c[v1] = v2->mUnk_02;
            if (a0->mRateSet.mBasic & v2->mUnk_00) {
                a1->mUnk_3c[v1] = a1->mUnk_3c[v1] | 0x80;
            }
            v1++;
        }
        v3++;
        v2++;
    } while (v3 < 0xc);
    a1->mUnk_38 = v1;
    a1->mUnk_4c = a0->mBeaconPeriod;
    v4 = 3 & a0->mCapaInfo;
    if (v4 == 1) {
        a1->mUnk_50 = 1;
        return;
    }
    if (v4 == 2) {
        a1->mUnk_50 = 2;
        return;
    }
    a1->mUnk_50 = 0;
}

void func_ov004_02278e30(struct Unkov004_022779cc *a0, WMBssDesc *a1) {
    MIi_CpuClear16(0, a1->mSsid, 0x20);
    a1->mSsidLength = a0->mUnk_00;
    MI_CpuCopy8(&a0->mUnk_04, a1->mSsid, a1->mSsidLength);
}

void func_ov004_02278e54(struct Unkov004_02278e54 *a0, WMBssDesc *a1, s32 a2) {
    a0->mUnk_00 = a2;
    func_ov004_02278da4(a1, a0->mUnk_04);
}

void func_ov004_02278e64(s32 a0, s32 a1) {
    OS_SendMessage(&data_ov004_022f0280, (void *) a0, 0);
}

void func_ov004_02278e78(void *a0) {
    OS_SendMessage(&data_ov004_022f0280, a0, 0);
}

#pragma thumb off
