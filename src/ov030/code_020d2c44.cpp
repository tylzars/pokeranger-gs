#include "unk_plain_types.h"
#include "ov030/code_020d00c0_ov030.h"
#include "registers.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012fe8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "code_02074f54.h"
#include "code_02094ec4.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d5114.h"
#include "ov030/code_020d4eb4.h"
#include "unk_virtuals.h"
#include "gx_inlines.h"
#include "main/code_02000b98.h"
#include "main/code_0200e724.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201ab68.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov003/code_02108580.h"
#include "ov030/code_020d1840.h"
#include "ov030/code_020d226c.h"
#include "ov030/code_020d5294_ov030.h"
#include "main/code_02041f14.h"
#include "main/code_0205dd9c.h"
#include "main/code_02060010.h"
#include "main/code_02016094.h"
#include "code_02069274.h"
#include "main/code_0201c47c.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205b768.h"
#include "mi_memory.h"
#include "main/code_02028e3c.h"
#include "main/code_0201d5ac.h"
#include "main/code_0200148c.h"
#include "ov030/code_020d2ed4.h"
#include "main/code_02012314.h"
#include "main/code_02001000.h"
#include "ov003/code_020d18d8.h"
#include "code_020744a4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0201d73c.h"
#include "code_0206cc18.h"
#include "main/code_0201fd68.h"
#include "ov007/code_020d0b1c.h"
#include "ov002/code_021160d8.h"
#include "main/code_0203e000.h"

CSignMemoInputState::CSignMemoInputState() {}

void CSignMemoInputState::func_v0(struct Unkov030_020d05e0 *a1) {
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    GX_SetVisiblePlane(0x19);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 2;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x318 | 0x400;
    data_020b4da4.Init(3, 0, 1);
    mUnk_08 = 0;
    mUnk_30 = 0;
    mUnk_38 = 0;
    mUnk_34 = 0;
    mUnk_c80 = NULL;
    mUnk_c84 = 3;
    *(s32 *) ((u8 *) a1 + 0x90) = 0;
    *(s32 *) ((u8 *) a1 + 0x58) &= ~4;
    mUnk_0c = (UnkStruct_0201fd68 *) new UnkStruct_0201fa34();
    ((UnkStruct_0201fa34 *) mUnk_0c)->func_0201fad4(0x230f, 0x2310);
    mUnk_0c->func_02020b70();
    func_v10(a1, 4);
    func_v11((struct Unkov030_020d44f4Y *) a1);
    func_ov030_020d08a8(a1, 0x1000104);
    data_020b4da4.func_0201cccc(0x1000104, 0x21, 0, 1, 0, 1, 1, 0);
    mUnk_c8c = 1;
    mUnk_c88 = data_020bd32c.func_0205c3a4(0xf);
    mUnk_04 = 1;
}

void CSignMemoInputState::func_v1(struct Unkov030_020d05e0 *a1, s32 a2) {
    CSignMemoInputState *a0 = this;
    s32 p1 = (s32) a1;
    CActorManage *v1;

    data_020b4da4.func_0201d5b4();
    a0->func_v12();
    v1 = &a0->mUnk_10;
    v1->func_v6(a2);
    a0->func_v6(p1);
}

void CSignMemoInputState::func_v6(s32 a1) {
    u8 *fade = (u8 *) &data_020b61b0;
    u8 *snd = (u8 *) &data_020b617c;
    s32 v3;

    switch (mUnk_04) {
        case 1:
            if (((UnkStruct_020b61b0 *) fade)->func_02022664(0) != 0) {
                return;
            }
            ((UnkStruct_0201fa34 *) mUnk_0c)->func_0201fd40();
            mUnk_04 = mUnk_c8c == 1 ? 2 : 3;
            return;
        case 2:
            if ((gGameData.func_02001d9c())->mUnk_0c != 0) {
                data_020b4da4.func_0201cec8();
                mUnk_c8c = 0;
                mUnk_04 = 3;
            } else if (data_020b4da4.func_0201ceac() == 0) {
                data_020b4da4.func_0201cec8();
                mUnk_c8c = 0;
                mUnk_04 = 3;
                return;
            }
        case 3:
            v3 = func_v7(a1);
            if (v3 > 0) {
                mUnk_24 = 0;
                mUnk_04 = 4;
                return;
            }
            if (v3 < 0) {
                ((UnkStruct_020b61b0 *) ((s32) fade))->func_02022538((s32) 0, (s32) 0xf, (s32) 1);
                ((UnkStruct_020b61b0 *) ((s32) fade))->func_02022538((s32) 1, (s32) 0xf, (s32) 1);
                mUnk_04 = 6;
            }
            return;
        case 4:
            mUnk_24 = mUnk_24 + 1;
            func_v13(2);
            if (mUnk_24 == 0x64) {
                ((UnkStruct_020b617c *) snd)->func_0202208c(0xec);
            }
            if (mUnk_24 != 0x78) {
                return;
            }
            ((UnkStruct_020b61b0 *) ((s32) fade))->func_02022538((s32) 0, (s32) 0xf, (s32) 2);
            ((UnkStruct_020b61b0 *) ((s32) fade))->func_02022538((s32) 1, (s32) 0xf, (s32) 2);
            mUnk_04 = 5;
            return;
    }
}

void CSignMemoInputState::func_v5(struct Unkov030_020d05e0 *param_1) {
    s32 a1 = (s32) param_1;
    UnkStruct_0201fa34 *v1;
    CActorManage *v2;

    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    ((UnkStruct_0201fa34 *) mUnk_0c)->func_0201fd58();
    func_0201fcec(mUnk_0c);
    v1 = (UnkStruct_0201fa34 *) mUnk_0c;
    if (v1) {
        delete v1;
        mUnk_0c = 0;
    }
    data_020b7b38.func_02041adc();
    v2 = &mUnk_10;
    v2->func_02012868();
    ((CActorDataManage *) (a1 + 0x18))->func_0200e920((struct UnkS32x3 *) mUnk_c80);
    func_0201da34((s32) &data_020b4da4);
    data_020bd32c.func_0205c43c(0xf, mUnk_c88);
}

void CSignMemoInputState::func_v3() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    CActorManage *v6;

    v1 = mUnk_08;
    v2 = (v1 & 1) != 0;
    if (v2 == 1) {
        v3 = (v1 & 2) != 0;
        v4 = mUnk_08;
        v5 = v3 == 1 ? v4 & ~3 : v4 | 2;
        mUnk_08 = v5;
        *(volatile s32 *) 0x4000064 = 0x80300010 | (mUnk_c84 << 0x10);
        func_0203ed2c((struct Unk0200cef8 *) &mUnk_40);
        return;
    }
    data_020b4da4.func_0201dd18();
    v6 = &mUnk_10;
    v6->func_v3();
    data_020b7b38.func_02041d28();
    func_02020b80((struct Unk02020b80_2 *) mUnk_0c);
    data_ov030_020d5e30.func_ov030_020d0700();
}

void CSignMemoInputState::func_v4() {
    data_020b4da4.func_0201d6b4();
}

s32 CSignMemoInputState::func_v7(s32 a1) {
    struct Unk020b617c_44 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (Unk020b617c_44 *) (&data_020b617c);
    func_v13(0);
    v2 = func_v9();
    if (v2 == 0) {
        mUnk_0c->func_0201fd68();
        mUnk_34 = mUnk_38;
        v3 = mUnk_0c->func_02020bd4();
        mUnk_38 = v3;
        if (v3 == 2) {
            if (CountSeqArcPlayers(0, 0xed) == 0) {
                ((UnkStruct_020b617c *) v1)->func_0202208c(0xed);
            }
        } else if (v3 == 4) {
            ((UnkStruct_020b617c *) v1)->func_020220ac(0xed, 0);
            v4 = mUnk_0c->func_02020bbc() >> 1;
            mUnk_3c = v4;
            if (v4 != -1) {
                if (func_v8((struct Unkov030_020d4494B *) a1) == 1) {
                    v2 = 1;
                    ((UnkStruct_020b617c *) v1)->func_0202208c(0xea);
                } else {
                    mUnk_0c->func_02020abc();
                    ((UnkStruct_020b617c *) v1)->func_0202208c(0xeb);
                }
            } else {
                ((UnkStruct_020b617c *) v1)->func_0202208c(0xeb);
            }
        }
    } else {
        ((UnkStruct_020b617c *) v1)->func_020220ac(0xed, 0);
        ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
    }
    return v2;
}

s32 CSignMemoInputState::func_v8(struct Unkov030_020d4494B *a1) {
    return 0;
}

s32 CSignMemoInputState::func_v9() {
    s32 v1;
    CActor *v2;
    CTouchPanel *v3;
    CPadKey *v4;
    s32 v6;
    s32 v7;

    v1 = 0;
    v2 = mUnk_10.func_02012dd0(1);
    if (v2->mUnk_04_0 != 0) {
        v3 = gGameData.func_02001d9c();
        v4 = gChapterProgress.func_0200148c();
        if (v3->mUnk_0c != 0) {
            v6 = (s16) v3->mUnk_06;
            if ((s16) v3->mUnk_04 >= 0xe6 && (s16) v3->mUnk_04 < 0xfe && v6 >= 2 && v6 < 0x1a) {
                v7 = 1;
            } else {
                v7 = 0;
            }
            if (v7 == 1) {
                v2->func_v5(2, 0);
                v1 = -1;
            }
        } else if ((u16) (v4->mUnk_06 & 2) != 0) {
            v2->func_v5(2, v1);
            v1 = -1;
        }
    }
    return v1;
}

void CSignMemoInputState::func_v10(struct Unkov030_020d05e0 *param_1, s32 a2) {
    s32 a1 = (s32) param_1;
    CActorManage *v1;
    s32 v2;
    CActor *v3;
    CActor *v4;

    data_020b7b38.func_020419e8(0x1aaa, 0x1aab);
    data_020b7b38.mUnk_132 = 0x7fff;
    if (data_020b7b38.mUnk_12e == 3) {
        data_020b7b38.func_02041b64();
    }
    v1 = &mUnk_10;
    v1->func_v3(a2);
    for (v2 = 0; v2 < a2; v2++) {
        mUnk_10.func_02012934(0, 1);
    }
    v3 = mUnk_10.func_02012dd0(0);
    if (v3) {
        v3
            ->func_02010668(
                (void *) ((s32) ((CActorDataManage *) (a1 + 0x18))->func_0200e724(0x2338, 0xff, 5, 0, 0, 0, 0, 0, 0)),
                0);
        v3->func_v5(1, 0);
        v3->func_v9(0x80000, 0x60000);
        v3->func_v6();
        v3->mUnk_128 = 1;
        v3->mUnk_130 = 0;
        v3->mUnk_13c = 4;
    }
    mUnk_28 = 0;
    mUnk_2c = 0;
    v4 = mUnk_10.func_02012dd0(1);
    if (!v4) {
        return;
    }
    v4
        ->func_02010668(
            (void *) ((s32) ((CActorDataManage *) (a1 + 0x18))->func_0200e724(0x18ef, 0xff, 5, 0, 0, 0, 0, 0, 0)), 0);
    v4->func_v5(1, 0);
    v4->func_v9(0xe6000, 0x2000);
    v4->func_v6();
    v4->mUnk_128 = 1;
    v4->mUnk_130 = 0x5000;
}

void CSignMemoInputState::func_v11(struct Unkov030_020d44f4Y *a1) {
    struct Unk02010668 *v1;

    v1 = ((CActorDataManage *) (((s32) a1) + 0x18))->func_0200e724(0x1900, 0xff, 5, 0, 0, 0, 0, 0, 0);
    func_ov030_020d4fa0((struct Unkov030_020d4fa0Z *) &mUnk_40);
    mUnk_40.func_0203ead4(v1);
    mUnk_40.mUnk_c28 = 0x1000;
    mUnk_40.mUnk_c2c = 0x80000;
    mUnk_40.mUnk_c30 = 0x60000;
}

void CSignMemoInputState::func_v12() {
    s32 v1;
    struct Unkov030_020d3690Z *v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_2c + 1;
    mUnk_2c = v1;
    if (v1 % 8 != 0) {
        return;
    }
    v2 = (struct Unkov030_020d3690Z *) mUnk_10.func_02012dd0(0);
    v3 = v2->mUnk_13c;
    if (mUnk_28 == 0) {
        v4 = v3 + 1;
        if (v4 > 0xa) {
            mUnk_28 = 1;
            v4 = 0xa;
        }
    } else {
        v4 = v3 - 1;
        if (v4 < 4) {
            mUnk_28 = 0;
            v4 = 4;
        }
    }
    v2->mUnk_13c = v4;
}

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

void CSignMemoInputState::func_v13(s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    switch (a1) {
        case 0:
            v1 = mUnk_30 + 1;
            v2 = v1 % 0x10;
            mUnk_30 = v2;
            if (v2 >= 8) {
                v2 = 7 - (v2 - 8);
            }
            v3 = v2 + 0x18;
            data_020b6d20.mUnk_c14 = v3 | (v3 << 5) | (v3 << 0xa);
            break;
        case 1:
            v4 = mUnk_30 + 1;
            v5 = v4 % 7;
            v6 = data_ov030_020d57a0[v5].mUnk_00;
            v7 = data_ov030_020d5798[v5].mUnk_00 | (data_ov030_020d579c[v5].mUnk_00 << 5);
            mUnk_30 = v5;
            data_020b6d20.mUnk_c14 = v7 | (v6 << 0xa);
            break;
        case 2:
            v8 = mUnk_30 + 2;
            v9 = v8 % 0x10;
            mUnk_30 = v9;
            if (v9 >= 8) {
                v9 = 7 - (v9 - 8);
            }
            v10 = v9 + 0x18;
            data_020b6d20.mUnk_c14 = v10 | (v10 << 5) | (v10 << 0xa);
            break;
    }
}

void CSignMemoInputState::func_v14() {
    CSignMemoContext *v1;
    s32 v2;
    struct Unkov002_02117438 *v3;
    CActor *v4;
    Unk02010668 *v5;

    v1 = &data_ov030_020d5e30;
    v2 = data_ov030_020d5ed0.func_ov030_020d0968(v1->mUnk_9c);
    if (v2 == 0) {
        v2 = 0xc1;
    }
    if (v2 <= 0) {
        return;
    }
    v3 = (struct Unkov002_02117438 *) data_020bd37c.func_0205f25c(v2);
    v4 = mUnk_10.func_02012dd0(2);
    if (!v4) {
        return;
    }
    v5 = (Unk02010668 *) v1->mUnk_18.func_0200e724(v3->mUnk_00 + 0x6b7, 1, 0x4c, 0, 0, 0, 0,
                                       0, 0);
    mUnk_c80 = (struct UnkS32x3 *) v5;
    v4->func_02010668(mUnk_c80, 0);
    v4->func_v5(1, 0);
    v4->func_v9(0x80000, 0x60000);
    v4->func_v6();
    v4->mUnk_128 = 1;
    v4->mUnk_130 = 0x100;
}

void CSignMemoInputState::func_v15() {
    CActor *v1;
    Unk020031ac *v2;
    s32 v3;
    s32 v4;
    CActor *v5;
    Unk020031ac sp0;

    v1 = mUnk_10.func_02012dd0(2);
    v2 = v1->func_v11();
    v3 = v2->mUnk_00;
    v4 = v2->mUnk_04;
    sp0.mUnk_00 = v3;
    sp0.mUnk_04 = v4;
    sp0.mUnk_00 = v3 + v1->mUnk_20.mUnk_24.mUnk_00;
    sp0.mUnk_04 = v4 + v1->mUnk_20.mUnk_24.mUnk_04;
    v5 = mUnk_10.func_02012dd0(3);
    v5->func_v10(&sp0);
}
