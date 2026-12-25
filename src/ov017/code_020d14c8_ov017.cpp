#include "ov017/code_020d14c8_ov017.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02019e94.h"
#include "main/code_0201ab68.h"
#include "main/code_0200148c.h"
#include "main/code_0205c000.h"
#include "main/code_02022000.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "ov017/code_020d1b34.h"
#include "main/code_02022580.h"
#include "main/code_0205c43c.h"

void UnkStruct_ov017_020d00c0::func_v12() {
    func_02017d5c((struct Unk02017d5cU_2 *) &mUnk_14);
    func_02009094(&data_020aa770);
    func_0205f410(&data_020bd444);
}

s32 func_ov017_020d14f0(UnkStruct_ov017_020d00c0 *a0) {
    UnkStruct_020b617c *v1;
    s32 v2;
    s32 v3;
    UnkStruct_020aa0f4 *v4;
    s32 v5;

    v1 = &data_020b617c;
    if (a0->mUnk_10 == 0 && data_020b61b0.func_02022664(0) != 0) {
        a0->mUnk_14.func_02017f4c(0x1000);
        return -2;
    }
    a0->mUnk_14.func_02017f4c(0x1000);
    v2 = a0->mUnk_10;
    if (v2 == 0) {
        v3 = a0->mUnk_14.func_0201692c(1);
        switch (v3) {
            default:
                if (v3 == 6) {
                    v1->func_0202208c(0xe7);
                    a0->mUnk_14.func_02016c84(0, 6, 1);
                    data_020b61b0.func_02022538(0, 0x1e, 1);
                    data_020b61b0.func_02022538(1, 0x1e, 1);
                    a0->mUnk_10 = 5;
                    return -2;
                }
                break;
            case 1:
                if (a0->mUnk_23c0 == 0) {
                    a0->func_ov017_020d181c();
                    a0->mUnk_10 = 3;
                    return -2;
                }
                break;
            case 0:
                if (a0->mUnk_23c0 == 0) {
                    a0->func_ov017_020d1ab8();
                    a0->mUnk_10 = 4;
                    return -2;
                }
                break;
        }
        v4 = data_020aa0f4.func_0200148c();
        v5 = v4->mUnk_06;
        if ((u16) (v5 & 2) != 0) {
            v1->func_0202208c(0xe7);
            a0->mUnk_14.func_02016c84(0, 6, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            a0->mUnk_10 = 5;
            return -2;
        }
        if ((u16) (v5 & 0x20) != 0 && func_02016db0((struct Unk02016db0Y *) &a0->mUnk_14, 0, 1) != 0 &&
            a0->mUnk_23c0 == 0) {
            a0->func_ov017_020d181c();
            a0->mUnk_10 = 3;
            return -2;
        }
        if ((u16) (v4->mUnk_06 & 0x10) != 0 && func_02016db0((struct Unk02016db0Y *) &a0->mUnk_14, 0, 0) != 0 &&
            a0->mUnk_23c0 == 0) {
            a0->func_ov017_020d1ab8();
            a0->mUnk_10 = 4;
            return -2;
        }
    } else if (v2 == 3) {
        func_ov017_020d1898(a0);
    } else if (v2 == 4) {
        func_ov017_020d1b34(a0);
    } else if (v2 == 5 && data_020b61b0.func_02022664(0) == 0) {
        data_020bd32c.func_0205c4b0(0, 0);
        return 0x14;
    }
    return -2;
}

void UnkStruct_ov017_020d00c0::func_v3() {
    func_020182e8((u8 *) &mUnk_14);
}

void UnkStruct_ov017_020d00c0::func_v5() {}

void UnkStruct_ov017_020d00c0::func_v7(s32 a1) {
    func_02018320((struct Unk02018320_2 *) &mUnk_14);
}

void func_ov017_020d17c8(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8) {
    func_0201b470((struct Unk0201b470 *) (a0 + 0x239c), a1, a2, a3, a4, a5, a6, a7, a8);
    func_0201b5a8((struct Unk0201b5a8 *) (a0 + 0x239c));
}

void UnkStruct_ov017_020d00c0::func_ov017_020d181c() {
    s32 v1;

    data_020b617c.func_0202208c(0xf1);
    mUnk_14.func_02016c84(0, 1, 3);
    v1 = mUnk_14.func_02017408(0, 3);
    mUnk_14.func_0201734c(0, 3, v1, mUnk_14.func_020174a8(0, 3) + 1);
    mUnk_23bc = 1;
}

void func_ov017_020d1898(UnkStruct_ov017_020d00c0 *a0) {
    struct Unk02009064 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_23bc == 1) {
        a0->mUnk_23bc = 0;
        return;
    }
    v1 = &data_020aa770;
    a0->mUnk_14.func_02016c84(0, 1, 2);
    v2 = a0->mUnk_14.func_02017408(0, 3);
    a0->mUnk_14.func_0201734c(0, 3, v2, a0->mUnk_14.func_020174a8(0, 3) - 1);
    v3 = a0->mUnk_23b0;
    if (v3 > 1) {
        a0->mUnk_23b0 = v3 - 1;
    }
    v4 = a0->mUnk_23b0;
    if (v4 == 0x11) {
        a0->mUnk_23b0 = v4 - 1;
    }
    a0->mUnk_14.func_02016878(0, 2, 0);
    a0->mUnk_14.func_02016878(0, 5, 0);
    a0->mUnk_14.func_02016750(
        0, 2,
        (const char *) func_0200918c(v1, (struct Unk02026704Y *) 0x10000e6, func_ov017_020d1df8(a0, a0->mUnk_23b0, -1)),
        0x44, 2, 3, 1, 0);
    a0->mUnk_14.func_02016750(
        0, 5,
        (const char *) func_0200918c(v1, (struct Unk02026704Y *) 0x10000e6, func_ov017_020d1e34(a0, a0->mUnk_23b0, -1)),
        0, 6, 0xb, 0, 0);
    if (a0->mUnk_23b0 == 1) {
        a0->mUnk_14.func_02016878(0, 3, 0);
        a0->mUnk_14.func_02016d6c(0, 1, 0);
    } else {
        a0->mUnk_14.func_02016750(0, 4, (const char *) func_0200918c(v1, (struct Unk02026704Y *) 0x10000e6, 7), 0x30, 1,
                                  1, 1, 0);
        a0->mUnk_14.func_02016d6c(0, 0, 1);
    }
    a0->mUnk_10 = 0;
}

void UnkStruct_ov017_020d00c0::func_ov017_020d1ab8() {
    s32 v1;

    data_020b617c.func_0202208c(0xf1);
    mUnk_14.func_02016c84(0, 0, 1);
    v1 = mUnk_14.func_02017408(0, 4);
    mUnk_14.func_0201734c(0, 4, v1, mUnk_14.func_020174a8(0, 4) + 1);
    mUnk_23bc = 1;
}
