#include "ov030/code_020d2ed4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_0201d5ac.h"
#include "main/code_02020bd4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "ov030/code_020d4640_ov030.h"
#include "main/code_02001000.h"
#include "main/code_0201c47c.h"
#include "main/code_020218b4.h"
#include "ov003/code_020d3254.h"
#include "code_020744a4.h"
#include "main/code_0201f814.h"
#include "main/code_0204123c.h"
#include "main/code_0201d73c.h"
#include "main/code_0205c43c.h"
#include "ov030/code_020d00c0_ov030.h"
#include "code_0206cc18.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "code_02074110.h"
#include "code_02073f6c.h"
#include "main/code_0200148c.h"
#include "main/code_0201fd68.h"
#include "main/code_0202068c.h"
#include "ov007/code_020d0b1c.h"
#include "ov002/code_021160d8.h"
#include "main/code_0203e000.h"

struct Unkov030_020d3334X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov030_020d3088 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unk0201fcec *mUnk_0c;
    /* 010 */ struct Unkov030_020d3088C *mUnk_10;
    /* 014 */ u8 pad_14[0xc6c];
    /* c80 */ s32 mUnk_c80;
    /* c84 */ u8 pad_c84[0x4];
    /* c88 */ u8 mUnk_c88;
};

struct Unk020b7c7c_9 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

struct Unk020b7b38_6 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u8 mUnk_0c[0x14];
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Unk0200bb78B *mUnk_24;
    /* 028 */ struct Unk020b7c7c_9 mUnk_28;
    /* 07c */ u8 pad_7c[0x28];
    /* 0a4 */ u8 mUnk_a4[0x80];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mUnk_12c;
    /* 12e */ u8 mUnk_12e;
    /* 12f */ u8 mUnk_12f;
    /* 130 */ u8 mUnk_130;
    /* 131 */ u8 pad_131[0x1];
    /* 132 */ u16 mUnk_132;
};

struct Unk0201fcec {
    /* 0000 */ u8 pad_00[0x34a4];
    /* 34a4 */ u8 mUnk_34a4[0x44];
    /* 34e8 */ struct Unk0201fcecC *mUnk_34e8;
    /* 34ec */ u8 pad_34ec[0x1a4];
};

void CSignMemoInputState::func_v6(s32 a1) {
    u8 *fade = (u8 *) &data_020b61b0;
    u8 *snd = (u8 *) &data_020b617c;
    s32 v3;

    switch (mUnk_04) {
        case 1:
            if (func_02022664((struct Unk02022610 *) fade, 0) != 0) {
                return;
            }
            ((UnkStruct_0201fa34 *) mUnk_0c)->func_0201fd40();
            mUnk_04 = mUnk_c8c == 1 ? 2 : 3;
            return;
        case 2:
            if (((struct Unkov030_020d3334X *) func_02001d9c((s32) ((u8 *) &data_020aa19c)))->mUnk_0c != 0) {
                func_0201cec8((struct Unk02006d08 *) ((u8 *) &data_020b4da4));
                mUnk_c8c = 0;
                mUnk_04 = 3;
            } else if (func_0201ceac((struct Unk0201ceacY *) ((u8 *) &data_020b4da4)) == 0) {
                func_0201cec8((struct Unk02006d08 *) ((u8 *) &data_020b4da4));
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
                func_02022538((s32) fade, (s32) 0, (s32) 0xf, (s32) 1);
                func_02022538((s32) fade, (s32) 1, (s32) 0xf, (s32) 1);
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
            func_02022538((s32) fade, (s32) 0, (s32) 0xf, (s32) 2);
            func_02022538((s32) fade, (s32) 1, (s32) 0xf, (s32) 2);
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
    func_0201fcec((struct Unk0201fcec_2 *) mUnk_0c);
    v1 = (UnkStruct_0201fa34 *) mUnk_0c;
    if (v1) {
        delete v1;
        mUnk_0c = 0;
    }
    ((CCaptureBG *) (((struct Unk020b7b38_6 *) &data_020b7b38)))->func_02041adc();
    v2 = &mUnk_10;
    v2->func_02012868();
    func_0200e920((struct Unk0200e724Z *) (a1 + 0x18), (struct Unk0200e61cZ *) mUnk_c80);
    func_0201da34((s32) ((u8 *) &data_020b4da4));
    func_0205c43c((&data_020bd32c), 0xf, mUnk_c88);
}

struct Unkov030_020d5e30_4 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ u8 mUnk_18[0x38];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x28];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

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
    func_0201dd18((struct Unk0201dd18 *) ((u8 *) &data_020b4da4));
    v6 = &mUnk_10;
    v6->func_v3();
    ((CCaptureBG *) (((struct Unk020b7b38_6 *) &data_020b7b38)))->func_02041d28();
    func_02020b80((struct Unk02020b80_2 *) mUnk_0c);
    ((s32(*)(...)) func_ov030_020d0700)(((struct Unkov030_020d5e30_4 *) &data_ov030_020d5e30));
}

void CSignMemoInputState::func_v4() {
    func_0201d6b4((struct Unk0201d6b4 *) &data_020b4da4);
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
            if (func_0206cc18(0, 0xed) == 0) {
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
                    func_02020abc((struct Unk0201fd68_3 *) mUnk_0c);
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
    struct Unkov030_020d3334X *v3;
    UnkStruct_020aa0f4 *v4;
    s32 v6;
    s32 v7;

    v1 = 0;
    v2 = mUnk_10.func_02012dd0(1);
    if (v2->mUnk_04_0 != 0) {
        v3 = (struct Unkov030_020d3334X *) func_02001d9c((s32) ((u8 *) &data_020aa19c));
        v4 = data_020aa0f4.func_0200148c();
        if (v3->mUnk_0c != 0) {
            v6 = v3->mUnk_06;
            if (v3->mUnk_04 >= 0xe6 && v3->mUnk_04 < 0xfe && v6 >= 2 && v6 < 0x1a) {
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

struct Unkov030_020d3414V {
    /* 000 */ u8 pad_00[0x12e];
    /* 12e */ u8 mUnk_12e;
};

void CSignMemoInputState::func_v10(struct Unkov030_020d05e0 *param_1, s32 a2) {
    s32 a1 = (s32) param_1;
    CActorManage *v1;
    s32 v2;
    CActor *v3;
    CActor *v4;

    ((CCaptureBG *) (((struct Unkov030_020d3414V *) &data_020b7b38)))->func_020419e8(0x1aaa, 0x1aab);
    data_020b7b38.mUnk_132 = 0x7fff;
    if (data_020b7b38.mUnk_12e == 3) {
        ((CCaptureBG *) (((struct Unkov030_020d3414V *) &data_020b7b38)))->func_02041b64();
    }
    v1 = &mUnk_10;
    v1->func_v3(a2);
    for (v2 = 0; v2 < a2; v2++) {
        func_02012934((struct Unk02012934B *) &mUnk_10, 0, 1);
    }
    v3 = mUnk_10.func_02012dd0(0);
    if (v3) {
        func_02010668(
            (void *) v3,
            (void *) ((s32) func_0200e724((struct Unk0200e724Z *) (a1 + 0x18), 0x2338, 0xff, 5, 0, 0, 0, 0, 0, 0)), 0);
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
    func_02010668(
        (void *) v4,
        (void *) ((s32) func_0200e724((struct Unk0200e724Z *) (a1 + 0x18), 0x18ef, 0xff, 5, 0, 0, 0, 0, 0, 0)), 0);
    v4->func_v5(1, 0);
    v4->func_v9(0xe6000, 0x2000);
    v4->func_v6();
    v4->mUnk_128 = 1;
    v4->mUnk_130 = 0x5000;
}

void CSignMemoInputState::func_v11(struct Unkov030_020d44f4Y *a1) {
    struct Unk02010668 *v1;

    v1 = func_0200e724((struct Unk0200e724Z *) (((s32) a1) + 0x18), 0x1900, 0xff, 5, 0, 0, 0, 0, 0, 0);
    func_ov030_020d4fa0((struct Unkov030_020d4fa0Z *) &mUnk_40);
    ((CFieldCaptureLine *) &mUnk_40)->func_0203ead4(v1);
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
    v2 = (struct Unkov030_020d3690Z *) func_02012dd0((struct Unk02012dd0Z *) &mUnk_10, 0);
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

struct Unk02010668_19 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_19 *mUnk_2c;
};

struct Unkov002_02117438_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 pad_1b[0x1];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 mUnk_22;
    /* 23 */ s8 mUnk_23;
    /* 24 */ s8 mUnk_24;
    /* 25 */ s8 mUnk_25;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x4];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 pad_4f[0x4];
    /* 53 */ u8 mUnk_53;
};

void CSignMemoInputState::func_v14() {
    struct Unkov030_020d5e30_4 *v1;
    s32 v2;
    struct Unkov002_02117438_14 *v3;
    CActor *v4;
    struct Unk02010668_19 *v5;

    v1 = ((struct Unkov030_020d5e30_4 *) &data_ov030_020d5e30);
    v2 = func_ov030_020d0968(((u8 *) &data_ov030_020d5ed0), v1->mUnk_9c);
    if (v2 == 0) {
        v2 = 0xc1;
    }
    if (v2 <= 0) {
        return;
    }
    v3 = (struct Unkov002_02117438_14 *) func_0205f25c(&data_020bd37c, v2);
    v4 = mUnk_10.func_02012dd0(2);
    if (!v4) {
        return;
    }
    v5 = (struct Unk02010668_19 *) func_0200e724((struct Unk0200e724Z *) v1->mUnk_18, v3->mUnk_00 + 0x6b7, 1, 0x4c, 0,
                                                 0, 0, 0, 0, 0);
    mUnk_c80 = (struct Unk0200e61cZ *) v5;
    func_02010668((void *) v4, (void *) mUnk_c80, 0);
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

CSignMemoNewState::CSignMemoNewState() {}

struct Unkov030_020d05e0_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ u8 mUnk_18[0x74];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d2c88_2 {
    /* 000 */ struct Unkov030_020d2c88B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x20];
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ u8 pad_3c[0xc44];
    /* c80 */ s32 mUnk_c80;
    /* c84 */ s32 mUnk_c84;
    /* c88 */ u8 mUnk_c88;
    /* c89 */ u8 pad_c89[0x3];
    /* c8c */ s32 mUnk_c8c;
};

struct Unk020b61b0_27 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

void CSignMemoNewState::func_v0(struct Unkov030_020d05e0 *param_1) {
    struct Unkov030_020d2c88_2 *a0 = (struct Unkov030_020d2c88_2 *) this;
    struct Unkov030_020d05e0_3 *a1 = (struct Unkov030_020d05e0_3 *) param_1;
    func_020741d0();
    func_020741e4();
    func_02073f6c(8);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1000;
    ((CSignMemoInputState *) a0)->CSignMemoInputState::func_v0((struct Unkov030_020d05e0 *) a1);
    func_0205c43c((&data_020bd32c), 0xf, 0);
    func_020224f0(((struct Unk020b61b0_27 *) &data_020b61b0), 0, 0xf, 1);
    func_020224f0(((struct Unk020b61b0_27 *) &data_020b61b0), 1, 0xf, 1);
    a0->mUnk_04 = 1;
}
