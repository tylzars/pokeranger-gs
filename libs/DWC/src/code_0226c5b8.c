#include "types.h"
#include "code_02079d64.h"
#include "code_0226c6d4.h"

struct Unkov004_022f2d06_19 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_19 *mUnk_08;
};

struct Unkov004_0226c5b8Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ u8 mUnk_18[0xa];
    /* 22 */ u8 mUnk_22;
};

struct Unkov004_0226c5b8Z *func_ov004_0226c8c8();
void func_ov004_0226c61c(const u8 *a0, const u8 *a1, s32 a2);

// non-matching: sched: 4 words differ (first +0x24)
s32 func_ov004_0226c5b8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unkov004_0226c5b8Z *v1;

    v1 = func_ov004_0226c8c8(1);
    if (a3 != 0) {
        ((struct Unkov004_022f2d06_19 * (*) ()) MI_CpuCopy8)(a3, v1->mUnk_18, 0xa);
    } else {
        ((s32(*)()) MI_CpuFill8)(v1->mUnk_18, 0);
    }
    v1->mUnk_22 = a4;
    return ((s32(*)()) func_ov004_0226c61c)(a0, a1, a2);
}

void func_ov004_0226c61c(const u8 *a0, const u8 *a1, s32 a2) {
    ACWORK *v1;
    s32 v2;
    s32 v3;

    v1 = (ACWORK *) func_ov004_0226c8c8(0x10);
    v1->mConnectType = 1;
    MI_CpuFill8(v1, 0, 0xf0);
    for (v2 = 0; v2 < 0x20; v2++) {
        if (a0[v2] == 0) {
            break;
        }
        v1->mUserInfo[0].mSsids[0][v2] = a0[v2];
    }
    if (a1 == 0 || a2 == 0) {
        v1->mUserInfo[0].mWepMode = 0;
        return;
    }
    if (a2 == 1) {
        v3 = 5;
    } else if (a2 == 2) {
        v3 = 0xd;
    } else {
        v3 = 0x10;
    }
    MI_CpuCopy8(a1, v1->mUserInfo[0].mWepKeys, v3);
    v1->mUserInfo[0].mWepMode = a2;
}
