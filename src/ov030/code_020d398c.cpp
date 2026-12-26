#include "unk_plain_types.h"
#include "ov030/code_020d226c.h"
#include "code_02069274.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012fe8.h"
#include "main/code_02016094.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205b768.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov030/code_020d00c0_ov030.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "ov030/code_020d1840.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d5114.h"
#include "ov030/code_020d4eb4.h"
#include "mi_memory.h"
#include "main/code_02028e3c.h"
#include "main/code_0201d5ac.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "gx_inlines.h"
#include "ov030/code_020d2ed4.h"
#include "main/code_0200910c.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02001000.h"
#include "ov003/code_020d18d8.h"
#include "code_020744a4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0201d73c.h"
#include "main/code_0205c43c.h"
#include "code_0206cc18.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "graphics_hardware_startup.h"
#include "main/code_0201fd68.h"
#include "ov007/code_020d0b1c.h"
#include "ov002/code_021160d8.h"
#include "main/code_0203e000.h"
#include "ov030/code_020d3a38_ov030.h"
#include "code_02079c48.h"
#include "main/code_02010000.h"
#include "main/code_0201c000.h"
#include "main/code_02022000.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_0201ab68.h"
#include "main/code_0205f000.h"

struct Unkov030_020d57a0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unkov030_020d5798 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unkov030_020d579c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

extern struct Unkov030_020d5798 data_ov030_020d5798[];
extern struct Unkov030_020d579c data_ov030_020d579c[];
extern struct Unkov030_020d57a0 data_ov030_020d57a0[];

CSignMemoNewState::CSignMemoNewState() {}

void CSignMemoNewState::func_v0(struct Unkov030_020d05e0 *param_1) {
    CSignMemoNewState *a0 = this;
    Unkov030_020d05e0 *a1 = param_1;
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubOBJ(8);
    GXS_SetVisiblePlane(0x10);
    a0->CSignMemoInputState::func_v0(a1);
    data_020bd32c.func_0205c43c(0xf, 0);
    data_020b61b0.func_020224f0(0, 0xf, 1);
    data_020b61b0.func_020224f0(1, 0xf, 1);
    a0->mUnk_04 = 1;
}

CSignMemoNewState data_ov030_020f1100;

struct Unkov030_020d3a38S {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

void CSignMemoNewState::func_v1(struct Unkov030_020d05e0 *param_1, s32 a2) {
    CSignMemoNewState *a0 = this;
    CSignMemoContext *a1 = (CSignMemoContext *) param_1;
    class UnkStruct_020b61b0 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    CActor *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    CTouchPanel *v11;
    CPadKey *v12;
    s32 v13;

    v1 = &data_020b61b0;
    ((CSignMemoInputState *) a0)->CSignMemoInputState::func_v1((struct Unkov030_020d05e0 *) ((s32) a1), (s32) a2);
    v2 = a0->mUnk_04;
    switch (v2) {
        case 5:
            v3 = v1->func_02022664(0);
            if (v3 != 0) {
                return;
            }
            a1->mUnk_9c = a0->mUnk_3c;
            data_020b6d20.func_0203f0f0(mUnk_3c, 0);
            func_ov030_020d3fa0();
            v4 = data_020b6d20.mUnk_c08;
            MIi_CpuCopy32(data_020b6d20.mUnk_0c, &a0->mUnk_40.mUnk_0c, v4 << 3);
            a0->mUnk_40.mUnk_c08 = v4;
            func_ov030_020d5088((struct Unkov030_020d5088 *) &a0->mUnk_40);
            a0->func_v16();
            a0->func_v17();
            GX_SetVisiblePlane(0x7);
            GX_ResetBankForSubOBJ();
            GX_SetBankForLCDC(8);
            a0->mUnk_08 |= 1;
            a0->mUnk_04 = 7;
            return;
        case 7:
            v6 = (a0->mUnk_08 & 1) != 0;
            if (v6 != 0) {
                return;
            }
            GX_SetBankForSubOBJ(8);
            v7 = a0->mUnk_10.func_02012dd0(1);
            v7->func_v7();
            a0->func_v14();
            a0->mUnk_0c->func_02020abc();
            GX_SetVisiblePlane(0x19);
            GXS_SetVisiblePlane(0x10);
            v1->func_020224f0(0, 0xf, 2);
            v1->func_020224f0(1, 0xf, 2);
            a0->mUnk_04 = 8;
            return;
        case 8:
            v8 = v1->func_02022664(0);
            if (v8 != 0) {
                return;
            }
            v9 = data_ov030_020d5ed0.func_ov030_020d0968(a1->mUnk_9c);
            if (v9 > 0) {
                data_020b4da4.func_0201df04(0,
                                            (data_020bd37c.func_0205f25c(v9))->mUnk_2e);
                data_020b4da4.func_0201cccc(0x1000104, 0x23, 0, 1, 0, 1, 1, 0);
            } else {
                data_020b4da4.func_0201cccc(0x1000104, 0x24, 0, 1, 0, 1, 1, 0);
            }
            a0->mUnk_04 = 9;
            return;
        case 9:
            v10 = data_020b4da4.func_0201ceac();
            if (v10 != 0) {
                return;
            }
            v11 = gGameData.func_02001d9c();
            v12 = gChapterProgress.func_0200148c();
            if (v11->mUnk_0c == 0 && (v13 = (u16) (v12->mUnk_06 & 1)) == 0) {
                return;
            }
            data_020b4da4.func_0201cec8();
            ((v1))->func_02022538((s32) 0, (s32) 0xf, (s32) 1);
            ((v1))->func_02022538((s32) 1, (s32) 0xf, (s32) 1);
            a0->mUnk_04 = 6;
            return;
        case 6:
            v2 = v1->func_02022664(0);
            if (v2 == 0) {
                v2 = 1;
                a1->mUnk_54 = v2;
            }
            break;
    }
}

s32 CSignMemoNewState::func_v8(struct Unkov030_020d4494B *a1) {
    CSignMemoNewState *a0 = this;
    s32 v1;
    s32 v2;

    a0->mUnk_0c->func_02020bc8();
    v1 = a0->mUnk_3c;
    v2 = *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x5d0c + v1) != 0;
    if (v2 == 0 && data_ov030_020d5ed0.func_ov030_020d0968(v1) >= 0) {
        return 1;
    }
    return 0;
}

void CSignMemoNewState::func_v3() {
    CSignMemoInputState::func_v3();
}

void CSignMemoNewState::func_v16() {
    struct Unk0200a910 b0;
    b0.mUnk_00 = 1;
    b0.func_0200a8b8(&b0.mUnk_20, 0x259b, 0);
    DC_StoreAll();
    b0.func_0200a988(0, 0, 0);
    b0.func_0200a8f0();
}

void CSignMemoNewState::func_v17() {
    u8 *msg = (u8 *) &data_020aa770;
    CBGText *v2;
    s32 v4;

    func_02008e30((struct Unk02008e30 *) &data_020aa714, 0, 0, 0xe, 0x1000117);
    func_02008e30((struct Unk02008e30 *) &data_020aa714, 0, 0, 0xf, 0x1000116);
    v2 = new CBGText();
    v2->func_02006544(2, 6, 3);
    v2->func_v2(1);
    v2->func_02006818(0, 0x20, 2, 0, 0x16, 1, -1, 0, 0xe, 0x1000115, 0);
    v4 = (s32) ((UnkStruct_020aa770 *) msg)
             ->func_0200918c(0x1000104, data_ov030_020d5ed0.func_ov030_020d09ac(data_ov030_020d5e30.mUnk_9c));
    v2->func_v3(0, 0x80, 0, 1, (const void *) v4, 1);
    delete v2;
}

void CSignMemoNewState::func_ov030_020d3fa0() {
    CSignMemoContext *v2;
    s32 v1;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    v2 = &data_ov030_020d5e30;
    for (v4 = 0; v4 < 0x1f; v4++) {
        v5 = *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 * 0x4) + 0x5d0c + v4) != 0;
        if (v5 == 1 && data_ov030_020d5ed0.func_ov030_020d0968(v4) >= 0) {
            v1++;
        }
    }
    v6 = v2->mUnk_98;
    v2->mUnk_94 = v1;
    if (v1 - (v6 * 0x4) >= 8) {
        v2->mUnk_98 = v6 + 1;
    }
}

CSignMemoNewState::~CSignMemoNewState() {}
