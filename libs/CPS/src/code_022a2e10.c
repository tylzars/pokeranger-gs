#include "types.h"
#include "code_02078944.h"
#include "code_02079d64.h"
#include "tcp_ip_stack.h"
#include "code_022a2ae4.h"
#include "code_022a1e4c.h"
#include "code_022a4f1c.h"
#include "code_022a0ae8.h"

struct Unkov004_022f2d06_6 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_6 *mUnk_08;
};

struct Unkov004_022a24f4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unkov004_022a2e10Z {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ struct Unkov004_022a24f4 mUnk_0e;
};

// non-matching: order
IpHeader *func_ov004_022a2e10(IpHeader *a0, u32 *a1) {
    u16 v11;
    u32 v5;
    u32 i;
    u32 v3;
    struct Unkov004_022f2fa4 *v1 = NULL;
    struct Unkov004_022f2fa4 *v2;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 v14;
    u16 v13;
    u32 j;
    u32 v10;
    u32 v4;
    IpHeader *v12;

    *a1 = 0;
    v3 = (u16) ((a0->mFragOffset >> 8) | (a0->mFragOffset << 8));
    if ((v3 & 0x3fff) == 0) {
        return a0;
    }
    v5 = (a0->mVersionIhl & 0xf) * 4;
    v4 = ((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
         (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8));
    v11 = a0->mIdentifier;
    for (i = 0, v2 = data_ov004_022f2fa4; i < 8; i++, v2++) {
        if (v2->mUnk_04 != 0 && v2->mUnk_00 == v4 && v2->mUnk_06 == v11) {
            break;
        }
        if (v2->mUnk_04 == 0 && v1 == NULL) {
            v1 = v2;
        }
    }
    v6 = (u16) ((a0->mTotalLength >> 8) | (a0->mTotalLength << 8)) - v5;
    v7 = v3 & 0x1fff;
    v8 = v6 + v7 * 8;
    if (i == 8) {
        if (v1 == NULL || v8 > 0x1000) {
            return NULL;
        }
        v2 = v1;
        v1->mUnk_34 = gSendFailed.mUnk_14(v5 + 0xe + 0x1000);
        if (v1->mUnk_34 == NULL) {
            return NULL;
        }
        v1->mUnk_00 = v4;
        v1->mUnk_06 = v11;
        v1->mUnk_08 = 0;
        v1->mUnk_2c = OS_GetTick() >> 16;
        v1->mUnk_30 = v1->mUnk_34 + 0xe + v5;
        MI_CpuCopy8(a0, v1->mUnk_34 + 0xe, v5);
    }
    if (v2->mUnk_04 == 8 || v8 > 0x1000) {
        v2->mUnk_04 = 0;
        gSendFailed.mUnk_40(v2->mUnk_34);
        return NULL;
    }
    v9 = v7 + ((v6 + 7) >> 3);
    if ((v3 & 0x2000) == 0) {
        v2->mUnk_0a = v8;
        v2->mUnk_08 = v9;
    }
    v2->mUnk_0c[v2->mUnk_04] = v7;
    v2->mUnk_1c[v2->mUnk_04] = v9;
    v2->mUnk_04++;
    MI_CpuCopy8((u8 *) a0 + v5, v2->mUnk_30 + v7 * 8, v6);
    v13 = v2->mUnk_08;
    if (v13 == 0) {
        return NULL;
    }
    v14 = v2->mUnk_04;
    v10 = 0;
    for (j = 0; j < v14;) {
        if (v2->mUnk_0c[j] <= v10 && v10 < v2->mUnk_1c[j]) {
            v10 = v2->mUnk_1c[j];
            j = 0;
        } else {
            j++;
        }
    }
    if (v10 < v13) {
        return NULL;
    }
    v12 = (IpHeader *) (v2->mUnk_34 + 0xe);
    v11 = v2->mUnk_0a + (v12->mVersionIhl & 0xf) * 4;
    v12->mTotalLength = (v11 >> 8) | (v11 << 8);
    v2->mUnk_04 = 0;
    *a1 = 1;
    return v12;
}

struct Unkov004_022a30dcZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[1];
};

struct Unkov004_022a30dcY {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x5];
    /* 09 */ u8 mUnk_09;
};

struct Unkov004_022a30dcX {
    /* 00 */ s32 pad_00[16];
    /* 40 */ s32 (*mUnk_40)();
    /* 44 */ s32 pad_44[3];
    /* 50 */ s32 mUnk_50;
};

s32 func_ov004_022a0a3c(s32 a0);
void func_ov004_022a10d0(u8 *a0, u32 a1, u32 a2);

void func_ov004_022a30dc(IpHeader *a0, u32 a1) {
    u32 b0;

    if ((u32) (((u16) ((a0->mDestAddressHigh >> 8) | (a0->mDestAddressHigh << 8)) << 16) |
               (u16) ((a0->mDestAddressLow >> 8) | (a0->mDestAddressLow << 8))) !=
        (u32) (((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
               (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8)))) {
        if (func_ov004_022a0a3c(((u16) ((a0->mDestAddressHigh >> 8) | (a0->mDestAddressHigh << 8)) << 16) |
                                (u16) ((a0->mDestAddressLow >> 8) | (a0->mDestAddressLow << 8))) == 0) {
            return;
        }
        if (a1 < (u16) ((a0->mTotalLength >> 8) | (a0->mTotalLength << 8))) {
            return;
        }
        if (calc_checksum(a0, (a0->mVersionIhl & 0xf) << 2) != 0xffff) {
            return;
        }
        if (gSendFailed.mUnk_50 == (u32) (((u16) ((a0->mDestAddressHigh >> 8) | (a0->mDestAddressHigh << 8)) << 16) |
                                          (u16) ((a0->mDestAddressLow >> 8) | (a0->mDestAddressLow << 8)))) {
            func_ov004_022a10d0((u8 *) a0 - 8,
                                ((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
                                    (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8)),
                                1);
        }
    }
    a0 = func_ov004_022a2e10(a0, &b0);
    if (a0 != NULL) {
        u32 v1 = (a0->mVersionIhl & 0xf) << 2;
        void *v2 = (u8 *) a0 + v1;
        u32 v3 = (u16) ((a0->mTotalLength >> 8) | (a0->mTotalLength << 8)) - v1;
        u32 v4 = a0->mProtocol;

        if (v4 == 0x11) {
            func_ov004_022a2c04(a0, v2, v3);
        } else if (gSendFailed.mUnk_50 != 0) {
            if (v4 == 1) {
                func_ov004_022a1e4c(a0, v2, v3);
            } else if (v4 == 6) {
                func_ov004_022a2ae4(a0, v2, v3);
            }
        }
        if (b0 != 0) {
            gSendFailed.mUnk_40((u8 *) a0 - 0xe);
        }
    }
}
