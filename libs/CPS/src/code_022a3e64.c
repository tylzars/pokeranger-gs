#include "types.h"
#include "code_020779a0.h"
#include "code_02078944.h"
#include "code_02079d64.h"
#include "code_022a33fc.h"
#include "code_022a4950.h"
#include "code_020776b4.h"

struct Unkov004_022f2c7c_2 {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 mUnk_01;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 pad_0a[0x2];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 (*mUnk_14)();
    /* 018 */ s32 (*mUnk_18)();
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u32 mUnk_30;
    /* 034 */ u32 mUnk_34;
    /* 038 */ u32 mUnk_38;
    /* 03c */ s32 (*mUnk_3c)();
    /* 040 */ s32 (*mUnk_40)();
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 (*mUnk_48)();
    /* 04c */ u32 mUnk_4c;
    /* 050 */ u32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s64 mUnk_68;
    /* 070 */ s64 mUnk_70;
    /* 078 */ s64 mUnk_78;
    /* 080 */ u8 pad_80[0x9c];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ void *mUnk_120;
    /* 124 */ u8 pad_124[0x4];
    /* 128 */ s32 mUnk_128;
    /* 12c */ void *mUnk_12c;
    /* 130 */ u8 pad_130[0x30];
    /* 160 */ s32 mUnk_160;
};

extern struct Unkov004_022f2c7c_2 gSendFailed;
s32 func_ov004_022a0f64();
s32 func_ov004_022a03f8();

// non-matching: size: 12 bytes larger (0xac vs 0xa0); 27 words differ (first +0x3c)
void func_ov004_022a3e64(void) {
    s32 v1;
    s32 v2;
    struct Unkov004_022f2c7c_2 *v3;

    gSendFailed.mUnk_18();
    v1 = gSendFailed.mUnk_50;
    if (v1 == 0) {
        return;
    }
    func_ov004_022a0f64(v1);
    func_020779a0(0x64);
    func_ov004_022a0f64(gSendFailed.mUnk_50);
    v2 = (s32) (OS_GetTick() >> 16);
    v3 = &gSendFailed;
    while (v3->mUnk_48() != 0) {
        if ((s32) (OS_GetTick() >> 16) - v2 >= 0x17) {
            return;
        }
        if (v3->mUnk_01 != 0) {
            func_ov004_022a03f8(4);
            return;
        }
        func_020779a0(0x64);
    }
}

typedef s32 (*FN)();
extern u8 OSi_ThreadInfo[];
extern u8 data_ov004_022f2cfc[];
extern u8 data_ov004_022f2d5c[];
extern u8 data_ov004_022f2fa4[];
extern u8 data_ov004_022f31a8[];
extern u8 data_ov004_022f3328[];
s32 func_ov004_022a49a8();
s32 func_ov004_022a80dc();
s32 func_ov004_022a4aa4();

// non-matching: pool, regs, order: 110 words differ (first +0x4)
void func_ov004_022a3f04(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s64 v4;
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
    s32 v15;
    s32 v16;
    u8 sp0[4];

    *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x44) = 0;
    ((s32(*)()) MI_CpuFill8)((s32) data_ov004_022f2d5c, 0, 0x64);
    *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x11c) = 0x180;
    *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x120) = (s32) data_ov004_022f3328;
    *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x128) = 0x180;
    *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x12c) = (s32) data_ov004_022f31a8;
    ((s32(*)()) CPS_SocRegister)((s32) data_ov004_022f2d5c);
    v1 = 1;
    v2 = 1;
    *(s32 *) ((u8 *) sp0) = v1;
    *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0xc) = v1;
    v3 = 0;
    while (TRUE) {
        ((s32(*)()) func_020779a0)(0x3e8);
        if (*(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x44) == 0) {
            v4 = ((s64(*)()) OS_GetTick)();
            v5 = (s32) (v4 >> 16);
            if (((FN) * (s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x48))() != 0) {
                v6 = *(s32 *) ((u8 *) sp0) - 1;
                *(s32 *) ((u8 *) sp0) = v6;
                if (v6 == 0) {
                    if ((*(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x10) & 1) != 0) {
                        if (v3 == 0) {
                            ((s32(*)()) func_ov004_022a3e64)();
                            v3 = 1;
                        }
                    } else {
                        switch (v3) {
                            case 0:
                                if (v2 != 0) {
                                    *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0xc) = 2;
                                    v2 = 0;
                                }
                                if (((s32(*)()) dhcp_discover_server)() != 0 &&
                                    func_ov004_022a49a8((s32) sp0, 0) != 0) {
                                    v3 = 1;
                                } else {
                                    ((s32(*)()) func_ov004_022a3e64)();
                                    v3 = 3;
                                }
                                break;
                            case 1:
                                if (func_ov004_022a49a8((s32) sp0, 1) == 0 && (u32) * (s32 *) ((u8 *) sp0) < 0x3c) {
                                    v3 = 2;
                                }
                                break;
                            case 2:
                                if (func_ov004_022a49a8((s32) sp0, 2) != 0) {
                                    v3 = 1;
                                } else if ((u32) * (s32 *) ((u8 *) sp0) < 0x3c) {
                                    ((s32(*)()) func_ov004_022a03f8)(3);
                                    v1 = 1;
                                    *(s32 *) ((u8 *) sp0) = v1;
                                    v3 = 0;
                                }
                                break;
                        }
                    }
                }
            } else {
                ((s32(*)()) func_ov004_022a03f8)(1);
                v1 = 1;
                *(s32 *) ((u8 *) sp0) = v1;
                v3 = 0;
            }
            v7 = 0;
            v8 = (s32) data_ov004_022f2cfc;
            do {
                if (*(s32 *) ((u8 *) v8) != 0 && 0x3bd < (s16) (v5 - *(u16 *) ((u8 *) v8 + 0xa))) {
                    *(s32 *) ((u8 *) v8) = 0;
                }
                v7++;
                v8 += 0xc;
            } while (v7 < 8);
            v9 = *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x2c);
            if (v9 != 0) {
                v1--;
                if (v1 == 0) {
                    ((s32(*)()) func_ov004_022a0f64)(v9);
                    v1 = 0x69;
                }
            }
            v10 = *(s32 *) ((u8 *) OSi_ThreadInfo + 8);
            switch (v10) {
                case 0:
                    break;
                default:
                    do {
                        v11 = *(s32 *) ((u8 *) v10 + 0xa4);
                        if (v11 != 0) {
                            v12 = *(s32 *) ((u8 *) v11);
                            if (v12 != 0) {
                                v13 = *(u8 *) ((u8 *) v11 + 8);
                                if (v13 == 3 && v5 - *(s32 *) ((u8 *) v11 + 0x10) > 0x27) {
                                    *(u8 *) ((u8 *) v11 + 8) = 1;
                                    *(u16 *) ((u8 *) v11 + 0x18) = *(u16 *) ((u8 *) v11 + 0x1a);
                                    *(s32 *) ((u8 *) v11 + 0x1c) = *(s32 *) ((u8 *) v11 + 0x20);
                                } else if (v13 == 2 && v5 - *(s32 *) ((u8 *) v11 + 0x10) > 0x27) {
                                    if (*(s32 *) ((u8 *) v11 + 4) == 1) {
                                        *(u8 *) ((u8 *) v11 + 8) = 0;
                                        *(s32 *) ((u8 *) v11 + 4) = 0;
                                        ((s32(*)()) OS_WakeupThreadDirect)(*(s32 *) ((u8 *) v11));
                                    }
                                } else if (v13 != 4 && *(s32 *) ((u8 *) v11 + 4) == 2) {
                                    *(s32 *) ((u8 *) v11 + 4) = 0;
                                    ((s32(*)()) OS_WakeupThreadDirect)(*(s32 *) ((u8 *) v11));
                                }
                            }
                        }
                        v10 = *(s32 *) ((u8 *) v10 + 0x68);
                    } while (v10 != 0);
                    break;
            }
            v14 = 0;
            v15 = (s32) data_ov004_022f2fa4;
            do {
                if (*(u16 *) ((u8 *) v15 + 4) != 0 && v5 - *(s32 *) ((u8 *) v15 + 0x2c) > 0xef) {
                    ((FN) * (s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x40))(*(s32 *) ((u8 *) v15 + 0x34));
                    *(u16 *) ((u8 *) v15 + 4) = 0;
                }
                v14++;
                v15 += 0x38;
            } while (v14 < 8);
            func_ov004_022a80dc(v5);
            v16 = *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x3c);
            if (v16 != 0) {
                ((FN) v16)();
            }
            continue;
        }
        break;
    }
    if ((*(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x10) & 1) == 0 && v3 != 3) {
        func_ov004_022a4aa4();
    }
    ((s32(*)()) CPS_SocUnRegister)();
}

struct Unkov004_022f3164 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[0x4];
};

struct Unkov004_022f2d06_7 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_7 *mUnk_08;
};

struct Unkov004_022a4274C {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_022a4274 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 mUnk_02;
    /* 003 */ u8 pad_03[0x1];
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u16 mUnk_0e;
    /* 010 */ u8 pad_10[0xc];
    /* 01c */ u8 mUnk_1c[0xd0];
    /* 0ec */ u16 mUnk_ec;
    /* 0ee */ u16 mUnk_ee;
    /* 0f0 */ u16 mUnk_f0;
    /* 0f2 */ u8 mUnk_f2;
    /* 0f3 */ u8 mUnk_f3;
    /* 0f4 */ u8 mUnk_f4;
    /* 0f5 */ u8 mUnk_f5;
    /* 0f6 */ u8 mUnk_f6[0x6];
    /* 0fc */ u8 mUnk_fc;
    /* 0fd */ u8 mUnk_fd;
    /* 0fe */ u8 mUnk_fe[0xa];
    /* 108 */ u8 mUnk_108;
    /* 109 */ u8 mUnk_109;
    /* 10a */ u8 mUnk_10a;
    /* 10b */ u8 mUnk_10b;
    /* 10c */ u8 mUnk_10c;
    /* 10d */ struct Unkov004_022a4274C mUnk_10d;
};

extern struct Unkov004_022f3164 CPSMyMac[];
extern u8 data_ov004_022b3058[];

// non-matching: regs, sched: 24 words differ (first +0x1c)
struct Unkov004_022a4274C *func_ov004_022a4274(struct Unkov004_022a4274 *a0, s32 a1, s32 *a2) {
    s32 v1;
    s32 v2;
    s64 v3;
    u16 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    u16 v8;
    u16 v9;

    MI_CpuFill8(a0, 0, 0xec);
    a0->mUnk_00 = 0x101;
    a0->mUnk_02 = 6;
    v1 = *(s32 *) ((u8 *) &gSendFailed + 0x70);
    v2 = *(s32 *) ((u8 *) &gSendFailed + 0x68);
    v3 = (gSendFailed.mUnk_78 + gSendFailed.mUnk_68 * gSendFailed.mUnk_70);
    gSendFailed.mUnk_68 = v3;
    v4 = (u32) (s32) (v3 >> 32) >> 0x10;
    v5 = v4 * 0x100;
    v6 = (s32) (v3 >> 32) << 0x10;
    if (a2) {
        *a2 = (s32) (v3 >> 32);
    }
    v7 = v6 >> 0x10;
    a0->mUnk_04 = (v4 * 0x100) | (v4 >> 8);
    a0->mUnk_06 = ((v6 >> 0x10) * 0x100) | (v7 >> 8);
    v8 = gSendFailed.mUnk_50 >> 0x10;
    a0->mUnk_0c = (v8 * 0x100) | (v8 >> 8);
    v9 = gSendFailed.mUnk_50;
    a0->mUnk_0e = (v9 * 0x100) | (v9 >> 8);
    MI_CpuCopy8(CPSMyMac, a0->mUnk_1c, 6);
    a0->mUnk_ec = 0x8263;
    a0->mUnk_ee = 0x6353;
    a0->mUnk_f0 = 0x135;
    a0->mUnk_f2 = a1;
    a0->mUnk_f3 = 0x3d;
    a0->mUnk_f4 = 7;
    a0->mUnk_f5 = 1;
    MI_CpuCopy8(CPSMyMac, a0->mUnk_f6, 6);
    a0->mUnk_fc = 0xc;
    a0->mUnk_fd = 0xa;
    MI_CpuCopy8(data_ov004_022b3058, a0->mUnk_fe, 0xa);
    a0->mUnk_108 = 0x37;
    a0->mUnk_109 = 3;
    a0->mUnk_10a = 1;
    a0->mUnk_10b = 3;
    a0->mUnk_10c = 6;
    return &a0->mUnk_10d;
}
