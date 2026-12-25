#include "types.h"
#include "code_022a3c48.h"
#include "code_022a4400.h"
#include "code_02078944.h"
#include "code_022a3744.h"
#include "code_022a0abc.h"

struct Unkov004_022a4434Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
};

struct Unkov004_022a4434Y {
    /* 00 */ s32 pad_00[13];
    /* 34 */ u32 mUnk_34;
};

extern u8 data_ov004_022f31d2[];
extern struct Unkov004_022a4434Y gSendFailed;
struct Unkov004_022a4434Z *func_ov004_022a4274();

// non-matching: regs, order: 29 words differ (first +0x8)
s32 func_ov004_022a4434(void) {
    struct Unkov004_022a4434Z *v1;
    s32 sp0;

    v1 = func_ov004_022a4274(data_ov004_022f31d2, 1, &sp0);
    if (gSendFailed.mUnk_34 != 0) {
        v1->mUnk_00 = 0x32;
        v1->mUnk_01 = 4;
        v1->mUnk_02 = (u16) (gSendFailed.mUnk_34 >> 0x10) >> 8;
        v1->mUnk_03 = gSendFailed.mUnk_34 >> 0x10;
        v1->mUnk_04 = (u16) gSendFailed.mUnk_34 >> 8;
        v1->mUnk_05 = gSendFailed.mUnk_34;
        v1++;
    }
    v1->mUnk_00 = 0xff;
    func_ov004_022a3d1c(data_ov004_022f31d2, pad_mem(0, 0x12c, &v1->mUnk_01, &v1->mUnk_01 - (s32) data_ov004_022f31d2) -
                                                 (s32) data_ov004_022f31d2);
    return sp0;
}

struct Unkov004_022a44f8Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
};

struct Unkov004_022a44f8Y {
    /* 00 */ s32 pad_00[8];
    /* 20 */ u32 mUnk_20;
    /* 24 */ s32 pad_24[4];
    /* 34 */ u32 mUnk_34;
};

// non-matching: regs: 21 words differ (first +0x34)
s32 func_ov004_022a44f8(s32 a0) {
    void *v1;
    struct Unkov004_022a44f8Z *v2;
    struct Unkov004_022a44f8Y *v3;
    s32 sp0;

    v1 = ((u8 *) &data_ov004_022f31d2);
    v2 = ((struct Unkov004_022a44f8Z * (*) ()) func_ov004_022a4274)(v1, 3, &sp0);
    if (a0 == 0) {
        v2->mUnk_00 = 0x32;
        v3 = ((struct Unkov004_022a44f8Y *) &gSendFailed);
        v2->mUnk_01 = 4;
        v2->mUnk_02 = (u16) (v3->mUnk_34 >> 0x10) >> 8;
        v2->mUnk_03 = v3->mUnk_34 >> 0x10;
        v2->mUnk_04 = (u16) v3->mUnk_34 >> 8;
        v2->mUnk_05 = v3->mUnk_34;
        v2->mUnk_06 = 0x36;
        v2->mUnk_07 = 4;
        v2->mUnk_08 = (u16) (v3->mUnk_20 >> 0x10) >> 8;
        v2->mUnk_09 = v3->mUnk_20 >> 0x10;
        v2->mUnk_0a = (u16) v3->mUnk_20 >> 8;
        v2->mUnk_0b = v3->mUnk_20;
        v2++;
    }
    v2->mUnk_00 = 0xff;
    ((s32(*)()) func_ov004_022a3d1c)(v1,
                                     ((s32(*)()) pad_mem)(0, 0x12c, &v2->mUnk_01, &v2->mUnk_01 - (s32) v1) - (s32) v1);
    return sp0;
}

typedef s32 (*FN)();
extern u8 CPSMyMac[];
s32 func_ov004_022a04fc();

// non-matching: size, frame: 120 bytes larger (0x3c8 vs 0x350); 200 words differ (first +0x0)
s32 func_ov004_022a4600(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s64 v4;
    s32 v5;
    s32 v6;
    s64 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    u32 v14;
    s32 v15;
    u32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    u8 sp4[4];

    v1 = a0;
    v2 = (s32) a1 + 1;
    v3 = (v2 << 4) - v2;
    v4 = ((s64(*)()) OS_GetTick)();
    v5 = (s32) (v4 >> 16);
    v6 = 0;
    while (((FN) * (s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x48))() != 0 && v6 == 0) {
        v7 = ((s64(*)()) OS_GetTick)();
        if ((s32) (v7 >> 16) - v5 < v3) {
            if (((s32(*)()) func_ov004_022a3db4)() == 0) {
                func_ov004_022a04fc();
            } else {
                v8 = ((s32(*)()) func_ov004_022a3814)((s32) sp4);
                if ((u32) * (s32 *) ((u8 *) sp4) > 0xf0 && *(u8 *) ((u8 *) v8) == 2) {
                    v9 = *(u16 *) ((u8 *) v8 + 6);
                    v10 = *(u16 *) ((u8 *) v8 + 4);
                    if (v1 == ((u16) ((v9 << 8) | (v9 >> 8)) | (u16) ((v10 << 8) | (v10 >> 8)) << 0x10) &&
                        ((s32(*)()) maccmp)(v8 + 0x1c, (s32) CPSMyMac) == 0) {
                        v11 = *(u8 *) ((u8 *) v8 + 0xec);
                        v12 = (u16) (*(u8 *) ((u8 *) v8 + 0x13) | (*(u8 *) ((u8 *) v8 + 0x12) << 8)) |
                              (u16) (*(u8 *) ((u8 *) v8 + 0x11) | (*(u8 *) ((u8 *) v8 + 0x10) << 8)) << 0x10;
                        if (v11 == 0x63) {
                            v13 = *(u8 *) ((u8 *) v8 + 0xed);
                        }
                        v14 = *(s32 *) ((u8 *) sp4);
                        v6 = 3;
                        if (v11 == 0x63 && v13 == 0x82) {
                            v15 = *(u8 *) ((u8 *) v8 + 0xee);
                        }
                        v16 = v8 + v14;
                        if (v11 == 0x63 && v13 == 0x82 && v15 == 0x53) {
                            v17 = *(u8 *) ((u8 *) v8 + 0xef);
                            v14 = v8 + 0xf0;
                        }
                        if (v11 == 0x63 && v13 == 0x82 && v15 == 0x53 && v17 == 0x63) {
                            while (v14 < v16) {
                                v18 = *(u8 *) ((u8 *) v14);
                                v14++;
                                if (v18 != 0xff) {
                                    switch (v18) {
                                        case 0:
                                            break;
                                        case 1:
                                            *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x1c) =
                                                (u16) (*(u8 *) ((u8 *) v14 + 4) | (*(u8 *) ((u8 *) v14 + 3) << 8)) |
                                                (u16) (*(u8 *) ((u8 *) v14 + 2) | (*(u8 *) ((u8 *) v14 + 1) << 8))
                                                    << 0x10;
                                            v14 += *(u8 *) ((u8 *) v14) + 1;
                                            break;
                                        case 3:
                                            *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x2c) =
                                                (u16) (*(u8 *) ((u8 *) v14 + 4) | (*(u8 *) ((u8 *) v14 + 3) << 8)) |
                                                (u16) (*(u8 *) ((u8 *) v14 + 2) | (*(u8 *) ((u8 *) v14 + 1) << 8))
                                                    << 0x10;
                                            v14 += *(u8 *) ((u8 *) v14) + 1;
                                            break;
                                        case 6:
                                            if ((u32) * (u8 *) ((u8 *) v14) < 8) {
                                                *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x64) = 0;
                                            } else {
                                                *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x64) =
                                                    (u16) (*(u8 *) ((u8 *) v14 + 8) | (*(u8 *) ((u8 *) v14 + 7) << 8)) |
                                                    (u16) (*(u8 *) ((u8 *) v14 + 6) | (*(u8 *) ((u8 *) v14 + 5) << 8))
                                                        << 0x10;
                                            }
                                            *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x60) =
                                                (u16) (*(u8 *) ((u8 *) v14 + 4) | (*(u8 *) ((u8 *) v14 + 3) << 8)) |
                                                (u16) (*(u8 *) ((u8 *) v14 + 2) | (*(u8 *) ((u8 *) v14 + 1) << 8))
                                                    << 0x10;
                                            v14 += *(u8 *) ((u8 *) v14) + 1;
                                            break;
                                        case 0x33:
                                            *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x4c) =
                                                (u16) (*(u8 *) ((u8 *) v14 + 4) | (*(u8 *) ((u8 *) v14 + 3) << 8)) |
                                                (u16) (*(u8 *) ((u8 *) v14 + 2) | (*(u8 *) ((u8 *) v14 + 1) << 8))
                                                    << 0x10;
                                            v14 += *(u8 *) ((u8 *) v14) + 1;
                                            break;
                                        case 0x35:
                                            v19 = *(u8 *) ((u8 *) v14 + 1);
                                            if (v19 != 2) {
                                                if (v19 == 5) {
                                                    v6 = 2;
                                                    *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x50) = v12;
                                                }
                                            } else {
                                                v6 = 1;
                                                *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x34) = v12;
                                            }
                                            v14 += *(u8 *) ((u8 *) v14) + 1;
                                            break;
                                        case 0x36:
                                            *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x20) =
                                                (u16) (*(u8 *) ((u8 *) v14 + 4) | (*(u8 *) ((u8 *) v14 + 3) << 8)) |
                                                (u16) (*(u8 *) ((u8 *) v14 + 2) | (*(u8 *) ((u8 *) v14 + 1) << 8))
                                                    << 0x10;
                                            v14 += *(u8 *) ((u8 *) v14) + 1;
                                            break;
                                        default:
                                            v14 += *(u8 *) ((u8 *) v14) + 1;
                                            break;
                                    }
                                    continue;
                                }
                                break;
                            }
                        }
                    }
                }
                ((s32(*)()) CPS_SocConsume)(*(s32 *) ((u8 *) sp4));
            }
            continue;
        }
        break;
    }
    return v6;
}
