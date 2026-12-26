#include "main/code_020596a0.h"
#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02012fe8.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_02105c30.h"
#include "registers.h"

void UnkStruct_020d4908::func_ov003_020d4908(s32 a1) {
    for (s32 i = 0; i < 3; i++) {
        mUnk_00[i].func_0205b08c(a1);
    }
    mUnk_117c.func_v2(a1);
    mUnk_1350.func_v2(a1);
    if (mUnk_1524 != 0) {
        mUnk_1524--;
        if (mUnk_1524 <= 17) {
            if (mUnk_1524 <= 17 && mUnk_1524 >= 13) {
                mUnk_117c.mUnk_13c = (17 - mUnk_1524) * 31 / 5;
            } else {
                mUnk_117c.mUnk_13c = 31;
            }
        }
        if (mUnk_1524 <= 3 && mUnk_1524 > 1) {
            mUnk_117c.func_v9(0x1f000, 0xc000);
        } else {
            mUnk_117c.func_v9(0x1f000, 0xb000);
        }
        if (mUnk_1524 > 4) {
            mUnk_00[0].func_0205b1f8(0xc000, (14 - (mUnk_1524 - 4) * 24 / 6) << 12, 13);
        } else if (mUnk_1524 <= 3 && mUnk_1524 > 1) {
            mUnk_00[0].func_0205b1f8(0xc000, 0xf000, 13);
        } else {
            mUnk_00[0].func_0205b1f8(0xc000, 0xe000, 13);
        }
        if (mUnk_00[0].mUnk_00 > 2) {
            if (mUnk_1524 > 6) {
                mUnk_00[1].func_0205b3bc((mUnk_1524 - 6) * 31 / 6);
                mUnk_00[1].func_0205b1f8(0xc000, 0xe000, 13);
            } else {
                mUnk_00[1].func_0205b1f8(-0x4a000, 0x2000, 13);
            }
        }
        if (mUnk_1524 == 4 && mUnk_00[0].mUnk_00 % 5 == 0) {
            mUnk_00[2].func_0205b3bc(31);
            mUnk_1530 = 16;
        }
    } else if (mUnk_1528 != 0) {
        if (mUnk_152c-- == 0) {
            struct Unk020031ac v;
            struct Unk020031ac w;
            struct Unk020031ac x;

            v.mUnk_00 = -0x4a000;
            v.mUnk_04 = 0x2000;
            mUnk_00[0].func_0205b270(v, 10);
            w.mUnk_00 = -0x2b000;
            w.mUnk_04 = 0xb000;
            mUnk_117c.mUnk_b0.func_020139a0(&w, 10);
            x.mUnk_00 = -0x4a000;
            x.mUnk_04 = 0x18000;
            mUnk_1350.mUnk_b0.func_020139a0(&x, 10);
            mUnk_1528 = 0;
        }
    }
    if (mUnk_1530 != 0) {
        mUnk_00[2].func_0205b1f8(0xc000, 0xe000, 13);

        s32 s = (16 - mUnk_1530) * 10 / 16 * 0x199 + 0x1000;

        mUnk_00[2].func_0205b3ec(s, s);
        mUnk_00[2].func_0205b3bc(mUnk_1530 * 31 / 16);
        mUnk_1530--;
    } else {
        mUnk_00[2].func_0205b1f8(-0x4a000, 0xe000, 13);
    }
}

void UnkStruct_020d4908::func_ov003_020d4cd4() {

    if (mUnk_00[0].mUnk_00 <= 1) {
        return;
    }
    for (s32 v2 = 0; v2 < 3; v2++) {
        mUnk_00[v2].func_0205b16c();
    }
    mUnk_117c.func_v3();
    mUnk_1350.func_v3();
}

void UnkStruct_020d4908::func_ov003_020d4d38(s32 a1, s32 a2) {
    CActor *v1;
    Unk020031ac sp0;

    mUnk_152c = 0;
    if (a1 == 2) {
        v1 = &mUnk_1350;
        v1->func_v9(-0x4a000, 0x18000);
        sp0.mUnk_00 = 0;
        sp0.mUnk_04 = 0x18000;
        mUnk_1350.mUnk_b0.func_020139a0(&sp0, 7);
        mUnk_117c.mUnk_13c = 0;
        mUnk_1524 = 0x18;
        mUnk_1530 = 0;
        mUnk_00[1].func_0205b3bc(0);
    } else {
        mUnk_117c.mUnk_13c = 0x1f;
        mUnk_1524 = 0xc;
        mUnk_00[1].func_0205b3bc(0x1f);
        mUnk_00[1].func_0205b2d0(a1 - 1, a2);
    }
    mUnk_00[2].func_0205b2d0(a1, a2);
    mUnk_00[0].func_0205b1f8(0xc000, -0xc000, 0xd);
    mUnk_00[0].func_0205b2d0(a1, a2);
    mUnk_1528 = 0;
}

void UnkStruct_020d4908::func_ov003_020d4e48(s32 a1) {
    mUnk_152c = a1;
    mUnk_1528 = 1;
}

void UnkStruct_020d4908::func_ov003_020d4e5c() {
    mUnk_152c = 0;
    func_ov003_020d4d38(1, 0);
}

void CCaptureParticle::func_v4() {
    s32 v1;
    s32 v2;

    v1 = mUnk_20;
    v2 = mUnk_10;
    mUnk_0c = mUnk_0c + mUnk_1c;
    mUnk_10 = v1 + v2;
    mUnk_1c = mUnk_1c + mUnk_14;
    mUnk_20 = mUnk_20 + mUnk_18;
}

void CCaptureParticle::func_v5() {
    data_020ab4a0.func_0200ce9c(this);
}

s32 CCaptureParticle::func_v2(s32 a1, struct Unk020031ac *a2) {
    s32 v1;
    s32 v2;

    reg_G3_MTX_RESTORE = 0;
    v1 = mUnk_10;
    reg_G3_MTX_TRANS = mUnk_0c >> 0xc;
    reg_G3_MTX_TRANS = v1 >> 0xc;
    reg_G3_MTX_TRANS = a1 + 1;
    v2 = mUnk_28;
    reg_G3_MTX_SCALE = mUnk_24;
    reg_G3_MTX_SCALE = v2;
    reg_G3_MTX_SCALE = 0x1000;
    return 1;
}

void CCaptureParticle::func_v3(IDrawableListener *a1) {
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_POLYGON_ATTR = 0x1f1f00c0;
    reg_G3_COLOR = mUnk_2c;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_VTX_16 = 0xfffefffe;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = 0x10002fffe;
    reg_G3_VTX_XY = -0xfffdfffe;
    reg_G3_VTX_XY = 0xfffe0002;
    reg_G3_END_VTXS = 0;
    if (!a1) {
        return;
    }
    a1->func_v0();
}
