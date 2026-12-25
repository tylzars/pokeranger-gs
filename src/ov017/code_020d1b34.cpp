#include "ov017/code_020d1b34.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"
#include "main/code_02009000.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "ov017/code_020d00c0.h"

void func_ov017_020d1b34(UnkStruct_ov017_020d00c0 *a0) {
    UnkStruct_020aa770 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (a0->mUnk_23bc == 1) {
        a0->mUnk_23bc = 0;
        return;
    }
    v1 = &data_020aa770;
    a0->mUnk_14.func_02016c84(0, 0, 0);
    v2 = a0->mUnk_14.func_02017408(0, 4);
    a0->mUnk_14.func_0201734c(0, 4, v2, a0->mUnk_14.func_020174a8(0, 4) - 1);
    v3 = a0->mUnk_23b0;
    if (v3 < a0->mUnk_23b4) {
        a0->mUnk_23b0 = v3 + 1;
    }
    v4 = a0->mUnk_23b0;
    if (v4 == 0x11) {
        a0->mUnk_23b0 = v4 + 1;
    }
    a0->mUnk_14.func_02016878(0, 2, 0);
    a0->mUnk_14.func_02016878(0, 5, 0);
    v5 = a0->mUnk_23b0;
    if (v5 == a0->mUnk_23b4) {
        a0->mUnk_14.func_02016750(0, 2, v1->func_0200918c(0x10000e6, func_ov017_020d1df8(a0, v5, a0->mUnk_23b8)), 0x44,
                                  2, 3, 1, 0);
        a0->mUnk_14.func_02016750(
            0, 5, v1->func_0200918c(0x10000e6, func_ov017_020d1e34(a0, a0->mUnk_23b0, a0->mUnk_23b8)), 0, 6, 0xb, 0, 0);
        a0->mUnk_14.func_02016878(0, 4, 0);
        a0->mUnk_14.func_02016d6c(0, 0, 0);
    } else {
        a0->mUnk_14.func_02016750(0, 2, v1->func_0200918c(0x10000e6, func_ov017_020d1df8(a0, v5, -1)), 0x44, 2, 3, 1,
                                  0);
        a0->mUnk_14.func_02016750(0, 5, v1->func_0200918c(0x10000e6, func_ov017_020d1e34(a0, a0->mUnk_23b0, -1)), 0, 6,
                                  0xb, 0, 0);
        a0->mUnk_14.func_02016750(0, 3, v1->func_0200918c(0x10000e6, 8), 0x30, 1, 1, 1, 0);
        a0->mUnk_14.func_02016d6c(0, 1, 1);
    }
    a0->mUnk_10 = 0;
}

s32 func_ov017_020d1df8(UnkStruct_ov017_020d00c0 *a0, s32 a1, s32 a2) {
    if (a2 < 0 || a2 == 9) {
        return data_ov017_020d2224[a1 << 2];
    }
    return data_ov017_020d2224[(a1 << 2) + 2] + (a2 << 1);
}

s32 func_ov017_020d1e34(UnkStruct_ov017_020d00c0 *a0, s32 a1, s32 a2) {
    if (a2 < 0 || a2 == 9) {
        return data_ov017_020d1ef4[(a1 << 2) + 1];
    }
    return data_ov017_020d1ef4[(a1 << 2) + 3] + (a2 << 1);
}
