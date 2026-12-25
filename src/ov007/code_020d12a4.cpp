#include "ov007/code_020d12a4.h"
#include "main/code_0201fd68.h"
#include "main/code_0203e000.h"
#include "main/code_0205c000.h"
#include "main/code_0204e55c.h"
#include "ov002/code_0211a728.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_020179ac.h"
#include "main/code_0201d5ac.h"
#include "ov007/code_020d0b1c.h"
#include "main/code_0204ccf0.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "main/code_0201f814.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_02001000.h"
#include "main/code_020218b4.h"
#include "ov003/code_020d3254.h"
#include "code_02074f54.h"
#include "main/code_0201d73c.h"
#include "main/code_0204123c.h"
#include "main/code_0201ab68.h"
#include "code_020744a4.h"
#include "code_02079d64.h"
#include "ov007/code_020d1ebc.h"
#include "main/code_0200148c.h"
#include "main/code_0202068c.h"

struct Unkov007_020d12a4Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov007_020d12a4Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov007_020d12a4X {
    /* 0000 */ s32 pad_00[5693];
    /* 58f4 */ s32 mUnk_58f4;
    /* 58f8 */ s32 pad_58f8[2];
    /* 5900 */ s32 mUnk_5900;
    /* 5904 */ s32 mUnk_5904;
    /* 5908 */ s32 pad_5908[5];
    /* 591c */ s32 mUnk_591c;
    /* 5920 */ s32 pad_5920[72];
    /* 5a40 */ struct Unkov007_020d12a4Z **mUnk_5a40;
    /* 5a44 */ s32 mUnk_5a44;
    /* 5a48 */ struct Unkov007_020d12a4Y **mUnk_5a48;
    /* 5a4c */ s32 mUnk_5a4c;
};

s32 func_0201fd68(...);
s32 func_02020bbc(...);
s32 func_02020bc8(...);
s32 func_02020bd4(...);

struct Unkov007_020d12a4X;
struct Unkov007_020d1898Z;
struct Unkov007_020d1ab4W;
struct Unkov007_020d053c;

s32 func_ov007_020d12a4(struct Unkov007_020d12a4X *p0) {
    CSignScene *a0 = (CSignScene *) p0;
    CTouchPanel *v1;
    UnkStruct_020b617c *v2;
    s32 v3;
    CActor *v4;
    s32 v5;
    s32 v6;
    CActor *v7;
    s32 v8;
    s32 v9;
    CActor *v10;

    v1 = (CTouchPanel *) func_02001d9c((s32) ((u8 *) &data_020aa19c));
    v2 = &data_020b617c;
    if (a0->mUnk_5900 == 1) {
        v3 = a0->mUnk_591c;
        if (v3 != 1 && v3 != 2 && v3 != 5) {
            if ((u16) (data_020aa0f4.func_0200148c()->mUnk_06 & 2) != 0) {
                a0->mUnk_5a44 = 1;
                v4 = a0->mUnk_5a40;
                v4->func_v5(1 << a0->mUnk_5a44, 0);
                v2->func_0202208c(0xe7);
                a0->mUnk_5900 = 3;
                a0->mUnk_5904 = 0x1e;
                v2->func_02021c30(0x1e);
                v2->func_020220ac(0xf3, 0);
                v2->func_020220ac(0xed, 0);
                data_020b61b0.func_02022538(0, 0x1e, 1);
                data_020b61b0.func_02022538(1, 0x1e, 1);
                return -2;
            }
            if (v1->mUnk_0c != 0) {
                v5 = v1->mUnk_04;
                v6 = v1->mUnk_06;
                if (v5 >= 0xe4 && v5 <= 0x100 && v6 >= 0 && v6 <= 0x1c) {
                    a0->mUnk_5a44 = 1;
                    v7 = a0->mUnk_5a40;
                    v7->func_v5(1 << a0->mUnk_5a44, 0);
                    v2->func_0202208c(0xe7);
                    a0->mUnk_5900 = 3;
                    a0->mUnk_5904 = 0x1e;
                    v2->func_02021c30(0x1e);
                    v2->func_020220ac(0xf3, 0);
                    v2->func_020220ac(0xed, 0);
                    data_020b61b0.func_02022538(0, 0x1e, 1);
                    data_020b61b0.func_02022538(1, 0x1e, 1);
                    return -2;
                }
            }
        }
        if (v1->mUnk_0c != 0) {
            v8 = v1->mUnk_04;
            v9 = v1->mUnk_06;
            if (v8 >= 0 && v8 <= 0x1c && v9 >= 0 && v9 <= 0x1c) {
                a0->mUnk_5a4c = 1;
                v10 = a0->mUnk_5a48;
                v10->func_v5(1 << a0->mUnk_5a4c, 0);
                v2->func_0202208c(0xe6);
                a0->mUnk_5900 = 3;
                a0->mUnk_5904 = 0x1e;
                v2->func_020220ac(0xf3, 0);
                v2->func_020220ac(0xed, 0);
                data_020b61b0.func_02022538(0, 0x1e, 1);
                data_020b61b0.func_02022538(1, 0x1e, 1);
                a0->mUnk_58f4 = 1;
                return -2;
            }
        }
    }
    return 0;
}

void CSignScene::func_ov007_020d1554() {
    UnkStruct_0201fd68 *a = (UnkStruct_0201fd68 *) &mUnk_10;

    data_020aa19c.func_02001d9c();
    UnkStruct_020b617c *d = &data_020b617c;
    if (mUnk_5900 != 1) {
        return;
    }
    a->func_0201fd68();
    s32 b = a->func_02020bbc();
    s32 c = a->func_02020bc8();
    mUnk_590c = mUnk_5908;
    mUnk_5908 = a->func_02020bd4();
    if (mUnk_590c == 1 && mUnk_5908 == 2) {
        mUnk_5a68 = mUnk_5a60;
        mUnk_5a6c = 0;
    } else if (mUnk_5908 == 2) {
        if (mUnk_5a68 > 0) {
            mUnk_5a68--;
            if (mUnk_5a68 == 0) {
                mUnk_5a6c = 1;
                a->func_02020abc();
                d->func_020220ac(0xed, 0);
                d->func_0202208c(0xeb);
            }
        }
    } else if (mUnk_5908 == 1) {
        mUnk_5a68 += 4;
        if (mUnk_5a68 > mUnk_5a60) {
            mUnk_5a68 = mUnk_5a60;
            mUnk_5a6c = 0;
        }
    }
    if ((mUnk_590c < 2 || mUnk_590c == 4) && mUnk_5908 == 2) {
        d->func_0202208c(0xed);
    }
    if (mUnk_5908 != 4) {
        return;
    }
    d->func_020220ac(0xed, 0);
    if (b >= 0) {
        b /= 2;
    }
    mUnk_58f8 = b;
    mUnk_58fc = c;
    if (mUnk_58f8 >= 0 && !data_020bd32c.func_0205c3a4_inline6(mUnk_58f8) && mUnk_58f8 != 4) {
        a->func_02020abc();
        mUnk_58f8 = -1;
    }
    if (mUnk_5a6c == 1) {
        mUnk_58f8 = -1;
    }
    if (mUnk_58f8 == -1) {
        d->func_0202208c(0xeb);
        func_0204efcc(&data_020bd2ac, mUnk_58f8);
        func_0204efec(&data_020bd2ac, mUnk_58fc);
        return;
    }
    d->func_0202208c(0xea);
    mUnk_5900 = 2;
    mUnk_5904 = 0;
    func_0204efcc(&data_020bd2ac, mUnk_58f8);
    func_0204efec(&data_020bd2ac, mUnk_58fc);
    data_020b6d20.func_0203f0f0(mUnk_58f8, 0);
}

struct Unk02020b80_2 {
    /* 0000 */ u8 pad_00[0x3470];
    /* 3470 */ s32 mUnk_3470;
    /* 3474 */ u8 pad_3474[0x74];
    /* 34e8 */ struct Unk02020b80C *mUnk_34e8;
};

void CSignScene::func_v3() {
    CActorManage *v1;

    func_0200ce88((struct Unk0200ce64 *) (&data_020ab4a0));
    G3X_Reset();
    func_0200cf88((struct Unk0200ce64 *) (&data_020ab4a0));
    *(volatile s32 *) 0x4000444 = 0;
    v1 = &mUnk_5a24;
    v1->func_v3();
    func_02020b80((struct Unk02020b80_2 *) &mUnk_10);
    func_020182e8((u8 *) &mUnk_3558);
    func_0201dd18((struct Unk0201dd18 *) ((u8 *) &data_020b4da4));
    ((CCaptureBG *) &data_020b7b38)->func_02041d28();
    func_0200cf7c((struct Unk0200ce64 *) (&data_020ab4a0));
    func_0200d018((struct Unk0200ce64 *) (&data_020ab4a0));
    *(volatile s32 *) 0x4000448 = 1;
    *(volatile s32 *) 0x4000540 = 1;
}

void CSignScene::func_v5() {}

void CSignScene::func_v7(s32 a1) {
    func_02018320((struct Unk02018320_2 *) &mUnk_3558);
    func_0201d6b4((struct Unk0201d6b4 *) ((s32) &data_020b4da4));
}

struct Unkov007_020d1898Z {
    /* 0000 */ s32 pad_00[5695];
    /* 58fc */ s32 mUnk_58fc;
    /* 5900 */ s32 pad_5900[9];
    /* 5924 */ s32 mUnk_5924;
    /* 5928 */ s32 mUnk_5928;
    /* 592c */ u8 mUnk_592c[0x1c];
    /* 5948 */ u8 mUnk_5948[0x1c];
    /* 5964 */ u8 mUnk_5964[0x4];
};

struct Unkov007_020d1898Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov007_020d1898(struct Unkov007_020d1898Z *p0, s32 a1) {
    CSignScene *a0 = (CSignScene *) p0;
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov007_020d1898Y sp8;

    v1 = a1;
    a0->mUnk_5924 = 0;
    if (v1 == 3) {
        v1 += data_020bd32c.func_0205c3a4_inline2();
    } else {
        if (v1 == 4) {
            return -1;
        }
        if (v1 == 5) {
            v1 = 0xc;
        } else if (v1 == 6) {
            a0->mUnk_5924 = 1;
            v1 = 5;
        } else if (v1 == 7) {
            a0->mUnk_5924 = 1;
            v1 = 5;
        } else if (v1 == 8) {
            a0->mUnk_5924 = 1;
            v1 = 5;
        } else if (v1 == 9) {
            a0->mUnk_5924 = 1;
            v1 = 5;
        } else if (v1 >= 0xa && v1 < 0x1f) {
            v1 = 5;
        }
    }
    if (v1 <= 5) {
        v2 = a0->mUnk_58fc;
        if (v2 == 0x3e8) {
            v3 = a0->mUnk_5924;
            if (v3 == 0) {
                v1 += 6;
            }
        }
    }
    a0->mUnk_5928.mUnk_00 = 3;
    a0->mUnk_5928.func_0200a8b8(&a0->mUnk_5928.mUnk_04, v1 + (v1 << 1) + 0x2311, 0);
    a0->mUnk_5928.func_0200a8b8(&a0->mUnk_5928.mUnk_20, v1 + (v1 << 1) + 0x2313, 0);
    a0->mUnk_5928.func_0200a8b8(&a0->mUnk_5928.mUnk_3c, v1 + (v1 << 1) + 0x2312, 0);
    DC_StoreAll();
    a0->mUnk_5928.func_0200a910(0, 0, 0);
    a0->mUnk_5928.func_0200a988(0, 0, 0);
    a0->mUnk_5928.func_0200aa00(0, 0, 0);
    a0->mUnk_5928.func_0200a8e0();
    a0->mUnk_5928.func_0200a8f0();
    a0->mUnk_5928.func_0200a900();
    sp8.mUnk_00 = 0x1000;
    sp8.mUnk_0c = 0x1000;
    sp8.mUnk_04 = 0;
    sp8.mUnk_08 = 0;
    G2x_SetBGyAffine_((vu16 *) 0x4000030, (const s32 *) &sp8, 0x80, 0x60, 0, 0);
    return v1;
}

struct Unkov007_020d1ab4Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov007_020d1ab4Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[1];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov007_020d1ab4X_2 {
    /* 000 */ struct Unkov007_020d1ab4Y *mUnk_00;
    /* 004 */ s32 pad_04[4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 pad_18[68];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 pad_134[2];
    /* 13c */ s32 mUnk_13c;
};

struct Unkov007_020d1ab4W {
    /* 0000 */ s32 pad_00[5703];
    /* 591c */ s32 mUnk_591c;
    /* 5920 */ s32 pad_5920[48];
    /* 59e0 */ u8 mUnk_59e0[0x38];
    /* 5a18 */ s32 mUnk_5a18;
    /* 5a1c */ s32 mUnk_5a1c;
    /* 5a20 */ s32 mUnk_5a20;
    /* 5a24 */ struct Unkov007_020d1ab4Z *mUnk_5a24;
    /* 5a28 */ s32 pad_5a28[4];
    /* 5a38 */ struct Unkov007_020d1ab4X_2 *mUnk_5a38;
    /* 5a3c */ s32 mUnk_5a3c;
    /* 5a40 */ struct Unkov007_020d1ab4X_2 *mUnk_5a40;
    /* 5a44 */ s32 mUnk_5a44;
    /* 5a48 */ struct Unkov007_020d1ab4X_2 *mUnk_5a48;
    /* 5a4c */ s32 mUnk_5a4c;
    /* 5a50 */ s32 mUnk_5a50;
    /* 5a54 */ s32 mUnk_5a54;
};

struct Unkov007_020d1ab4V {
    /* 00 */ s32 mUnk_00[4];
};

struct Unkov007_020d1ab4U {
    /* 00 */ struct Unkov007_020d1ab4V mUnk_00;
};

void func_ov007_020d1ab4(struct Unkov007_020d1ab4W *p0) {
    CSignScene *a0 = (CSignScene *) p0;
    CActorManage *v2;
    CActor *v3;
    CActor *v4;
    CActor *v5;
    struct Unkov007_020d1ab4U sp0 = {9016, 6383, 6386, -1};

    a0->mUnk_5a24.func_02012868();
    func_0200e588((struct Unk0200e724Z *) &a0->mUnk_59e0);
    func_0200e4f0((struct Unk0200e724Z *) &a0->mUnk_59e0, 0x20);
    v2 = &a0->mUnk_5a24;
    v2->func_v3(0x20);
    MI_CpuFill8(&a0->mUnk_5a18, 0, 0xc);
    MI_CpuFill8(&a0->mUnk_5a38, 0, 0x18);
    a0->mUnk_5a18 = func_ov007_020d1d9c((s32) a0, (s32) sp0.mUnk_00.mUnk_00[0], (s32) -1);
    a0->mUnk_5a1c = func_ov007_020d1d9c((s32) a0, (s32) sp0.mUnk_00.mUnk_00[1], (s32) -1);
    a0->mUnk_5a20 = func_ov007_020d1d9c((s32) a0, (s32) sp0.mUnk_00.mUnk_00[2], (s32) -1);
    a0->mUnk_5a3c = 0;
    v3 = (CActor *) func_02012934((struct Unk02012934B *) &a0->mUnk_5a24, 0, 1);
    if (v3) {
        v3->func_02010668(a0->mUnk_5a18, 0);
        v3->func_v5(1 << a0->mUnk_5a3c, 0);
        v3->func_v9(0x80000, 0x60000);
        v3->mUnk_14 = 0;
        v3->func_v6();
        v3->mUnk_128 = 1;
        v3->mUnk_130 = 0;
        v3->mUnk_13c = 4;
    }
    a0->mUnk_5a38 = v3;
    a0->mUnk_5a54 = 0;
    a0->mUnk_5a50 = 0;
    a0->mUnk_5a44 = 0;
    v4 = (CActor *) func_02012934((struct Unk02012934B *) &a0->mUnk_5a24, 0, 1);
    if (v4) {
        v4->func_02010668(a0->mUnk_5a1c, 0);
        v4->func_v5(1 << a0->mUnk_5a44, 0);
        v4->func_v9(0xe6000, 0x2000);
        v4->mUnk_14 = 0;
        v4->func_v6();
        v4->mUnk_128 = 1;
        v4->mUnk_130 = 0x5000;
        if ((u32) (a0->mUnk_591c - 1) <= 1) {
            v4->func_v7();
        }
    }
    a0->mUnk_5a40 = v4;
    a0->mUnk_5a4c = 0;
    v5 = (CActor *) func_02012934((struct Unk02012934B *) &a0->mUnk_5a24, 0, 1);
    if (v5) {
        v5->func_02010668(a0->mUnk_5a20, 0);
        v5->func_v5(1 << a0->mUnk_5a4c, 0);
        v5->func_v9(0x2000, 0x2000);
        v5->mUnk_14 = 0;
        v5->func_v6();
        v5->mUnk_128 = 1;
        v5->mUnk_130 = 0x5000;
    }
    a0->mUnk_5a48 = v5;
}

struct Unk02010668 *func_ov007_020d1d9c(s32 a0, s32 a1, s32 a2) {
    return func_0200e724((struct Unk0200e724Z *) &((CSignScene *) a0)->mUnk_59e0, a1, a2, 0xd, 0, 0, 0, 0, 0, 0);
}

struct Unkov026_020d7bb8_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_12 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_13 mUnk_04;
    /* 0c */ struct Unk0200d3f4_14 mUnk_0c;
};

struct Unk0200a988_9 {
    /* 00 */ struct Unk020b617c *mUnk_00;
    /* 04 */ struct Unk020b617c *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02016900 *mUnk_2c;
    /* 30 */ struct Unkov026_020ded50_12 mUnk_30;
};

struct Unkov007_020d053c {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x8];
    /* 0010 */ u8 mUnk_10[0x58e4];
    /* 58f4 */ s32 mUnk_58f4;
    /* 58f8 */ s32 mUnk_58f8;
    /* 58fc */ u8 pad_58fc[0x4];
    /* 5900 */ s32 mUnk_5900;
    /* 5904 */ s32 mUnk_5904;
    /* 5908 */ u8 pad_5908[0x8];
    /* 5910 */ s32 mUnk_5910;
    /* 5914 */ s32 mUnk_5914;
    /* 5918 */ u8 pad_5918[0x4];
    /* 591c */ s32 mUnk_591c;
    /* 5920 */ s32 mUnk_5920;
    /* 5924 */ u8 pad_5924[0x4];
    /* 5928 */ struct Unk0200a988_9 mUnk_5928;
    /* 5980 */ u8 pad_5980[0xdc];
    /* 5a5c */ s32 mUnk_5a5c;
    /* 5a60 */ s32 mUnk_5a60;
    /* 5a64 */ s32 mUnk_5a64;
    /* 5a68 */ s32 mUnk_5a68;
    /* 5a6c */ s32 mUnk_5a6c;
};

struct Unkov007_020d1dd8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

void func_ov007_020d1dd8(struct Unkov007_020d053c *p0) {
    CSignScene *a0 = (CSignScene *) p0;
    struct Unkov007_020d1dd8Z sp14;

    s32 v1 = a0->mUnk_5a68;
    s32 v2 = v1 * 0xa8 / a0->mUnk_5a60;
    a0->mUnk_5a64 = v1;
    sp14.mUnk_00 = 0x1000;
    sp14.mUnk_0c = 0x1000;
    sp14.mUnk_04 = 0;
    sp14.mUnk_08 = 0;
    G2x_SetBGyAffine_((vu16 *) 0x4000030, (const s32 *) &sp14, 0x80, 0x60, -(v2 - 1), 0);
    for (s32 v3 = 0; v3 < 0x15; v3++) {
        s32 v4;
        if (v2 > 8) {
            v4 = 8;
            v2 -= 8;
        } else {
            v4 = v2;
            v2 = 0;
        }
        ((CSignScene *) a0)->func_ov007_020d238c(0, 2, (u16) v4, 0x18, 1, 1, v3 + 6, 0);
    }
}
