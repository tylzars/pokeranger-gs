#include "types.h"
#include "code_020858dc.h"
#include "code_02085d68.h"
#include "code_02085854.h"
#include "code_02085c18.h"
#include "code_02085380.h"
#include "code_020854c0.h"
#include "code_0208cacc.h"
#include "code_02275a28.h"
#include "code_02078944.h"
#include "ov004/code_02272790.h"

const u8 data_ov004_022acc14[4] = {0x21, 0x53, 0x44, 0x57};
u8 data_ov004_022ef354[4];

s32 func_ov004_0226f19c(s32 a0) {
    s32 v1;

    v1 = a0 >> 2;
    if ((a0 & 2) == 0) {
        v1 += 0x19;
    }
    return v1 & 0xff;
}

typedef s32 (*FN)();
extern const u8 data_ov004_022acc14[];
extern u8 data_ov004_022ef354[];
s32 DC_InvalidateRange();
s32 MI_CpuCopy8();
s32 _Z13func_02067e0cP12Unk02067e0cZPhj();
s32 func_02068078();
s32 MI_CpuFill8();

// non-matching: size, frame: 4 bytes smaller (0x2e8 vs 0x2ec); 117 words differ (first +0x0)
void func_ov004_0226f1b0(s32 a0) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    u8 sp0[4];
    u8 sp4[4];

    DC_InvalidateRange(*(s32 *) ((u8 *) data_ov004_022ef354) + 0xf00, 0x400);
    v1 = *(u16 *) ((u8 *) a0 + 2);
    if (v1 == 0) {
        v2 = *(u16 *) ((u8 *) a0 + 8);
        if (v2 == 5) {
            for (v3 = 0; v3 < (u32) * (u16 *) ((u8 *) a0 + 0xe); v3++) {
                v4 = *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x10);
                v5 = *(u16 *) ((u8 *) v4 + 0x40);
                if (v5 == 1) {
                    v6 = *(s32 *) ((u8 *) v4 + 0x44);
                    if (v6 == 0x857) {
                        v7 = 0;
                        v8 = *(s32 *) ((u8 *) data_ov004_022ef354);
                        v9 = 0;
                        if ((u32) * (s32 *) ((u8 *) v8 + 0x1a88) > 0) {
                            v10 = *(u16 *) ((u8 *) v4 + 0x48);
                            do {
                                if (*(u16 *) ((u8 *) v8 + (v9 << 1) + 0x1a68) == v10) {
                                    v7 = 1;
                                    break;
                                }
                                v9++;
                            } while (v9 < (u32) * (s32 *) ((u8 *) v8 + 0x1a88));
                        }
                        if (v7 != 1) {
                            v11 = *(s32 *) ((u8 *) data_ov004_022ef354);
                            MI_CpuCopy8(v4 + 0x50, *(s32 *) ((u8 *) v11 + 0x1a8c) * 0x70 + (v11 + 0x1348), 0x70);
                            MI_CpuCopy8((s32) data_ov004_022acc14, (s32) sp0, 4);
                            MI_CpuCopy8(*(s32 *) ((u8 *) a0 + (v3 << 2) + 0x10) + 6, (s32) sp4, 4);
                            _Z13func_02067e0cP12Unk02067e0cZPhj(*(s32 *) ((u8 *) data_ov004_022ef354) + 0x1c96,
                                                                (s32) sp0, 8);
                            v12 = *(s32 *) ((u8 *) data_ov004_022ef354);
                            v13 = v12 + 0x1348;
                            v14 = *(s32 *) ((u8 *) v12 + 0x1a8c) * 0x70;
                            func_02068078(v12 + 0x1c96, v13 + v14, 0x70, v13 + v14);
                            v15 = *(s32 *) ((u8 *) data_ov004_022ef354);
                            v16 = v15 + 0x1348;
                            v17 = *(s32 *) ((u8 *) v15 + 0x1a8c) * 0x70;
                            MATHi_CRC16UpdateRev(v15 + 0x1a96, v15 + 0x1a94, v16 + v17, 0x6e);
                            v18 = *(s32 *) ((u8 *) data_ov004_022ef354);
                            v19 = *(s32 *) ((u8 *) v18 + 0x1a8c) * 0x70;
                            v20 = *(u16 *) ((u8 *) v18 + v19 + 0x13b6);
                            if (MATH_CalcCRC16(*(s32 *) ((u8 *) data_ov004_022ef354) + 0x1a96, v16 + v17, 0x6e) !=
                                    v20 &&
                                v20 != 0) {
                                MI_CpuFill8(v18 + 0x1348 + v19, 0);
                            } else {
                                *(u16 *) ((u8 *) v18 + (*(s32 *) ((u8 *) v18 + 0x1a8c) << 1) + 0x1a48) =
                                    ((s32(*)()) func_ov004_0226f19c)(
                                        *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x10) + 2) & 0xff);
                                v21 = *(s32 *) ((u8 *) data_ov004_022ef354);
                                *(u16 *) ((u8 *) v21 + (*(s32 *) ((u8 *) v21 + 0x1a8c) << 1) + 0x1a68) =
                                    *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x10) + 0x48);
                                v22 = *(s32 *) ((u8 *) data_ov004_022ef354);
                                v23 = *(s32 *) ((u8 *) v22 + 0x1a8c) + 1;
                                *(s32 *) ((u8 *) v22 + 0x1a8c) = v23 % 0x10;
                                v24 = *(s32 *) ((u8 *) data_ov004_022ef354);
                                (*(s32 *) ((u8 *) v24 + 0x1a88))++;
                                v25 = *(s32 *) ((u8 *) data_ov004_022ef354);
                                if (*(s32 *) ((u8 *) v25 + 0x1a88) > 0x10) {
                                    *(s32 *) ((u8 *) v25 + 0x1a88) = 0x10;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) data_ov004_022ef354) + 0x1a90) = 2;
    v26 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) data_ov004_022ef354) + 0x1344);
    if (v26 == 0) {
        return;
    }
    ((FN) v26)(a0);
}

s32 func_ov004_0226f49c(void) {
    return 0x1da0;
}

struct Unk02067e0c_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
};

struct Unk02085c18_3 {
    /* 00 */ struct Unkov004_0226f580_3 *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[0x6];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14[0x20];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x2];
};

struct Unkov004_0226f580_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_0226f1b0D_2 {
    /* 00 */ u8 pad_00[0x70];
};

struct Unkov004_0226f1b0C_2 {
    /* 00 */ struct Unkov004_0226f1b0D_2 mUnk_00[1];
};

struct Unkov004_022ef354_2 {
    /* 0000 */ u8 pad_00[0xf00];
    /* 0f00 */ struct Unkov004_0226f580_3 mUnk_f00;
    /* 0f01 */ u8 pad_f01[0x3ff];
    /* 1300 */ struct Unk02085c18_3 mUnk_1300;
    /* 1338 */ u8 pad_1338[0xc];
    /* 1344 */ s32 (*mUnk_1344)();
    /* 1348 */ struct Unkov004_0226f1b0C_2 mUnk_1348;
    /* 13b8 */ u8 pad_13b8[0x690];
    /* 1a48 */ u16 mUnk_1a48[16];
    /* 1a68 */ u16 mUnk_1a68[16];
    /* 1a88 */ s32 mUnk_1a88;
    /* 1a8c */ s32 mUnk_1a8c;
    /* 1a90 */ s32 mUnk_1a90;
    /* 1a94 */ u16 mUnk_1a94;
    /* 1a96 */ u16 mUnk_1a96;
    /* 1a98 */ u8 pad_1a98[0x1fe];
    /* 1c96 */ struct Unk02067e0c_3 mUnk_1c96;
};

s32 func_ov004_0226f4a8(struct Unkov004_022ef354_2 *a0, void (*a1)(), u16 a2, s32 a3) {
    s32 v1;

    if (a1 == 0) {
        return -1;
    }
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354) = a0;
    MI_CpuFill8((*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354), 0, func_ov004_0226f49c());
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a90 = 0;
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a94 = 0;
    MATHi_CRC16InitTableRev(&(*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a96, 0xa001);
    v1 = func_02085864((struct Unkov027_020d03acB *) (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354),
                       (void (*)(...)) a1, a2, a3);
    if (v1 == 2) {
        v1 = 0;
    }
    return v1;
}

s32 func_ov004_0226f540(s32 a0) {
    s32 v1;

    if (a0 == 0) {
        return -1;
    }
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a90 = 3;
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354) = 0;
    v1 = ((s32(*)()) WM_End)(a0);
    if (v1 == 2) {
        v1 = 0;
    }
    return v1;
}

s32 func_ov004_0226f580(void (*a0)()) {
    s32 v1;

    if (a0 == 0) {
        return -1;
    }
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1300.mUnk_00 =
        &(*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_f00;
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1300.mUnk_04 = 0x400;
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1300.mUnk_06 = WM_GetAllowedChannel();
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1300.mUnk_08 = WM_GetDispersionScanPeriod();
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1300.mUnk_10 = 1;
    MI_CpuFill8((*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1300.mUnk_0a, 0xff, 6);
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1344 = (s32(*)()) a0;
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a90 = 1;
    v1 = func_02085c18((WirelessMessageCallback) func_ov004_0226f1b0,
                       (ScanExParam *) &(*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1300);
    if (v1 == 2) {
        v1 = 0;
    }
    return v1;
}

s32 func_ov004_0226f648(s32 a0) {
    s32 v1;

    if (a0 == 0) {
        return -1;
    }
    (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a90 = 2;
    v1 = ((s32(*)()) WM_EndScan)(a0);
    if (v1 == 2) {
        v1 = 0;
    }
    return v1;
}

struct Unkov004_0226f680 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[0x72];
};

s32 func_ov004_0226f680(s32 a0, struct Unkov004_0226f680 *a1) {
    if ((*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a90 != 2) {
        return -1;
    }
    if (a0 < 0 || a0 >= (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a88) {
        return -1;
    }
    MI_CpuFill8(a1, 0, 0x78);
    a1->mUnk_00 = 1;
    a1->mUnk_04 = (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a48[a0];
    MI_CpuCopy8(&(*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1348.mUnk_00[a0], a1->mUnk_06, 0x70);
    return 0;
}

// non-matching: size: 4 bytes larger (0xa8 vs 0xa4); 10 words differ (first +0x30)
s32 func_ov004_0226f71c(struct Unkov004_0226f680 *a0) {
    struct Unkov004_0226f680 *v1;
    s32 v2;
    struct Unkov004_0226f680 *v3;
    s32 v4;

    v1 = a0;
    if ((*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a90 != 2) {
        return -1;
    }
    ((s32(*)()) MI_CpuFill8)(a0, 0, 0x780);
    v2 = 0;
    v3 = v1;
    v4 = 0;
    do {
        v2++;
        v3->mUnk_00 = v4;
        v3++;
    } while (v2 < 0x10);
    if ((*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a88 > 0) {
        do {
            if (func_ov004_0226f680(v4, v1) == -1) {
                break;
            }
            v4++;
            v1++;
        } while (v4 < (*(struct Unkov004_022ef354_2 **) &data_ov004_022ef354)->mUnk_1a88);
    }
    return 0;
}

struct Unkov004_0226f7c0Z {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[483];
    /* 790 */ s32 mUnk_790;
};

struct Unkov004_0226f7c0Y {
    /* 00 */ struct Unkov004_0226f7c0Z *mUnk_00;
    /* 04 */ struct Unkov004_0226f7c0Z *mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern struct Unkov004_0226f7c0Y data_ov004_022ef358;

s32 func_ov004_0226f7c0(s32 a0, s32 a1) {
    struct Unkov004_0226f7c0Z *v1;

    data_ov004_022ef358.mUnk_04 = func_ov004_02275a74(1, func_ov004_0226f49c());
    v1 = func_ov004_02275a74(1, 0x794);
    data_ov004_022ef358.mUnk_00 = v1;
    MI_CpuFill8(v1, 0, 0x794);
    data_ov004_022ef358.mUnk_00->mUnk_00 = a0;
    data_ov004_022ef358.mUnk_00->mUnk_790 = a1;
    data_ov004_022ef358.mUnk_08 = 0;
    return 1;
}

struct Unkov004_0226f830Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u8 mUnk_04[0x4];
    /* 08 */ u8 mUnk_08[0x4];
};

void func_ov004_0226fc14();
s32 func_ov004_0226f580();
void func_ov004_0226fc28();
s64 _ll_udiv();
void func_ov004_0226fc3c();
s32 func_ov004_0226fbe0();
void func_ov004_0226fc50();
void func_ov004_0226fc64();

// non-matching: size: 16 bytes larger (0x348 vs 0x338); 54 words differ (first +0x14)
s32 func_ov004_0226f830(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s64 v8;
    s32 v9;
    u32 v10;
    s64 v11;
    s32 v12;
    u32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;

    v1 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 4);
    if (v1 != 0) {
        v2 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
    }
    if (v1 == 0 || v2 == 0) {
        return 3;
    }
    v3 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8);
    v4 = 1;
    switch (v3) {
        case 0:
            *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = v4;
            if (func_ov004_0226f4a8(v1, func_ov004_0226fc14, 0, *(s32 *) ((u8 *) v2 + 0x790)) != 0) {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 0xb;
            }
            break;
        case 2:
            *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 3;
            if (func_ov004_0226f580(func_ov004_0226fc28) == 0) {
                v5 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
                if (*(s32 *) ((u8 *) v5 + 8) == 0 && *(s32 *) ((u8 *) v5 + 4) == 0) {
                    v6 = ((s64(*)()) OS_GetTick)();
                    v7 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
                    *(s64 *) ((u8 *) v7 + 4) = v6;
                }
            } else {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 0xa;
            }
            break;
        case 4:
            v8 = ((s64(*)()) OS_GetTick)();
            v9 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
            v10 = (s32) v8 - *(s32 *) ((u8 *) v9 + 4);
            v11 = _ll_udiv(v10 << 6, (s32) ((v8 - *(s64 *) ((u8 *) v9 + 4)) >> 32) << 6 | (v10 >> 0x1a), 0x82ea, 0);
            if ((v11) < (0xbb8)) {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 2;
            } else {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 5;
            }
            break;
        case 5:
            *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 6;
            if (((s32(*)()) func_ov004_0226f648)(func_ov004_0226fc3c) != 0) {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 0xa;
            }
            break;
        case 7:
            v12 = 0;
            if (((s32(*)()) func_ov004_0226f71c)(v2 + 0xc) != 0) {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 0xa;
            }
            v13 = 0;
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358)) + 0x78c) = v12 - 1;
            do {
                v14 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
                if (*(s32 *) ((u8 *) v14 + v12 * 0x78 + 0xc) != 0 &&
                    (*(u8 *) ((u8 *) v14 + v12 * 0x78 + 0x78) & 2) != 0 &&
                    (u32) * (u8 *) ((u8 *) v14 + v12 * 0x78 + 0x77) <= 3 &&
                    func_ov004_0226fbe0(v14 + 0x32 + v12 * 0x78) != 0) {
                    v15 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
                    if ((u32) * (u16 *) ((u8 *) v15 + v12 * 0x78 + 0x10) >= v13) {
                        *(s32 *) ((u8 *) v15 + 0x78c) = v12;
                        v13 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358)) +
                                        v12 * 0x78 + 0x10);
                    }
                }
                v12++;
            } while (v12 < 0x10);
            *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 8;
            if (((s32(*)()) func_ov004_0226f540)(func_ov004_0226fc50) != 0) {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 0xb;
            }
            break;
        case 9:
            v16 = *(s32 *) ((u8 *) v2 + 0x78c);
            if (v16 < 0) {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 0xb;
            } else {
                ((s32(*)()) MI_CpuCopy8)(v16 * 0x78 + (v2 + 0x12), *(s32 *) ((u8 *) v2), 0x20);
                v17 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
                ((s32(*)()) MI_CpuCopy8)(*(s32 *) ((u8 *) v17 + 0x78c) * 0x78 + (v17 + 0x56),
                                         *(s32 *) ((u8 *) v17) + 0x20, 0x20);
                v18 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
                *(s32 *) ((u8 *) *(s32 *) ((u8 *) v18) + 0x40) =
                    *(u8 *) ((u8 *) v18 + *(s32 *) ((u8 *) v18 + 0x78c) * 0x78 + 0x77);
                v19 = *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358));
                ((s32(*)()) MI_CpuCopy8)(*(s32 *) ((u8 *) v19 + 0x78c) * 0x78 + (v19 + 0x32),
                                         *(s32 *) ((u8 *) v19) + 0x44, 0xa);
                v4 = 2;
            }
            break;
        case 0xa:
            *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 8;
            if (((s32(*)()) func_ov004_0226f540)(func_ov004_0226fc64) != 0) {
                *(s32 *) ((u8 *) ((struct Unkov004_0226f830Z *) &data_ov004_022ef358) + 8) = 0xb;
            }
            break;
        case 0xb:
            v4 = 3;
            break;
    }
    return v4;
}

struct Unkov004_022ef358 {
    /* 00 */ struct Unkov004_0226f830 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov004_022ef358 *func_ov004_0226fb68(void) {
    struct Unkov004_022ef358 *v1;

    v1 = ((struct Unkov004_022ef358 *) &data_ov004_022ef358);
    if (v1->mUnk_08 == 4) {
        v1->mUnk_08 = 5;
    }
    return v1;
}

struct Unkov004_0226f830H {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x77];
};

struct Unkov004_0226f830 {
    /* 000 */ struct Unkov004_0226f830B *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 mUnk_0c[0x4];
    /* 010 */ u8 mUnk_10[0x2];
    /* 012 */ u8 mUnk_12[0x20];
    /* 032 */ u8 mUnk_32[0x24];
    /* 056 */ u8 mUnk_56[0x21];
    /* 077 */ struct Unkov004_0226f830H mUnk_77[15];
    /* 77f */ u8 pad_77f[0xd];
    /* 78c */ s32 mUnk_78c;
    /* 790 */ s32 mUnk_790;
};

s32 func_ov004_02275ab8();

struct Unkov004_022ef358 *func_ov004_0226fb84(void) {
    s32 v1;
    struct Unkov004_0226f830 *v2;

    v1 = (*(struct Unkov004_022ef358 *) &data_ov004_022ef358).mUnk_04;
    if (v1 != 0) {
        func_ov004_02275ab8(1, v1, 0);
        (*(struct Unkov004_022ef358 *) &data_ov004_022ef358).mUnk_04 = 0;
    }
    v2 = (*(struct Unkov004_022ef358 *) &data_ov004_022ef358).mUnk_00;
    if (!v2) {
        return ((struct Unkov004_022ef358 *) &data_ov004_022ef358);
    }
    func_ov004_02275ab8(1, v2, 0);
    (*(struct Unkov004_022ef358 *) &data_ov004_022ef358).mUnk_00 = 0;
    return ((struct Unkov004_022ef358 *) &data_ov004_022ef358);
}

s32 func_ov004_0226fbe0(u8 *a0) {
    s32 v1;
    u32 v2;

    for (v1 = 0; v1 < 0xa; v1++) {
        v2 = a0[v1];
        if (v2 < 0x20 || v2 > 0x7e) {
            return 0;
        }
    }
    return 1;
}

void func_ov004_0226fc14(void) {
    data_ov004_022ef358.mUnk_08 = 2;
}

void func_ov004_0226fc28(void) {
    data_ov004_022ef358.mUnk_08 = 4;
}

void func_ov004_0226fc3c(void) {
    data_ov004_022ef358.mUnk_08 = 7;
}

void func_ov004_0226fc50(void) {
    data_ov004_022ef358.mUnk_08 = 9;
}

void func_ov004_0226fc64(void) {
    data_ov004_022ef358.mUnk_08 = 0xb;
}

struct Unkov004_022b01f8B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov004_022b01f8 {
    /* 00 */ struct Unkov004_022b01f8B_2 mUnk_00;
};

void func_ov004_0226fc78(s32 a0) {
    (*(struct Unkov004_022b01f8 *) &data_ov004_022b01f8).mUnk_00.mUnk_00 = a0;
}

s32 func_ov004_0226fc88(void) {
    return (*(struct Unkov004_022b01f8 *) &data_ov004_022b01f8).mUnk_00.mUnk_00;
}
