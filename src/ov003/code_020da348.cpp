#include "unk_plain_types.h"
#include "ov003/code_020d9970.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "main/code_02053fac.h"
#include "main/code_0205f6dc.h"
#include "main/code_0205f88c.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dbd2c_ov003.h"
#include "ov003/code_020deddc.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_02106744.h"
#include "main/code_02012214.h"
#include "ov003/code_020f3408.h"
#include "main/code_02010000.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0204fea8.h"
#include "main/code_020528fc.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "ov003/code_020db134.h"
#include "main/code_02023f64.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d0c58.h"
#include "code_02094ec4.h"
#include "main/code_02055f40.h"
#include "main/code_0201071c.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02052d68.h"

struct Unk020601d4_2 {
    /* 00 */ class UnkStruct_02016094 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct UnkStruct_0200ab40 *mUnk_08;
    /* 0c */ struct UnkStruct_0200ab40 *mUnk_0c;
    /* 10 */ struct UnkStruct_0200ab40 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_020d9b80Z {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04[8];
    /* 024 */ s32 mUnk_24[8];
    /* 044 */ s32 mUnk_44[8];
    /* 064 */ s32 mUnk_64[8];
    /* 084 */ s32 mUnk_84[8];
    /* 0a4 */ s32 mUnk_a4[8];
    /* 0c4 */ u8 pad_c4[0x84];
    /* 148 */ u8 mUnk_148;
    /* 149 */ u8 pad_149[0x3];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
};

struct Unkov003_020d9b80Y {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 pad_33[0x9];
    /* 3c */ u16 mUnk_3c;
};

s32 func_02060044(...);

struct Unkov003_020da29c {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ UnkStruct_ov003_020d9b80 mUnk_08;
    /* 015c */ u8 mUnk_15c[0x2388];
    /* 24e4 */ s32 mUnk_24e4;
};

Unkov003_020da348::Unkov003_020da348() {
    mUnk_00 = 1;
}

Unkov003_020da348::~Unkov003_020da348() {
    func_ov003_020da414(&mUnk_00);
}

void func_ov003_020da39c(Unkov003_020da39c *a0) {
    struct Unkov003_020dcb38 *v1;
    struct Unkov003_020d1d38W *v2;

    a0->mUnk_00 = 1;
    v1 = &data_ov003_0211e538;
    v2 = (struct Unkov003_020d1d38W *) &data_020b797c.mUnk_13c;
    a0->mUnk_1808 = v1->mUnk_04->mUnk_00;
    a0->mUnk_1800 = v1->mUnk_04->mUnk_02;
    if ((v2->mUnk_06 & 1) != 0) {
        a0->mUnk_1800 = a0->mUnk_1800 - 3;
    }
    a0->mUnk_1804 = a0->mUnk_1800;
    if ((v2->mUnk_06 & 4) != 0) {
        a0->mUnk_1804 = 1;
    }
    a0->mUnk_180c = 0;
    a0->mUnk_17fc = 0;
}

void func_ov003_020da414(u8 *a0) {
    func_ov003_020dafcc((s32) (a0 + 4));
    func_ov003_020dc360(a0 + 5648);
    *a0 = 1;
}

struct Unk020108b8_4 {
    /* 0000 */ struct Unk02010b3cB *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ UnkStruct_020126e4 mUnk_20;
    /* 00b0 */ UnkStruct_020139a0 mUnk_b0;
    /* 00f0 */ struct UnkS32x8 mUnk_f0;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ s32 mUnk_118;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ u8 pad_134[0x8];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0x4];
    /* 0148 */ Unk020114d4 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_30 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ u8 pad_7e4[0x10];
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ u16 mUnk_7fc;
    /* 07fe */ u16 mUnk_7fe;
    /* 0800 */ u16 mUnk_800;
    /* 0802 */ u16 mUnk_802;
    /* 0804 */ struct Unkov002_020ea6c4 *mUnk_804;
    /* 0808 */ s32 mUnk_808;
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ s32 mUnk_810;
    /* 0814 */ s32 mUnk_814;
    /* 0818 */ s32 mUnk_818;
    /* 081c */ s32 mUnk_81c;
    /* 0820 */ s32 mUnk_820;
    /* 0824 */ u8 mUnk_824[0xc];
    /* 0830 */ s32 mUnk_830;
    /* 0834 */ u8 pad_834[0x4];
    /* 0838 */ struct Unkov002_02117438 *mUnk_838;
    /* 083c */ s32 mUnk_83c;
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ s32 mUnk_844;
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ u16 mUnk_85c;
    /* 085e */ u8 mUnk_85e;
    /* 085f */ u8 mUnk_85f;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ u8 pad_864[0xe0];
    /* 0944 */ s32 mUnk_944;
    /* 0948 */ s32 mUnk_948;
    /* 094c */ s32 mUnk_94c;
    /* 0950 */ s32 mUnk_950;
    /* 0954 */ s16 mUnk_954;
    /* 0956 */ s16 mUnk_956;
    /* 0958 */ s16 mUnk_958;
    /* 095a */ s16 mUnk_95a;
    /* 095c */ u8 pad_95c[0x1a4];
    /* 0b00 */ u8 mUnk_b00[0xc5];
    /* 0bc5 */ u8 mUnk_bc5;
    /* 0bc6 */ u8 pad_bc6[0x2];
    /* 0bc8 */ s32 mUnk_bc8;
    /* 0bcc */ u8 pad_bcc[0x4];
    /* 0bd0 */ u8 mUnk_bd0;
    /* 0bd1 */ u8 pad_bd1[0x1];
    /* 0bd2 */ s8 mUnk_bd2;
    /* 0bd3 */ s8 mUnk_bd3;
    /* 0bd4 */ s16 mUnk_bd4;
    /* 0bd6 */ u8 pad_bd6[0x32];
    /* 0c08 */ struct Unkov002_020fcc00B *mUnk_c08;
    /* 0c0c */ u8 pad_c0c[0x414];
    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x40f];
    /* 1434 */ struct Unkov003_020daff8B *mUnk_1434;
    /* 1438 */ u8 pad_1438[0x128];
    /* 1560 */ s32 mUnk_1560;
    /* 1564 */ u8 pad_1564[0xc];
    /* 1570 */ s32 mUnk_1570;
    /* 1574 */ u8 pad_1574[0x20];
    /* 1594 */ s32 mUnk_1594;
    /* 1598 */ s32 mUnk_1598;
    /* 159c */ u8 pad_159c[0x6a];
    /* 1606 */ u8 mUnk_1606;
    /* 1607 */ u8 pad_1607[0x1];
    /* 1608 */ s32 mUnk_1608;
    /* 160c */ class CCapturePichuSupportBigIcon mUnk_160c;
    /* 17f8 */ s32 mUnk_17f8;
    /* 17fc */ u8 pad_17fc[0x3c];
    /* 1838 */ s32 mUnk_1838;
    /* 183c */ s32 mUnk_183c;
    /* 1840 */ u8 pad_1840[0x4];
    /* 1844 */ s32 mUnk_1844;
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ struct Unk020c15a8 *mUnk_184c;
    /* 1850 */ u8 pad_1850[0x268];
    /* 1ab8 */ s32 mUnk_1ab8;
    /* 1abc */ u8 pad_1abc[0x4];
    /* 1ac0 */ s32 mUnk_1ac0;
    /* 1ac4 */ u8 pad_1ac4[0x1174];
    /* 2c38 */ struct Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x10c];
    /* 2d48 */ struct Unkov023_020d57e8 *mUnk_2d48;
    /* 2d4c */ s32 mUnk_2d4c;
    /* 2d50 */ u8 pad_2d50[0x4];
    /* 2d54 */ s32 mUnk_2d54;
    /* 2d58 */ s32 mUnk_2d58;
    /* 2d5c */ u8 pad_2d5c[0x288];
    /* 2fe4 */ struct Unkov003_020f8770 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct UnkS32x8 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ class UnkStruct_020b617c *mUnk_3ff4;
};

struct Unkov003_020da43c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk020108b8_4 mUnk_04;
};

void func_ov003_020da43c(Unkov003_020da43c *a0) {
    if (func_ov003_020d40e0((Unkov003_020f93e4Y *) (data_ov003_0211e224).mUnk_00) != 0) {
        return;
    }
    if (data_020b797c.mUnk_85 == 0) {
        return;
    }
    data_020b617c.func_02021d6c(0xd2);
    data_020b617c.func_02021d6c(0xbc);
    func_ov003_020daef8((Unkov003_020daef8X *) &a0->mUnk_04);
    func_ov003_020daff8((Unkov003_020daff8W *) &a0->mUnk_04);
    a0->mUnk_04.mUnk_160c.func_ov003_020dc34c();
    a0->mUnk_04.mUnk_160c.func_ov003_020dc364();
    a0->mUnk_04.mUnk_17f8 = a0->mUnk_04.mUnk_17f8 | 1;
}

void Unkov003_020da348::func_ov003_020da4c8(s32 a1) {
    s32 v1;
    struct Unk020031ac b0;

    v1 = (mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return;
    }
    mUnk_04.func_v2(a1);
    mUnk_1610.func_v2(a1);
    switch (mUnk_00) {
        case 1: {
            s32 v2 = (mUnk_17fc & 2) != 0;
            if (v2 != 0) {
                mUnk_180c = 0;
            }
            if (func_ov003_020da8bc() == 1) {
                mUnk_1610.func_ov003_020dc884();
                mUnk_00 = 2;
                mUnk_17fc |= 0x40;
            }
            break;
        }
        case 2: {
            s32 v3 = (mUnk_1610.mUnk_1d8 & 2) != 0;
            if (v3 == 1) {
                mUnk_00 = 7;
            }
            break;
        }
        case 7: {
            s32 v4 = mUnk_1610.mUnk_1dc == 8;
            if (v4 == 1) {
                mUnk_17fc |= 8;
                mUnk_04.mUnk_1e8 |= 0x10;
                mUnk_04.func_v9(mUnk_1610.func_v11()->mUnk_00, 0xc0000);
                b0.mUnk_00 = 0x80000;
                b0.mUnk_04 = 0x60000;
                func_02013e24((Unk02013b3c *) &mUnk_04.mUnk_f0, 0x40000, 0, 0x2d);
                data_020b617c.func_02021c60(data_ov003_0211e538.mUnk_04->mUnk_06, 0x2d);
                mUnk_04.mUnk_b0.func_020139a0(&b0, 0x2d);
                mUnk_00 = 3;
            }
            break;
        }
        case 3: {
            s32 v5 = (mUnk_1610.mUnk_1d8 & 1) != 0;
            if (v5 == 0) {
                mUnk_17fc &= ~8;
                mUnk_04.func_ov003_020db394(mUnk_1610.func_v11()->mUnk_00, 0);
                mUnk_00 = 4;
            }
            break;
        }
        case 4: {
            s32 v6 = mUnk_04.mUnk_1e4 != 0;
            if (v6 == 0) {
                mUnk_17fc &= ~0x40;
                mUnk_00 = 1;
            }
            break;
        }
        case 8: {
            s32 v7 = (mUnk_17fc & 8) != 0;
            if (v7 == 1) {
                s32 v8 = (mUnk_1610.mUnk_1d8 & 1) != 0;
                if (v8 == 0) {
                    mUnk_17fc &= ~8;
                    mUnk_04.func_ov003_020db394(mUnk_1610.func_v11()->mUnk_00, 0);
                    mUnk_04.func_ov003_020db504();
                    mUnk_00 = 9;
                }
            }
            break;
        }
        case 9: {
            s32 v9 = mUnk_04.mUnk_1e4 != 0;
            if (v9 == 0) {
                s32 v10 = (mUnk_17fc & 0x20) != 0;
                if (v10 != 0) {
                    s32 v11 = (mUnk_17fc & 0x40) != 0;
                    if (v11 != 0) {
                        mUnk_1610.func_ov003_020dc938();
                        mUnk_00 = 2;
                    } else {
                        mUnk_00 = 1;
                    }
                    mUnk_17fc &= ~0x30;
                }
            }
            break;
        }
    }
    mUnk_17fc &= ~2;
}

s32 func_02021c60(...);

s32 Unkov003_020da348::func_ov003_020da83c() {
    s32 v1;
    CActor *v2;
    CActor *v3;

    v1 = (mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return v1;
    }
    v2 = &mUnk_04;
    v2->func_v3();
    v3 = &mUnk_1610;
    v3->func_v3();
}

void Unkov003_020da348::func_ov003_020da888(s32 a1) {
    s32 v1;

    v1 = (mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return;
    }
    mUnk_1610.mUnk_1d4 = a1;
    mUnk_17fc = mUnk_17fc | 4;
}

s32 Unkov003_020da348::func_ov003_020da8bc() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v8;
    s32 v6;
    s32 v5;
    s32 v7;
    s32 v9;
    s32 v10;

    if ((data_ov003_0211e224.mUnk_00->mUnk_2d & 1) == 1) {
        v1 = (mUnk_17fc & 4) != 0;
        if (v1 == 0) {
            return 0;
        }
        mUnk_17fc = mUnk_17fc & ~4;
        return 1;
    }
    v2 = mUnk_180c;
    if (v2 != 0) {
        mUnk_180c = v2 - 1;
    } else {
        mUnk_180c = data_ov003_0211e538.mUnk_04->mUnk_04;
        v3 = mUnk_1808;
        if (data_ov003_0211e22c->func_ov003_020f3bb0() != 0) {
            v3 <<= 1;
        }
        v4 = mUnk_1804;
        v5 = *(s32 *) func_ov003_020d0fc4();
        v6 = 0;
        v7 = ((CCapturePlayer *) v5)->mUnk_1e;
        v8 = 0;
        if (v7 > 0) {
            do {
                v8++;
                v9 = ((CCapturePlayer *) v5)->mUnk_20[0].mUnk_0b;
                v5 += 0xe;
                v10 = v9 == 0;
                if (v10 == 0) {
                    v6++;
                }
            } while (v8 < v7);
        }
        v4 -= 7 - v6;
        if (v4 < 1) {
            v4 = 1;
        }
        if (MATH_Rand16_i(&gRandContext, v4) < v3) {
            mUnk_1804 = mUnk_1800;
            return 1;
        }
    }
    return 0;
}

s32 Unkov003_020da348::func_ov003_020daa18() {
    s32 v1;

    v1 = (mUnk_17fc & 1) != 0;
    if (v1 == 0) {
        return 0;
    }
    return (mUnk_1610.mUnk_1d8 & 2) != 0;
}

s32 Unkov003_020da348::func_ov003_020daa50() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = (mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return v1;
    }
    v2 = mUnk_17fc & ~0x20;
    mUnk_17fc = v2;
    v3 = (v2 & 0x10) != 0;
    if (v3 != 0) {
        return v3;
    }
    v4 = mUnk_17fc | 0x10;
    mUnk_17fc = v4;
    v5 = (v4 & 8) != 0;
    if (v5 != 0) {
        mUnk_00 = 8;
        return 8;
    }
    mUnk_04.func_ov003_020db504();
    mUnk_1610.func_ov003_020dc90c();
    mUnk_00 = 9;
    return 9;
}

void Unkov003_020da348::func_ov003_020daae4() {
    CActor *v1;
    CActor *v2;

    v1 = &mUnk_1610;
    v1->func_v7();
    v2 = &mUnk_04;
    v2->func_v7();
    mUnk_00 = 9;
}

void Unkov003_020da348::func_ov003_020dab1c() {
    mUnk_17fc = mUnk_17fc | 0x20;
    mUnk_00 = 9;
}

void Unkov003_020da348::func_ov003_020dab38() {
    s32 v1;

    v1 = (mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return;
    }
    func_ov003_020dbd2c((Unkov003_020dbd2cW *) &mUnk_04);
}

s32 func_ov003_020f88bc(...);

struct Unk02052d68;

struct Unk02052d68 *func_02052d68(...);

struct Unkov003_020daef8Z {
    /* 00 */ u8 pad_00[0x4a];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
};

struct Unkov003_020daef8X {
    /* 000 */ s32 pad_00[119];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[1];
    /* 1f0 */ u16 mUnk_1f0;
    /* 1f2 */ u16 mUnk_1f2;
    /* 1f4 */ s32 pad_1f4[1];
    /* 1f8 */ struct Unkov003_020daef8Z *mUnk_1f8;
    /* 1fc */ s32 pad_1fc[117];
    /* 3d0 */ CPokemonSkill mUnk_3d0;
};

extern u16 data_ov003_0211b044[];
