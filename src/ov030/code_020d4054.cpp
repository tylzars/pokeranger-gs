#include "unk_plain_types.h"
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
#include "main/code_0200ab40.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02006ae4.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0205b768.h"
#include "unk_virtuals.h"
#include "registers.h"

CSignMemoOverwriteState data_ov030_020f1d9c;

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
    data_020bd32c.func_0205c43c(0xf, data_ov030_020d5ed0.func_ov030_020d0a58(a1->mUnk_9c));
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
            (mUnk_10.func_02012dd0(1))->func_v7();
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
            (mUnk_10.func_02012dd0(1))->func_v6();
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
    struct Unk02010668 *v1;
    s32 v2;
    s32 v3;

    v1 = a1->mUnk_18.func_0200e724(0x1900, 0xff, 5, 0, 0, 0, 0, 0, 0);
    func_ov030_020d4fa0((struct Unkov030_020d4fa0Z *) &mUnk_c90);
    mUnk_c90.func_0203ead4(v1);
    mUnk_c90.mUnk_c28 = 0x666;
    mUnk_c90.mUnk_c2c = 0x40000;
    mUnk_c90.mUnk_c30 = 0x67000;
    v2 = a1->mUnk_9c;
    v3 = (s32) data_020bd32c.func_0205c3a4_inline();
    func_ov030_020d5038((struct Unkov030_020d5038 *) &mUnk_c90, (struct UnkU8x2 *) (v3 + 0x1f0c + (v2 << 9)),
                        *(u8 *) ((u8 *) v3 + v2 + 0x5d0c));
    func_ov030_020d5088((struct Unkov030_020d5088 *) &mUnk_c90);
    func_ov030_020d4fa0((struct Unkov030_020d4fa0Z *) &mUnk_40);
    mUnk_40.func_0203ead4(v1);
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

void CSignMemoOverwriteState::func_v17() {
    UnkStruct_020aa770 *v1;
    CBGText *v3;
    s32 v5;
    s32 v7;
    s32 v9;

    v1 = &data_020aa770;
    func_02008e30((Unk02008e30 *) ((Unk020aa714 *) &data_020aa714), 0, 0, 0xe, 0x1000117);
    func_02008e30((Unk02008e30 *) ((Unk020aa714 *) &data_020aa714), 0, 0, 0xf, 0x1000116);
    v3 = new CBGText();
    v3->func_02006544(2, 6, 3);
    v3->func_v2(1);
    v3->func_02006818(0, 0x20, 2, 0, 0x16, 1, -1, 0, 0xe, 0x1000115, 0);
    v5 = (s32) v1->func_0200918c(0x1000104, data_ov030_020d5ed0.func_ov030_020d09ac((*&data_ov030_020d5e30).mUnk_9c));
    v3->func_v3(0, 0x80, 0, 1, (const void *) v5, 1);
    v3->func_02006818(0, 0x10, 2, 0x10, 5, 0x41, -1, 0, 0xe, 0x1000115, 0);
    v7 = (s32) v1->func_0200918c(0x1000104, 0x27);
    v3->func_v3(0, 0x40, 2, 1, (const void *) v7, 1);
    v3->func_02006818(0, 0x10, 2, 0, 5, 0x61, -1, 0, 0xe, 0x1000115, 0);
    v9 = (s32) v1->func_0200918c(0x1000104, 0x2a);
    v3->func_v3(0, 0x40, 2, 1, (const void *) v9, 1);
    delete v3;
}

CSignMemoOverwriteState::~CSignMemoOverwriteState() {}

struct Unkov030_020d4990T {
    /* 000 */ s32 pad_00[770];
    /* c08 */ s32 mUnk_c08;
};

struct Unkov030_020d4990S {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

struct Unkov030_020d5088B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov030_020d5088 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unkov030_020d5088B mUnk_0c[383];
    /* c04 */ u8 pad_c04[0x4];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ u8 pad_c0c[0x28];
    /* c34 */ s32 mUnk_c34;
    /* c38 */ s32 mUnk_c38;
};
