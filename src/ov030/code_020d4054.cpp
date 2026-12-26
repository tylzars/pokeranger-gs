#include "ov030/code_020d3a38_ov030.h"
#include "ov030/code_020d00c0_ov030.h"
#include "main/code_02000b98.h"
#include "graphics_hardware_startup.h"
#include "code_02079c48.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_0201c000.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_02022000.h"
#include "main/code_0203e000.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "ov030/code_020d226c.h"
#include "ov030/code_020d2ed4.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d5114.h"
#include "ov030/code_020d4eb4.h"
#include "main/code_0201ab68.h"
#include "main/code_0200148c.h"
#include "main/code_020218b4.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_0205c43c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0200e724.h"
#include "main/code_0205f000.h"
#include "main/code_02001000.h"
#include "main/code_02016094.h"
#include "gx_inlines.h"

CSignMemoOverwriteState data_ov030_020f1d9c;

s32 func_ov030_020d0968(u8 *a0, s32 a1);
s32 func_ov030_020d09ac(u8 *a0, s32 a1);
s32 func_ov030_020d0a58(s32 a0, s32 a1);

struct Unkov030_020d3a38S {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

CSignMemoOverwriteState::CSignMemoOverwriteState() {}

void CSignMemoOverwriteState::func_v0(struct Unkov030_020d05e0 *a1) {
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubOBJ(8);
    GXS_SetVisiblePlane(0x10);
    CSignMemoInputState::func_v0(a1);
    mUnk_c84 = 2;
    data_020bd32c.func_0205c43c(0xf, func_ov030_020d0a58((s32) &data_ov030_020d5ed0, (s32) a1->mUnk_9c));
    data_020b61b0.func_020224f0(0, 0xf, 1);
    data_020b61b0.func_020224f0(1, 0xf, 1);
    mUnk_04 = 1;
}

void CSignMemoOverwriteState::func_v1(struct Unkov030_020d05e0 *a1, s32 a2) {
    UnkStruct_020b61b0 *v1 = &data_020b61b0;
    s32 v2;
    s32 v3;

    CSignMemoInputState::func_v1(a1, a2);
    switch (mUnk_04) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            break;
        case 5:
            if (v1->func_02022664(0) != 0) {
                return;
            }
            v2 = data_020b6d20.mUnk_c08;
            MIi_CpuCopy32(data_020b6d20.mUnk_0c, mUnk_40.mUnk_0c, v2 * 8);
            mUnk_40.mUnk_c08 = v2;
            func_ov030_020d5088((struct Unkov030_020d5088 *) &mUnk_40);
            func_v16();
            func_v17();
            GX_SetVisiblePlane(0x7);
            GX_ResetBankForSubBG();
            GX_SetBankForLCDC(4);
            mUnk_08 |= 1;
            mUnk_04 = 7;
            break;
        case 7: {
            s32 v4 = (mUnk_08 & 1) != 0;
            if (v4 != 0) {
                return;
            }
            GX_SetBankForSubBG(4);
            ((CActor *) mUnk_10.func_02012dd0(1))->func_v7();
            GX_SetVisiblePlane(0x19);
            GXS_SetVisiblePlane(0x4);
            data_020b6d20.mUnk_c14 = 0x7fff;
            v1->func_020224f0(0, 0xf, 1);
            v1->func_020224f0(1, 0xf, 1);
            mUnk_04 = 8;
            break;
        }
        case 8:
            if (v1->func_02022664(0) != 0) {
                return;
            }
            data_020b4da4.func_0201cccc(0x1000104, 0x22, 0, 1, 0, 1, 1, 0);
            mUnk_04 = 9;
            break;
        case 9:
            if (data_020b4da4.func_0201ceac() != 0) {
                return;
            }
            if (data_020b4da4.func_0201cfa4() != 0) {
                return;
            }
            v3 = data_020b4da4.func_0201d5ac();
            if (v3 == 0) {
                return;
            }
            data_020b4da4.func_0201cec8();
            if (v3 == 1) {
                data_020b6d20.func_0203f0f0(a1->mUnk_9c, 1);
                v1->func_02022538(0, 0xf, 1);
                v1->func_02022538(1, 0xf, 1);
                mUnk_04 = 6;
            } else {
                v1->func_02022538(0, 0xf, 1);
                v1->func_02022538(1, 0xf, 1);
                mUnk_04 = 10;
            }
            break;
        case 10:
            if (v1->func_02022664(0) != 0) {
                return;
            }
            GXS_SetVisiblePlane(0x10);
            mUnk_0c->func_02020abc();
            ((CActor *) mUnk_10.func_02012dd0(1))->func_v6();
            v1->func_020224f0(0, 0xf, 1);
            v1->func_020224f0(1, 0xf, 1);
            mUnk_04 = 1;
            break;
        case 6:
            if (v1->func_02022664(0) == 0) {
                a1->mUnk_54 = 1;
            }
            break;
    }
}

s32 CSignMemoOverwriteState::func_v8(struct Unkov030_020d4494B *a1) {
    mUnk_0c->func_02020bc8();
    return mUnk_3c == a1->mUnk_9c;
}

void CSignMemoOverwriteState::func_v3() {
    s32 v1;

    v1 = (mUnk_08 & 1) != 0;
    if (v1 == 1) {
        func_0203ed2c((struct Unk0200cef8 *) &mUnk_c90);
    }
    CSignMemoInputState::func_v3();
}

void CSignMemoOverwriteState::func_v11(struct Unkov030_020d44f4Y *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = (s32) func_0200e724((struct Unk0200e724Z *) a1->mUnk_18, 0x1900, 0xff, 5, 0, 0, 0, 0, 0, 0);
    func_ov030_020d4fa0((struct Unkov030_020d4fa0Z *) &mUnk_c90);
    mUnk_c90.func_0203ead4((struct Unk02010668 *) v1);
    mUnk_c90.mUnk_c28 = 0x666;
    mUnk_c90.mUnk_c2c = 0x40000;
    mUnk_c90.mUnk_c30 = 0x67000;
    v2 = a1->mUnk_9c;
    v3 = (s32) data_020bd32c.func_0205c3a4_inline();
    func_ov030_020d5038((struct Unkov030_020d5038 *) &mUnk_c90, (struct Unkov030_020d5038B *) (v3 + 0x1f0c + (v2 << 9)),
                        *(u8 *) ((u8 *) v3 + v2 + 0x5d0c));
    func_ov030_020d5088((struct Unkov030_020d5088 *) &mUnk_c90);
    func_ov030_020d4fa0((struct Unkov030_020d4fa0Z *) &mUnk_40);
    mUnk_40.func_0203ead4((struct Unk02010668 *) v1);
    mUnk_40.mUnk_c28 = 0x666;
    mUnk_40.mUnk_c2c = 0xc0000;
    mUnk_40.mUnk_c30 = 0x67000;
}

void CSignMemoOverwriteState::func_v16() {
    struct Unk0200a910 b0;
    b0.mUnk_00 = 1;
    b0.func_0200a8b8(&b0.mUnk_20, 0x259c, 0);
    DC_StoreAll();
    b0.func_0200a988(0, 0, 0);
    b0.func_0200a8f0();
}
