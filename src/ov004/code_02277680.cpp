#include "ov004/code_02276b78.h"
#include "ov004/code_02277680.h"
#include "ov004/code_02276b58.h"
#include "ov004/code_02278204.h"
#include "ov004/code_02278e8c.h"
#include "types.h"

#pragma thumb on

char data_ov004_022b181c[12] = "ESSID-AOSS";
u8 data_ov004_022ef4a4[28];
u8 data_ov004_022ef4c0[640];
struct Unkov004_02277fc8 data_ov004_022efb48;
struct Unkov004_02277fc8 data_ov004_022efc78;
struct Unkov004_0227811cY data_ov004_022efda8;

s32 func_ov004_02277680(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    u32 v3;

    v1 = a0 & a1;
    v2 = ~a1;
    v3 = (a0 & v2) + 1 | v1;
    if (v3 >= (v2 | v1)) {
        v3 = 1 | v1;
    }
    return v3;
}

void func_ov004_02277698(void) {
    struct Unkov004_02278e54 *v1;
    struct Unkov004_02278e54 *v2;

    v1 = data_ov004_022ef480.mUnk_0c;
    if (v1) {
        func_ov004_02276b68(v1);
        data_ov004_022ef480.mUnk_0c = 0;
    }
    v2 = data_ov004_022ef480.mUnk_04;
    if (v2 != 0) {
        func_ov004_02276b68(v2);
        data_ov004_022ef480.mUnk_04 = 0;
    }
}

void func_ov004_022776c4(struct Unkov004_022814c4 *a0) {
    func_ov004_02278be8(&data_ov004_022f01e0, 0, 8);
    data_ov004_022ef480.mUnk_10 = 1;
    func_ov004_02278be8(data_ov004_022ef4a4, 0, 0x1c);
    data_ov004_022ef480.mUnk_24 = a0->mUnk_02.mUnk_04;
    data_ov004_022ef480.mUnk_28 = a0->mUnk_02.mUnk_02;
    data_ov004_022ef480.mUnk_2c = 0xf & a0->mUnk_00;
    data_ov004_022ef4a0.mUnk_1d = a0->mUnk_02.mUnk_00;
    data_ov004_022ef480.mUnk_30 = 0;
    data_ov004_022ef480.mUnk_34 = 0xc0a80b01;
    data_ov004_022ef4a0.mUnk_1c = 0;
}

void func_ov004_0227771c(s32 a0) {
    data_ov004_022ef480.mUnk_10 = a0;
}

s32 func_ov004_02277728(void) {
    return data_ov004_022ef480.mUnk_10;
}

s32 func_ov004_02277734(struct Unkov004_022814c4 *a0) {
    struct Unkov004_0227811cY *v1 = &data_ov004_022efda8;
    struct Unkov004_02277734 *v2 = &a0->mUnk_117;
    struct Unkov004_02277fc8 *v4 = &data_ov004_022efb48;
    struct Unkov004_02277fc8 *v5 = &data_ov004_022efc78;
    struct Unkov004_0227811cY *v3 = &data_ov004_022efe18;

    if (v2 == 0) {
        return -1;
    }
    a0->mUnk_00 = data_ov004_022ef480.mUnk_2c & data_ov004_022ef480.mUnk_30;
    func_ov004_02278be8(v2, 0, 0x154);
    if ((1 & a0->mUnk_00) != 0) {
        func_ov004_02278bd8(v2, v4->mUnk_30, v4->mUnk_04);
        func_ov004_02278bd8(v2->mUnk_06, v4->mUnk_70, v4->mUnk_04);
        func_ov004_02278bd8(v2->mUnk_0c, v4->mUnk_b0, v4->mUnk_04);
        func_ov004_02278bd8(v2->mUnk_12, v4->mUnk_f0, v4->mUnk_04);
        if (func_ov004_0227792c(v4->mUnk_08, func_ov004_02278d0c(v4->mUnk_08)) != 0) {
            goto fail;
        }
        func_ov004_02278bd8(v2->mUnk_18, v4->mUnk_08, func_ov004_02278d0c(v4->mUnk_08));
    }
    if ((2 & a0->mUnk_00) != 0) {
        func_ov004_02278bd8(v2->mUnk_39, v5->mUnk_30, v5->mUnk_04);
        func_ov004_02278bd8(v2->mUnk_47, v5->mUnk_70, v5->mUnk_04);
        func_ov004_02278bd8(v2->mUnk_55, v5->mUnk_b0, v5->mUnk_04);
        func_ov004_02278bd8(v2->mUnk_63, v5->mUnk_f0, v5->mUnk_04);
        if (func_ov004_0227792c(v5->mUnk_08, func_ov004_02278d0c(v5->mUnk_08)) != 0) {
            goto fail;
        }
        func_ov004_02278bd8(v2->mUnk_71, v5->mUnk_08, func_ov004_02278d0c(v5->mUnk_08));
    }
    if ((4 & a0->mUnk_00) != 0) {
        if (func_ov004_0227792c(v1->mUnk_30, v1->mUnk_04 - 1) != 0) {
            goto fail;
        }
        func_ov004_02278bd8(v2->mUnk_92, v1->mUnk_30, v1->mUnk_04);
        if (func_ov004_0227792c(v1->mUnk_08, func_ov004_02278d0c(v1->mUnk_08)) != 0) {
            goto fail;
        }
        func_ov004_02278bd8(v2->mUnk_d2, v1->mUnk_08, func_ov004_02278d0c(v1->mUnk_08));
    }
    if ((8 & a0->mUnk_00) != 0) {
        if (func_ov004_0227792c(v3->mUnk_30, v3->mUnk_04 - 1) != 0) {
            goto fail;
        }
        func_ov004_02278bd8(v2->mUnk_f3, v3->mUnk_30, v3->mUnk_04);
        if (func_ov004_0227792c(v3->mUnk_08, func_ov004_02278d0c(v3->mUnk_08)) != 0) {
            goto fail;
        }
        func_ov004_02278bd8(v2->mUnk_133, v3->mUnk_08, func_ov004_02278d0c(v3->mUnk_08));
    }
    a0->mUnk_116 = 0;
    return 0;
fail:
    func_ov004_02278be8(v2, 0, 0x154);
    return -1;
}

s32 func_ov004_0227792c(u8 *a0, s32 a1) {
    s32 v1;
    u32 v2;

    for (v1 = 0; v1 < a1; v1++) {
        v2 = *a0;
        a0++;
        if (v2 < 0x20 || v2 > 0x7f) {
            return -1;
        }
    }
    return 0;
}

s32 func_ov004_02277950(struct Unkov004_02278e54 *a0) {
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v4 = 0;
    v3 = 0;
    v5 = v2 = a0->mUnk_00;
    if (v2 == 0) {
        return 5;
    }
    if (v2 > 0x40) {
        v5 = 0x40;
    }
    for (v6 = 0; v6 < v5; v6++) {
        if ((1 & a0->mUnk_04[v6].mUnk_50) != 0 &&
            a0->mUnk_04[v6].mUnk_00 == func_ov004_02278d0c((u8 *) data_ov004_022b181c) &&
            func_ov004_02278bb8(a0->mUnk_04[v6].mUnk_04, (u8 *) data_ov004_022b181c,
                                func_ov004_02278d0c((u8 *) data_ov004_022b181c)) == 0) {
            v3++;
        }
    }
    if (v3 > 1) {
        v4 = 4;
    }
    if (v3 == 0) {
        v4 = 5;
    }
    return v4;
}

s32 func_ov004_022779cc(struct Unkov004_022779cc *a0) {
    u32 v1;

    a0->mUnk_00 = func_ov004_02278d0c((u8 *) data_ov004_022b181c);
    func_ov004_02278bd8(&a0->mUnk_04, (u8 *) data_ov004_022b181c, a0->mUnk_00);
    a0->mUnk_24 = 1;
    a0->mUnk_28 = func_ov004_02278d0c((u8 *) data_ov004_022b1828);
    v1 = a0->mUnk_28;
    if (v1 > 0xd) {
        return -1;
    }
    func_ov004_02278bd8(a0->mUnk_2c, (u8 *) data_ov004_022b1828, v1);
    return 0;
}

void func_ov004_02277a10(s32 a0, struct Unkov004_02277e9c *a1, void *a2) {
    struct Unkov004_02277e9c *v1;
    s32 v2;

    v1 = a1;
    v2 = 0;
    if (a0 > 0) {
        do {
            func_ov004_02278bd8(v1, a2, 6);
            v1->mUnk_06 = func_ov004_02278d20();
            v1->mUnk_06 = func_ov004_02278cb4(v1->mUnk_06);
            v2++;
            v1++;
        } while (v2 < a0);
    }
}

s32 func_ov004_02277a40(s32 a0) {
    if (a0 == -1) {
        data_ov004_022b17bc.mUnk_04 = a0;
        return 0;
    }
    if (data_ov004_022b17bc.mUnk_04 != a0) {
        data_ov004_022b17bc.mUnk_04 = a0;
        return func_ov004_02279370(a0);
    }
    return 0;
}

s32 func_ov004_02277a6c(s32 a0, struct Unkov004_02277a6c *a1, s32 *a2, struct Unkov004_02277e9c *a3, s32 a4) {
    s32 v1;
    s32 v2;
    struct Unkov004_02277e9c *v3;
    struct Unkov004_02277a6cC *v4;
    s32 v5;

    v1 = a0;
    v2 = a1->mUnk_0c.mUnk_00;
    v3 = a3;
    v4 = &a1->mUnk_0c;
    if (func_ov004_02278cf4(v2) < 1U) {
        *a2 = *a2 + 1;
        return v1;
    }
    if (v4->mUnk_0f != 0x11) {
        *a2 = *a2 + 1;
        return v1;
    }
    if (func_ov004_02277d64(&a1->mUnk_0c) > 0) {
        *a2 = *a2 + 1;
        return v1;
    }
    v5 = func_ov004_02278cf4(v4->mUnk_06);
    switch (v5) {
        case 0x1010:
            v1 = func_ov004_02277b0c(v1, a1, a2, v3);
            break;
        case 0x2010:
            v1 = func_ov004_02277be8(v1, a1, a2, v3);
            break;
        case 0x3010:
            v1 = func_ov004_02277cc0(v1, a1, a2, v3);
            break;
    }
    return v1;
}

s32 func_ov004_02277b0c(s32 a0, struct Unkov004_02277a6c *a1, s32 *a2, struct Unkov004_02277e9c *a3) {
    struct Unkov004_02277a6cC *v1;
    struct Unkov004_02277cc0 *v2;
    s32 v3;
    s32 v4;

    if (a0 != 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    v1 = &a1->mUnk_0c;
    v2 = &a1->mUnk_24;
    if (func_ov004_02277e9c(a3, &v1->mUnk_10) < 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    if (func_ov004_02278cf4(v2->mUnk_02) == 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    v3 = v2->mUnk_00;
    if (v3 == 7) {
        if (func_ov004_02278ccc(v2->mUnk_04) == -2) {
            func_ov004_0227771c(0x14);
        } else if (func_ov004_02278ccc(v2->mUnk_04) == -3) {
            func_ov004_0227771c(0x15);
        } else {
            func_ov004_0227771c(0x18);
        }
        return -1;
    }
    if (v3 != 1) {
        *a2 = *a2 + 1;
        return a0;
    }
    v4 = func_ov004_02277ee8(&v2->mUnk_04, data_ov004_022ef4c0);
    if (v4 < 0) {
        if (v4 == -2) {
            func_ov004_0227771c(0x16);
            return -1;
        }
        *a2 = *a2 + 1;
        return a0;
    }
    data_ov004_022ef480.mUnk_00 = func_ov004_02278314(func_ov004_02278cf4(v1->mUnk_0c));
    *a2 = 0;
    return 1;
}

s32 func_ov004_02277be8(s32 a0, struct Unkov004_02277a6c *a1, s32 *a2, struct Unkov004_02277e9c *a3) {
    struct Unkov004_02277a6cC *v1;
    struct Unkov004_02277cc0 *v2;
    s32 v3;
    u8 *v4;

    if (a0 != 1) {
        *a2 = *a2 + 1;
        return a0;
    }
    v1 = &a1->mUnk_0c;
    v2 = &a1->mUnk_24;
    if (func_ov004_02277e9c(&a3[1], &v1->mUnk_10) < 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    if (func_ov004_02278cf4(v2->mUnk_02) == 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    if (v2->mUnk_00 == 7) {
        if (func_ov004_02278ccc(v2->mUnk_04) == -2) {
            func_ov004_0227771c(0x14);
        } else if (func_ov004_02278ccc(v2->mUnk_04) == -3) {
            func_ov004_0227771c(0x15);
        } else {
            func_ov004_0227771c(0x18);
        }
        return -1;
    }
    func_ov004_02278be8(data_ov004_022efb40, 0, 0x6a0);
    v3 = func_ov004_02278cf4(v1->mUnk_0a);
    v4 = data_ov004_022ef4c0;
    if (func_ov004_02278204(0, v2, v3, data_ov004_022efb40, v4) < 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    if ((data_ov004_022ef480.mUnk_30 & data_ov004_022ef480.mUnk_2c) == 0) {
        return a0;
    }
    *a2 = 0;
    return 2;
}

s32 func_ov004_02277cc0(s32 a0, struct Unkov004_02277a6c *a1, s32 *a2, struct Unkov004_02277e9c *a3) {
    struct Unkov004_02277a6cC *v2;
    struct Unkov004_02277cc0 *v1;

    if (a0 != 2) {
        *a2 = *a2 + 1;
        return a0;
    }
    v2 = &a1->mUnk_0c;
    v1 = &a1->mUnk_24;
    if (func_ov004_02277e9c(&a3[2], (struct Unkov004_02277e9c *) ((u8 *) v2 + 0x10)) < 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    if (v1->mUnk_00 != 7) {
        *a2 = *a2 + 1;
        return a0;
    }
    if (func_ov004_02278cf4(v1->mUnk_02) == 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    if (func_ov004_02278ccc(v1->mUnk_04) == 0) {
        return 0x64;
    }
    if (func_ov004_02278ccc(v1->mUnk_04) == -2) {
        func_ov004_0227771c(0x14);
        return -1;
    }
    if (func_ov004_02278ccc(v1->mUnk_04) == -3) {
        func_ov004_0227771c(0x15);
        return -1;
    }
    func_ov004_0227771c(0x18);
    return -1;
}

s32 func_ov004_02277d64(struct Unkov004_02277a6cC *a0) {
    struct Unkov004_02277e9c v1;
    struct Unkov004_02277d64 *v2;
    s32 v3;
    s32 v4;
    u8 *v5;

    v2 = (struct Unkov004_02277d64 *) (a0 + 1);
    func_ov004_02278bd8(&v1, &a0->mUnk_10, 8);
    if (func_ov004_02278a10(&v1, 8, (u8 *) data_ov004_022b1828, func_ov004_02278d0c((u8 *) data_ov004_022b1828)) ==
        -1) {
        func_ov004_0227771c(2);
        return -100;
    }
    v3 = func_ov004_02277e58(func_ov004_02278cf4(a0->mUnk_06), &v1);
    if (v3 != 0) {
        return v3;
    }
    if (func_ov004_02278cf4(a0->mUnk_06) == 0x1000) {
        func_ov004_02278bd8(&data_ov004_022f01e0, &v1, 8);
    }
    if ((func_ov004_02278cf4(a0->mUnk_0c) & 0xf) == 0) {
        return 0;
    }
    v4 = func_ov004_02278cf4(v2->mUnk_00);
    v5 = func_ov004_02276b58(v4);
    if (v5 == 0) {
        func_ov004_0227771c(2);
        return 100;
    }
    if (func_ov004_02278820(v2->mUnk_04, v5, v4, a0->mUnk_0e, v2->mUnk_02, &data_ov004_022f01e0, 8) < 0) {
        func_ov004_02276b68(v5);
        if (func_ov004_02277728() == 2) {
            return 100;
        }
        return 200;
    }
    func_ov004_02278bd8(v2, v5, v4);
    a0->mUnk_0a = func_ov004_02278cb4((u16) v4);
    func_ov004_02276b68(v5);
    return 0;
}

s32 func_ov004_02277e58(s32 a0, struct Unkov004_02277e9c *a1) {
    s32 v4;
    s32 v3;
    u8 *v2;
    s32 v1;

    v1 = 0;
    v2 = data_ov004_022f01e0.mUnk_00;
    v3 = 0;
    v4 = 0;
    do {
        if (*v2 != 0) {
            v3 = 1;
            break;
        }
        v4++;
        v2++;
    } while (v4 < 6);
    if (v3 != 0) {
        if (func_ov004_02278bb8(data_ov004_022f01e0.mUnk_00, a1->mUnk_00, 6) != 0) {
            v1 = 1;
        }
    } else if (a0 != 0x1000) {
        v1 = 2;
    }
    return v1;
}

s32 func_ov004_02277e9c(struct Unkov004_02277e9c *a0, struct Unkov004_02277e9c *a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    func_ov004_02278a10(a1, 8, (u8 *) data_ov004_022b1828, func_ov004_02278d0c((u8 *) data_ov004_022b1828));
    if (func_ov004_02278bb8(a0->mUnk_00, a1->mUnk_00, 6) != 0) {
        v1--;
    } else {
        v2 = func_ov004_02278cf4(a0->mUnk_06);
        if (v2 + 1 != func_ov004_02278cf4(a1->mUnk_06)) {
            v1 -= 2;
        }
    }
    return v1;
}

s32 func_ov004_02277ee8(void *a0, u8 *a1) {
    struct Unkov004_022781d4 *v1;
    s32 v2;

    func_ov004_02278be8(a1, 0, 0x104);
    v1 = (struct Unkov004_022781d4 *) a0;
    while (1) {
        v2 = func_ov004_02278cf4(v1->mUnk_02);
        if (v2 <= 0) {
            return -1;
        }
        switch (v1->mUnk_00) {
            case 0:
                func_ov004_02278bd8(a1, v1->mUnk_06, v2);
                break;
            case 1:
                func_ov004_02278bd8(a1 + 0x80, v1->mUnk_06, v2);
                break;
            case 2:
                func_ov004_02278bd8(a1 + 0x100, v1->mUnk_06, v2);
                break;
            case 3:
            case 4:
                if (func_ov004_02278cf4(v1->mUnk_06[0]) <= 0) {
                    return -2;
                }
                break;
            case 5:
                data_ov004_022ef480.mUnk_34 = func_ov004_02278ccc(func_ov004_02277fa4(v1->mUnk_06, v2));
                break;
            case 6:
                data_ov004_022ef480.mUnk_38 = func_ov004_02278ccc(func_ov004_02277fa4(v1->mUnk_06, v2));
                break;
            default:
                return -1;
        }
        if (v1->mUnk_04 == 0) {
            break;
        }
        v1 = (struct Unkov004_022781d4 *) ((u8 *) a0 + func_ov004_02278cf4(v1->mUnk_04));
    }
    return 0;
}

s32 func_ov004_02277fa4(u8 *a0, s32 a1) {
    s32 v1;
    u8 *v2;
    s32 v3;

    v1 = 0;
    v2 = a0 + (a1 - 1);
    for (v3 = 0; v3 < a1; v3++) {
        v1 = (v1 << 8) + *v2--;
    }
    return v1;
}

s32 func_ov004_02277fc8(struct Unkov004_0227811c *a0, struct Unkov004_02277fc8 *a1) {
    struct Unkov004_022781d4 *v1;
    u32 v2;

    v1 = &a0->mUnk_06;
    while (1) {
        v2 = func_ov004_02278cf4(v1->mUnk_02);
        switch (v1->mUnk_00) {
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
                if (v2 > 5) {
                    return -1;
                }
                break;
            case 0x20:
            case 0x21:
            case 0x22:
            case 0x23:
                if (v2 > 0xd) {
                    return -1;
                }
                break;
            case 0x15:
            case 0x25:
                if (v2 > 0x21) {
                    return -1;
                }
                break;
        }
        switch (v1->mUnk_00) {
            case 0x10:
            case 0x20:
                func_ov004_02278bd8(a1->mUnk_30, v1->mUnk_06, v2);
                a1->mUnk_04 = v2;
                break;
            case 0x11:
            case 0x21:
                func_ov004_02278bd8(a1->mUnk_70, v1->mUnk_06, v2);
                a1->mUnk_04 = v2;
                break;
            case 0x12:
            case 0x22:
                func_ov004_02278bd8(a1->mUnk_b0, v1->mUnk_06, v2);
                a1->mUnk_04 = v2;
                break;
            case 0x13:
            case 0x23:
                func_ov004_02278bd8(a1->mUnk_f0, v1->mUnk_06, v2);
                a1->mUnk_04 = v2;
                break;
            case 0x15:
            case 0x25:
                if (v2 != 0 && v1->mUnk_06[v2 - 1] != 0) {
                    return -1;
                }
                func_ov004_02278bd8(a1->mUnk_08, v1->mUnk_06, v2);
                break;
            default:
                return -1;
        }
        if (v1->mUnk_04 == 0) {
            break;
        }
        v1 = (struct Unkov004_022781d4 *) ((u8 *) &a0->mUnk_06 + func_ov004_02278cf4(v1->mUnk_04));
    }
    return 0;
}

s32 func_ov004_0227811c(struct Unkov004_0227811c *a0, struct Unkov004_0227811cY *a1) {
    struct Unkov004_022781d4 *v1;
    u32 v2;

    v1 = &a0->mUnk_06;
    while (1) {
        v2 = func_ov004_02278cf4(v1->mUnk_02);
        switch (v1->mUnk_00) {
            case 0x30:
            case 0x40:
                if (v2 > 0x40) {
                    return -1;
                }
                break;
            case 0x35:
            case 0x45:
                if (v2 > 0x21) {
                    return -1;
                }
                break;
        }
        switch (v1->mUnk_00) {
            case 0x30:
            case 0x40:
                func_ov004_02278bd8(a1->mUnk_30, v1->mUnk_06, v2);
                a1->mUnk_04 = v2;
                break;
            case 0x35:
            case 0x45:
                if (v2 != 0 && v1->mUnk_06[v2 - 1] != 0) {
                    return -1;
                }
                func_ov004_02278bd8(a1->mUnk_08, v1->mUnk_06, v2);
                break;
            default:
                return -1;
        }
        if (v1->mUnk_04 == 0) {
            break;
        }
        v1 = (struct Unkov004_022781d4 *) ((u8 *) &a0->mUnk_06 + func_ov004_02278cf4(v1->mUnk_04));
    }
    return 0;
}

s32 func_ov004_022781d4(struct Unkov004_0227811c *a0, void *a1) {
    struct Unkov004_022781d4 *v1;
    s32 v2;

    v1 = &a0->mUnk_06;
    v2 = func_ov004_02278cf4(v1->mUnk_02);
    if (v2 <= 0) {
        return -1;
    }
    if (v1->mUnk_00 != 0x70) {
        return -1;
    }
    func_ov004_02278bd8(a1, v1->mUnk_06, v2);
    return 0;
}

#pragma thumb off

char data_ov004_022b1828[] = "MELCO";
struct Unkov004_02277e9c data_ov004_022f01e0;
