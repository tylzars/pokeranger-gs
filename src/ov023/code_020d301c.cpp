#include "ov023/code_020d26bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_02022000.h"
#include "main/code_0204f230.h"
#include "ov003/code_02108580.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "registers.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_0206ac44.h"
#include "main/code_0200148c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "gx_inlines.h"

struct Unkov023_020d10d0 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

CWaterGameOverState::CWaterGameOverState() {}

void CWaterGameOverState::func_v0(CWaterContext *param_1) {
    CWaterContext *a1 = param_1;
    NNSG2dFont *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    a1->mUnk_1874 = 0;
    a1->mUnk_994.func_ov023_020d5f00();
    a1->func_ov023_020d0f40(0x100010f);
    data_020aa714.func_02008e30(0, 0, 0xf, 0x1000116);
    *(vu16 *) HW_BG_PLTT = 0;
    mUnk_08.func_02006544(2, 4, 6);
    mUnk_08.func_v2(1);
    mUnk_08.func_02006818(0, 4, 0x18, 0xe, 0, 1, 1, 2, 0xf, 0x1000114, 0);
    v1 = data_020aa750.func_02008fb8(0x1000114);
    v2 = (s32) data_020aa770.func_0200918c(0x100010f, 0xe);
    v3 = NNSi_G2dFontGetStringWidth(v1, 1, (const u8 *) v2, 0);
    mUnk_08.func_v3(0, 0x20, 0x60 - (v3 / 2 + v3 % 2), 1, (const void *) v2, 0);
    v4 = (s32) data_020aa770.func_0200918c(0x100010f, 0xf);
    v5 = NNSi_G2dFontGetStringWidth(v1, 1, (const u8 *) v4, 0);
    mUnk_08.func_v3(0, 0x10, 0x60 - (v5 / 2 + v5 % 2), 1, (const void *) v4, 0);
    GX_SetVisiblePlane(4);
    GXS_SetVisiblePlane(1);
    data_020b617c.func_020219e4(0x35);
    data_020b617c.func_02021b1c(0x34, 0);
    data_020b61b0.func_020224f0(0, 0x1e, 0);
    data_020b61b0.func_020224f0(1, 0x1e, 0);
    mUnk_04 = 1;
}

void CWaterGameOverState::func_v1(CWaterContext *param_1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = mUnk_04;
    switch (v1) {
        case 1:
            if (data_020b61b0.func_02022664(0) != 0) {
                return;
            }
            mUnk_54 = 0;
            mUnk_04 = 2;
            break;
        case 2:
            v2 = mUnk_54 + 1;
            mUnk_54 = v2;
            if (v2 < 0xb4) {
                return;
            }
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_04 = 3;
            break;
        case 3:
            if (data_020b61b0.func_02022664(0) != 0) {
                return;
            }
            if (param_1->mUnk_1858 < 0) {
                param_1->mUnk_1858 = 0x39;
            }
            break;
    }
}

void CWaterGameOverState::func_v4(CWaterContext *a1) {
    mUnk_08.func_0200650c();
}

void CWaterGameOverState::func_v3() {}

CWaterGameOverState data_ov023_020db270;
