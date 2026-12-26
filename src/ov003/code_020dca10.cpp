#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_0205787c.h"
#include "ov003/code_020d0c58.h"
#include "main/code_02013b3c.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov002/code_020d6408.h"
#include "unk_virtuals.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020eb170.h"
#include "main/code_020528fc.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "main/code_02058300.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020e3874.h"
#include "main/code_02012214.h"
#include "main/code_02057ec8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_02062d28.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020de234.h"
#include "ov003/code_020deddc.h"
#include "main/code_0206149c.h"
#include "main/code_02059f14.h"
#include "ov002/code_02119a50.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_02045bb4.h"
#include "main/code_0204d88c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f3408.h"
#include "main/code_02003060.h"
#include "ov003/code_020e062c.h"
#include "ov003/code_020e12f8.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e8508.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "ov003/code_020e54e4.h"
#include "main/code_02001000.h"
#include "main/code_02010000.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e6140.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0204fea8.h"
#include "main/code_02022000.h"
#include "main/code_02044308.h"
#include "main/code_0205dd9c.h"
#include "main/code_02041f14.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_0211b408.h"
#include "main/code_0201071c.h"
#include "main/code_02023108.h"
#include "main/code_02056bc8.h"
#include "fixed_arctangent.h"

const s16 data_ov003_021195e0[4] = {1, 20, 180, 50};

const struct Unkov003_021195e8 data_ov003_021195e8[4] = {
    {0, 120, 3276, 3276, 60},
    {0, 120, 1228, 1228, 60},
    {3, 120, 819, 819, 60},
    {259, 120, 8192, 8192, 60},
};

void CCapturePichuSupportBigIcon::func_ov003_020dca10() {
    mUnk_1e4 = 0x8000;
    mUnk_1e8 = 0x800;
}

void CCapturePichuSupportBigIcon::func_ov003_020dca24() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_1e8;
    if (v1 == 0) {
        return;
    }
    v2 = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08;
    v3 = mUnk_1e4 - v1;
    mUnk_1e4 = v3;
    v4 = v2 + v3;
    if (v4 < 0) {
        v4 = 0;
        mUnk_1e8 = v4;
    } else if (v4 > 0x28000) {
        v4 = (v4 - 0x28000 >> 1) + 0x28000;
    }
    mUnk_f0.mUnk_04 = v4;
}

struct Unk020b617c_23 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ UnkStruct_020126e4 mUnk_20;
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ Unk020114d4 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_30 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_23 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ Unkov002_020ec2b4 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ Unk02056300 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unkov003_020dca70Z {
    /* 0000 */ s32 pad_00[94];
    /* 0178 */ s32 mUnk_178;
    /* 017c */ s32 pad_17c[2412];
    /* 272c */ s32 mUnk_272c;
};

s32 CCapturePichuSupportBigIcon::func_ov003_020dca70() {
    struct Unkov003_020dca70Z *v1;
    s32 v2 __attribute__((aligned(4)));

    v1 = *((struct Unkov003_020dca70Z * *(*) (...)) func_ov003_020d0fc4)();
    v2 = v1->mUnk_178 != 0;
    if (v2 != 0 || (v1->mUnk_272c == 0) == 0 || (*(Unk020b617c_23 **) &data_020bd31c)->mUnk_1000.mUnk_614 != 1) {
        return 1;
    }
    return 0;
}

void CCapturePichuSupportBigIcon::func_v7() {
    CCapturePichuSupportBigIcon *a0 = this;
    ((UnkVirtuals *) a0)->func_v8(0xc0000, 0xf0000, 0);
    a0->mUnk_148.mUnk_18 = 0x1000;
    a0->mUnk_148.mUnk_1c = 0x1000;
    a0->mUnk_f0.func_02013d90(0, 0, 0);
    a0->mUnk_1e8 = 0;
    a0->mUnk_1d8 = 0;
    ((CActor *) a0)->CActor::func_v2(1);
}

Unkov003_020dcb38::Unkov003_020dcb38() {
    mUnk_00 = (struct Unkov003_020db71cB *) data_ov003_021195e8;
    mUnk_04 = (struct Unkov003_020da39cB *) data_ov003_021195e0;
}

Unkov003_020dcb38::~Unkov003_020dcb38() {}

CCapturePlayer::CCapturePlayer() : mUnk_160(0) {
    mUnk_159 = 0;
    mUnk_33ac = 0;
    mUnk_33a8 = 0;
    mUnk_44b4 = 0;
    mUnk_44b0 = 0;
}

inline Unkov003_020dcc80::Unkov003_020dcc80() {}

inline CCaptureDeltaLine::CCaptureDeltaLine() {}

inline CCaptureLineParticle::CCaptureLineParticle() : mUnk_1d4(2) {}

extern u8 data_ov003_0211b500[];

inline UnkStruct_020dce30::UnkStruct_020dce30() : mUnk_200(0) {
    mUnk_00 = 0x1000;
}

inline CCaptureDeltaChargePoint::CCaptureDeltaChargePoint() {}

CCapturePlayer::~CCapturePlayer() {
    func_ov003_020dd640(this);
}

struct Unkov003_020dd34cZ {
    /* 00 */ s32 pad_00[2];
};

struct Unkov003_020dd34cY;

struct Unkov003_020dd34cX {
    /* 0000 */ struct Unkov003_020dd34cZ mUnk_00[1];
    /* 0008 */ u8 pad_08[0x1];
    /* 0009 */ u8 mUnk_09;
    /* 000a */ u8 mUnk_0a;
    /* 000b */ u8 mUnk_0b;
    /* 000c */ u8 mUnk_0c;
    /* 000d */ u8 pad_0d[0x1];
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u8 pad_12[0x8];
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 mUnk_1e;
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x6e];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u8 pad_90[0x2];
    /* 0092 */ u16 mUnk_92;
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u8 pad_96[0x42];
    /* 00d8 */ s32 mUnk_d8;
    /* 00dc */ s32 mUnk_dc;
    /* 00e0 */ s32 mUnk_e0;
    /* 00e4 */ u16 mUnk_e4;
    /* 00e6 */ u8 mUnk_e6;
    /* 00e7 */ u8 mUnk_e7;
    /* 00e8 */ u8 mUnk_e8;
    /* 00e9 */ u8 mUnk_e9;
    /* 00ea */ u8 mUnk_ea;
    /* 00eb */ u8 pad_eb[0x1];
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ u8 pad_f8[0x16];
    /* 010e */ u16 mUnk_10e;
    /* 0110 */ s32 pad_110[1];
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ u16 mUnk_118;
    /* 011a */ u16 mUnk_11a;
    /* 011c */ s32 pad_11c[7];
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 pad_13c[1];
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0x16];
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 pad_15b[0x15];
    /* 0170 */ struct Unkov003_020dd34cY *mUnk_170;
    /* 0174 */ s32 pad_174[24];
    /* 01d4 */ u8 mUnk_1d4[0x3c];
    /* 0210 */ u8 mUnk_210[0x2c];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ s32 pad_240[2360];
    /* 2720 */ u8 mUnk_2720;
    /* 2721 */ u8 pad_2721[0xb];
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ s32 pad_2734[2];
    /* 273c */ u8 mUnk_273c[0xc6c];
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ s32 mUnk_33ac;
    /* 33b0 */ s32 mUnk_33b0;
    /* 33b4 */ s32 pad_33b4[1087];
    /* 44b0 */ s32 mUnk_44b0;
    /* 44b4 */ s32 pad_44b4[2];
    /* 44bc */ s32 mUnk_44bc;
    /* 44c0 */ s32 mUnk_44c0;
    /* 44c4 */ s32 mUnk_44c4;
    /* 44c8 */ s32 mUnk_44c8;
};

struct func_ov003_020dd34c_pair {
    s32 x, y;
};

void func_ov003_020dd34c(Unkov003_020dd34cX *a0, s32 a1) {
    struct Unkov003_020dd34cY **v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    a0->mUnk_09 = 0;
    a0->mUnk_0a = 0;
    a0->mUnk_0b = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_138 = a0->mUnk_140 = 0xff;
    a0->mUnk_92 = 0;
    a0->mUnk_94 = 0;
    a0->mUnk_0e = 0xf;
    a0->mUnk_1e = 0;
    a0->mUnk_1f = -1;
    a0->mUnk_1a = 0;
    a0->mUnk_44c8 = *(s32 *) &data_ov003_0211e224;
    if (a1 == 0) {
        return;
    }
    v1 = &a0->mUnk_170;
    ((UnkVirtuals *) v1)->func_v2(0x100);
    ((CCaptureCircle *) a0->mUnk_1d4)->func_ov003_020e725c(0x100);
    func_ov003_020e78a0(a0->mUnk_210);
    a0->mUnk_15a = 0;
    a0->mUnk_23f = 0;
    a0->mUnk_8e = 0;
    a0->mUnk_2720 = 0;
    ((Unkov003_020e92ac *) a0->mUnk_273c)->func_ov003_020e92c8((Unkov003_020e9580B *) a0);
    a0->mUnk_1b = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_1d = 0;
    a0->mUnk_10 = 0x1c0;
    a0->mUnk_e0 = 0;
    a0->mUnk_e6 = 0;
    a0->mUnk_e4 = 0;
    a0->mUnk_d8 = 0;
    a0->mUnk_dc = 0;
    a0->mUnk_e7 = 0;
    a0->mUnk_e8 = 0;
    a0->mUnk_e9 = 0;
    a0->mUnk_ea = 0;
    for (v2 = 0; v2 < 8; v2++) {
        ((func_ov003_020dd34c_pair *) ((u8 *) a0 + 0x98))[v2].x = 0;
        ((func_ov003_020dd34c_pair *) ((u8 *) a0 + 0x98))[v2].y = 0;
    }
    a0->mUnk_10e = 0;
    a0->mUnk_114 = 0;
    a0->mUnk_118 = 0;
    a0->mUnk_11a = 0;
    a0->mUnk_ec = a0->mUnk_f0 = a0->mUnk_f4 = 0;
    a0->mUnk_44bc = (*(s32 *) &data_020bd31c);
    a0->mUnk_272c = 0;
    a0->mUnk_2730 = 0;
    a0->mUnk_44c0 = (*(s32 *) &data_ov003_0211e230);
    a0->mUnk_44c4 = (*(s32 *) &data_ov003_0211e234);
    v4 = (s32) new UnkStruct_0205aec4;
    a0->mUnk_44b0 = v4;
    func_0205aea4((Unk0205aea4 *) v4, 2);
    if (((CCaptureContext *) a0->mUnk_44c8)->func_ov003_020d4088() == 0) {
        if (func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8) != 0) {
            func_ov003_020ed18c((Unkov003_020ed18c *) (s32) func_ov003_020e0518((void *) a0));
            v4 = func_ov003_020d40e0((Unkov003_020f93e4Y *) a0->mUnk_44c8) == 0;
            v5 = (s32) new Unkov003_020eb7c4();
            a0->mUnk_33ac = v5;
            func_ov003_020eb850((Unkov003_020eb7c4 *) a0->mUnk_33ac, (s32) 7, (s32) a0, (s32) v4);
            v6 = (s32) new Unkov003_020da348;
            a0->mUnk_33b0 = v6;
            func_ov003_020da39c((Unkov003_020da39c *) v6);
            v7 = (s32) new UnkStruct_020d4908;
            a0->mUnk_33a8 = v7;
        } else {
            v8 = (s32) new Unkov003_020eb7c4();
            a0->mUnk_33ac = v8;
            func_ov003_020eb850((Unkov003_020eb7c4 *) a0->mUnk_33ac, (s32) 1, (s32) a0, (s32) 1);
        }
    } else {
        v9 = (s32) new UnkStruct_020d4908;
        a0->mUnk_33a8 = v9;
        func_ov003_020d4774(v9);
    }
    if (func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8) == 0) {
        a0->mUnk_23c = 0;
        a0->mUnk_23d = 0;
    }
}

Unkov003_020dcb38 data_ov003_0211e538;

struct Unkov003_0211e6a4_2;

void func_ov003_020dd640(CCapturePlayer *a0) {
    CCaptureStylerLine *v1;
    CCaptureContext *v2;
    s32 v3;
    struct Unk0205b1f8 *v4;
    struct Unkov003_020da348 *v5;
    struct Unkov003_020ead48 *v6;
    struct Unk0205b08c *v7;

    a0->mUnk_160 = 0;
    func_ov003_020e78b8((Unkov003_020e78b8Z *) &a0->mUnk_210);
    a0->mUnk_1d4.func_ov003_020e72c4();
    v1 = &a0->mUnk_170;
    v1->func_v3();
    v2 = a0->mUnk_44c8;
    if (v2 != 0 && v2->func_ov003_020d4088() == 0) {
        v3 = a0->mUnk_159 == 1;
        if (v3 != 0) {
            func_ov003_020ed1d0((Unkov003_020ed1d0 *) (Unkov003_0211e6a4_2 *) func_ov003_020e0518(a0));
        }
    }
    v4 = a0->mUnk_33a8;
    if (v4 != 0) {
        delete (UnkStruct_020d4908 *) v4;
        a0->mUnk_33a8 = 0;
    }
    v5 = a0->mUnk_33b0;
    if (v5 != 0) {
        delete v5;
        a0->mUnk_33b0 = 0;
    }
    v6 = a0->mUnk_33ac;
    if (v6 != 0) {
        delete (Unkov003_020eb7c4 *) v6;
        a0->mUnk_33ac = 0;
    }
    v7 = a0->mUnk_44b0;
    if (v7 != 0) {
        delete (UnkStruct_0205aec4 *) v7;
        a0->mUnk_44b0 = 0;
    }
    a0->mUnk_273c.func_ov003_020e92f4();
}

struct Unk020b79e8_m {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x6];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 pad_18[0x3];
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20[10];
};

void CCapturePlayer::func_v10(s32 a1) {
    struct Unk020b79e8_m *v1;
    s32 v5;
    s32 v3;
    u16 *v4;
    CCaptureContext *v2;
    s32 v6;

    mUnk_158 = a1;
    v1 = (Unk020b79e8_m *) func_ov003_020df8ec();
    if (func_ov003_020d40cc(mUnk_44c8)) {
        v2 = mUnk_44c8;
        if ((v2->mUnk_2d & 1) == 0) {
            for (v3 = 0; v3 < v1->mUnk_1e; v3++) {
                if (v3 == v1->mUnk_1b) {
                    func_v13(v1->mUnk_20[v3], 1);
                } else if (v3 == v1->mUnk_1c) {
                    func_v13(v1->mUnk_20[v3], 2);
                } else {
                    func_v13(v1->mUnk_20[v3], 0);
                }
            }
        } else {
            v4 = &v2->mUnk_b4;
            v5 = 0;
            v6 = v2->mUnk_b4;
            if (v6 > 0) {
                do {
                    func_v13(v4[v5 + 1], 0);
                    v5++;
                } while (v5 < *v4);
            }
        }
    } else {
        ::func_ov003_020e00f8(this, v1->mUnk_20[0]);
    }
    func_ov003_020dd8c8(this);
}

void func_ov003_020dd8c8(CCapturePlayer *a0) {
    CCaptureActorDataManage *v1;
    Unk02010668 *v2;
    s32 v3;
    Unk02010668 *v4;
    s32 v5;
    CCaptureLineParticle *v7;
    CCaptureLineParticle *v8;
    CActor *v9;
    struct Unkov003_020da348 *v10;
    struct Unk0205b1f8 *v11;
    CActor *v12;

    v1 = &data_ov003_0211e4dc;
    func_ov003_020df904((CCapturePlayer *) a0, 0);
    v2 = (Unk02010668 *) func_0200e61c(v1, 0x18ff, 0xff, 0x65);
    func_ov003_020e6f5c((Unkov003_020e6f5c_14 *) &a0->mUnk_4088, (Unk02010668 *) v2);
    func_ov003_020e6f5c((Unkov003_020e6f5c_14 *) &a0->mUnk_428c, (Unk02010668 *) v2);
    v3 = a0->mUnk_158;
    func_ov003_020e6f9c(&a0->mUnk_4088, v3);
    func_ov003_020e6f9c(&a0->mUnk_428c, v3);
    a0->mUnk_170.func_ov003_020e53e0(v2);
    a0->mUnk_170.mUnk_54 = 0x7fff;
    func_ov003_020e53e8((Unkov003_020e53e8Z *) &a0->mUnk_170, v3);
    if (!func_ov003_020d40cc(a0->mUnk_44c8)) {
        a0->mUnk_3764.func_02010668(v2, 0);
        a0->mUnk_3764.mUnk_148.mUnk_21 = v3;
        a0->mUnk_3764.mUnk_128 = 1;
        a0->mUnk_3764.mUnk_130 = 0x845;
    } else {
        v4 = (Unk02010668 *) func_0200e61c(v1, 0x100016f, 7, 0x45);
        a0->mUnk_3764.func_02010668(v4, 0);
        a0->mUnk_3764.mUnk_128 = 1;
        a0->mUnk_3764.mUnk_130 = 0x845;
        a0->mUnk_3eb4.func_02010668(v4, 0);
        a0->mUnk_3eb4.mUnk_12c = -1;
    }
    Unk02010668 *v6 = (Unk02010668 *) func_0200e61c(v1, 0x18e0, 1, 0x45);
    v7 = a0->mUnk_240;
    for (v5 = 0; v5 < 0x14; v5++) {
        v7->func_02010668(v6, 0);
        v8 = v7;
        v8->func_v5(1, 0);
        v7++;
    }
    a0->mUnk_3938.mUnk_128 = 1;
    a0->mUnk_3938.mUnk_130 = 0x841;
    ((UnkStruct_0205afe4 *) a0->mUnk_44b0)->func_0205afe4(0x1000161, (struct Unk0200e61cY *) &data_ov003_0211e4dc, 0);
    func_0205b294((Unk0205b294 *) a0->mUnk_44b0, 0x8a8);
    a0->mUnk_3ce0.func_02010668(func_0200e61c(v1, 0x1000161, 0x3ff, 0x45), 0);
    a0->mUnk_3ce0.mUnk_128 = 1;
    a0->mUnk_3ce0.mUnk_130 = 0x841;
    v9 = &a0->mUnk_3ce0;
    v9->func_v5(0x400, 1);
    v10 = a0->mUnk_33b0;
    if (v10 != 0) {
        func_ov003_020da43c((Unkov003_020da43c *) v10);
    }
    v11 = a0->mUnk_33a8;
    if (v11 != 0) {
        func_ov003_020d4774((s32) v11);
    }
    if (!func_ov003_020d40cc(a0->mUnk_44c8)) {
        a0->mUnk_33b4 = (Unk02010668 *) func_0200e61c(v1, 0x18da, 1, 0x45);
        a0->mUnk_3b0c.func_02010668(func_0200e61c(v1, 0x18e1, 1, 0x45), 0);
        v12 = &a0->mUnk_3b0c;
        v12->func_v5(1, 1);
        a0->mUnk_3b0c.mUnk_128 = 1;
        a0->mUnk_3b0c.mUnk_130 = 0x841;
        return;
    }
    a0->mUnk_33b4 = (Unk02010668 *) func_0200e61c(v1, 0x100016f, 7, 0x45);
}

struct Unkov003_020ddbf0V {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x33];
};

struct Unkov003_020ddbf0U {
    /* 00 */ u8 pad_00[0x86];
    /* 86 */ struct Unkov003_020ddbf0V mUnk_86[1];
};

static inline BOOL func_ov003_020ddbf0_inline(struct Unkov003_020ed9f4 *p) {
    return p->mUnk_04 >= 1;
}

static inline BOOL func_ov003_020ddbf0_inline2(CCapturePlayer *p) {
    return p->mUnk_159 == 1;
}

static inline class CCapturePlayer *func_ov003_020ddbf0_find(CCapturePlayer *a) {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *p = (CCapturePlayer *) a->mUnk_44c0->mUnk_00[i];
        if (p && p->mUnk_159 == 1) {
            return p;
        }
    }
    return 0;
}

// non-matching: regs
void CCapturePlayer::func_v12(s32 a1, s32 a2) {
    CPlayerGauge *v2;
    s32 v3;

    mUnk_158 = a1;
    mUnk_15d = 0xff;
    mUnk_15c = 0xff;
    mUnk_159 = a2;
    switch (a2 & 0xff) {
        case 0:
            break;
        case 3:
            break;
        case 1:
            mUnk_170.mUnk_54 = 0x7fff;
            mUnk_170.mUnk_4c = 1;
            mUnk_1d4.mUnk_38 = 0x7fff;
            if (func_ov003_020d40cc(mUnk_44c8) != 0) {
                func_ov003_020dde30(this);
                mUnk_1b = 0;
                mUnk_1c = 0;
                mUnk_1d = 0;
                mUnk_15a = 0;
                mUnk_23f = 0;
                mUnk_8e = 0;
                mUnk_2730 = 0;
                data_ov003_0211e234->func_ov003_020d1168(mUnk_158);
                if (mUnk_33a8 != 0) {
                    func_ov003_020d4e5c(mUnk_33a8);
                }
                mUnk_92 = 0;
            } else {
                func_ov003_020ddf6c();
            }
            mUnk_44bc->mUnk_1650 = func_v8();
            v3 = func_v4();
            v2 = mUnk_44bc;
            v2->func_ov002_020d4140_inline(v3);
            mUnk_44bc->func_0205a2a8(func_v2(), 0);
            func_0205a38c((Unk0205a38cZ *) mUnk_44bc, func_v6());
            if (func_ov003_020d40cc(mUnk_44c8) == 0) {
                if (!func_ov003_020ddbf0_inline(func_ov003_020e0518(this))) {
                    if (func_ov003_020ddbf0_inline2(this)) {
                        func_ov003_020ed3e0((Unkov003_020ed3e0 *) func_ov003_020e0518(this), mUnk_20[0].mUnk_00, 0);
                        func_ov003_020ed230((Unkov003_020ed230 *) func_ov003_020e0518(this));
                    }
                }
            }
            {
                struct Unkov003_020ddbf0U *u = (Unkov003_020ddbf0U *) &data_020b797c;
                struct Unkov003_020d1d38T *t = &data_020b7ad8;
                class CCapturePlayer *e = func_ov003_020ddbf0_find(this);
                t->mUnk_33 = u->mUnk_86[e->mUnk_158].mUnk_00;
            }
            break;
        case 2:
            func_ov003_020ddf6c();
            break;
    }
}

void func_ov003_020dde30(CCapturePlayer *a0) {
    struct Unk020b79e8_m *v1;
    CCaptureContext *v2;
    s32 v3;

    v1 = (Unk020b79e8_m *) a0->func_ov003_020df8ec();
    a0->mUnk_08 = v1->mUnk_08;
    a0->mUnk_04 = v1->mUnk_00;
    a0->func_v3(v1->mUnk_09);
    a0->func_v5(v1->mUnk_0a);
    a0->func_v7(v1->mUnk_0b);
    a0->func_v9(v1->mUnk_0c);
    a0->mUnk_0e = v1->mUnk_04;
    a0->mUnk_14 = v1->mUnk_0d;
    v2 = (*(Unkov003_0211e224 *) &data_ov003_0211e224).mUnk_00;
    if ((v2->mUnk_2d & 1) != 0) {
        v3 = v2->mUnk_c4 != 0;
        a0->mUnk_14 = v3;
    }
    a0->mUnk_8c = 1;
    a0->mUnk_10 = v1->mUnk_06;
    a0->mUnk_12 = v1->mUnk_15;
    a0->mUnk_15 = v1->mUnk_14;
    a0->mUnk_18 = v1->mUnk_17;
    a0->mUnk_17 = v1->mUnk_16;
    if (v1->mUnk_1e != 0) {
        a0->mUnk_98.mUnk_51 = 1;
    }
    if ((data_020b797c.mUnk_142 & 1) != 0) {
        a0->mUnk_98.mUnk_52 = 1;
    }
    a0->mUnk_44b4 = (int) (data_020bd41c.func_0205f3c4(a0->mUnk_08));
}

s32 func_ov003_020ddf6c(CCapturePlayer *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    a0->func_ov003_020df8ec();
    a0->mUnk_08 = 1;
    a0->mUnk_44b4 = (int) (data_020bd41c.func_0205f3c4(1));
    a0->mUnk_14 = 1;
    func_ov003_020ffa44((CCaptureContext *) (CCaptureContext *) data_ov003_0211e224.mUnk_00);
    v1 = data_020b874c.mUnk_10a0[a0->mUnk_158].mUnk_02;
    a0->mUnk_0e = ((UnkStruct_020bd4e8 *) data_020bd4e8)->func_0205f660(v1);
    a0->mUnk_15 = ((UnkStruct_020bd4e8 *) data_020bd4e8)->func_0205f678((s32) v1);
    a0->mUnk_12 = ((UnkStruct_020bd4e8 *) data_020bd4e8)->func_0205f680(v1);
    a0->mUnk_18 = ((UnkStruct_020bd4e8 *) data_020bd4e8)->func_0205f690(v1);
    a0->mUnk_10 = ((UnkStruct_020bd4e8 *) data_020bd4e8)->func_0205f658(v1);
    a0->mUnk_19 = ((UnkStruct_020bd4e8 *) data_020bd4e8)->func_0205f688(v1);
    v2 = a0->mUnk_159;
    if (v2 != 1) {
        return v2;
    }
    v3 = (data_020b874c.mUnk_1058 & 8) != 0;
    if (v3 != 0) {
        v3 = 4;
        a0->mUnk_1a = v3;
    }
    return v3;
}

void func_ov003_020de054(CCapturePlayer *a0) {
    CCaptureStylerLine *v1;
    CActor *v2;

    a0->mUnk_1b = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_1d = 0;
    if (a0->mUnk_159 == 1) {
        data_ov003_0211e234->func_ov003_020d1168(a0->mUnk_158);
    }
    v1 = &a0->mUnk_170;
    v1->func_v6();
    a0->mUnk_170.mUnk_48 = 0;
    a0->mUnk_170.mUnk_4a = 0;
    a0->mUnk_8e = 0;
    a0->mUnk_15b = 0;
    a0->mUnk_15a = 0;
    func_ov003_020e26e8((Unkov003_020e26e8Z *) a0, 0);
    a0->mUnk_160 = 0;
    v2 = &a0->mUnk_33bc;
    v2->func_v5(1 << a0->mUnk_158, 0);
    a0->mUnk_273c.func_ov003_020e96cc();
    a0->mUnk_272c = 0;
    if (a0->mUnk_159 == 1) {
        func_ov003_020eda50(func_ov003_020e0518(a0));
    }
    if (a0->mUnk_33ac) {
        a0->mUnk_1f = -1;
        func_ov003_020ec8a8((Unkov003_020ec8a8Z *) a0->mUnk_33ac);
    }
    if (!func_ov003_020d40cc(a0->mUnk_44c8)) {
        a0->mUnk_23c = 0;
        a0->mUnk_23d = 0;
    }
}

void CCapturePlayer::func_v11(s32 a1) {
    s32 v1;
    s32 v2;
    u8 b0[12];

    v1 = (s32) data_ov003_0211e234;
    func_ov003_020de234();
    func_ov003_020de400();
    func_ov003_020df100(a1);
    func_ov003_020de690(a1);
    func_ov003_020de60c();
    v2 = mUnk_272c;
    switch (v2) {
        case 0:
            func_ov003_020de9c0(a1, v1, (s32) b0);
            break;
        case 1:
            (void) func_ov003_020deddc((CCapturePlayer *) this, a1);
            break;
        case 2:
            func_ov003_020deff8(a1);
            break;
    }
    func_ov003_020de69c(a1);
    if (func_ov003_020d40cc((CCaptureContext *) mUnk_44c8) == 0) {
        func_ov003_020de920(a1);
    }
    func_ov003_020e34f8();
}

struct Unkov003_020de234Z {
    /* 000 */ u8 pad_00[0xed9];
    /* ed9 */ u8 mUnk_ed9;
};

static inline BOOL IsZero234(u8 x) {
    return x == 0;
}
static inline BOOL Ge2_234(u8 x) {
    return x >= 2;
}
void CCapturePlayer::func_ov003_020de234() {
    CCapturePlayer *p = (CCapturePlayer *) (s32) this;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if (((CCaptureContext *) p->mUnk_44c8)->func_ov003_020d4088() != 0) {
        return;
    }
    s32 v1 = p->mUnk_1e;
    v2 = 0;
    v3 = 0;
    if (v1 > 0) {
        v4 = (s32) this;
        do {
            v5 = ((CCapturePlayer *) v4)->mUnk_20[0].mUnk_0b == 0;
            if (v5 == 0) {
                v2 = 1;
                break;
            }
            v3++;
            v4 += 0xe;
        } while (v3 < v1);
    }
    if (p->mUnk_159 == 1) {
        if (v2 == 0 || !IsZero234(((Unkov003_020de234Z *) p->mUnk_33ac)->mUnk_ed9) ||
            !Ge2_234(((struct Unkov003_020ed9f4 *) func_ov003_020e0518((void *) (s32) this))->mUnk_04)) {
            if (data_020bd31c->func_0205a7c0(2) != 0) {
                data_020bd31c->func_0205a6a4(2, 0);
            }
        } else if (data_020bd31c->func_0205a7c0(2) == 0) {
            data_020bd31c->func_0205a6a4(2, 1);
        }
    }
    if (func_ov003_020d40cc(p->mUnk_44c8) == 0) {
        return;
    }
    if ((data_020b797c.mUnk_142 & 2) != 0) {
        return;
    }
    if (data_020b797c.mUnk_0c[0].mUnk_04 == 0xb5) {
        return;
    }
    if (data_ov003_0211e22c->func_ov003_020f3bb0() != 0) {
        if (data_020bd31c->func_0205a7c0(1) == 0) {
            return;
        }
        data_020bd31c->func_0205a6a4(1, 0);
        return;
    }
    if (data_020bd31c->func_0205a7c0(1) != 0) {
        return;
    }
    data_020bd31c->func_0205a6a4(1, 1);
}

void CCapturePlayer::func_ov003_020de400() {
    s32 v1;
    s32 v2;
    u32 v3;
    u32 v4;

    mUnk_13c = mUnk_134;
    mUnk_140 = mUnk_138;
    if (mUnk_16c == 0) {
        return;
    }
    mUnk_134 = mUnk_164.mUnk_00;
    mUnk_138 = mUnk_164.mUnk_04;
    if (this->func_ov003_020e0bac() != 0) {
        if (func_ov003_020e0b88((CSkyCapturePlayer *) this) == 0) {
            v1 = mUnk_134 - mUnk_13c;
            v2 = mUnk_138 - mUnk_140;
            if (v1 != 0 || v2 != 0) {
                mUnk_148 = v1 << 0xc;
                mUnk_14c = v2 << 0xc;
            }
            v3 = mUnk_144;
            if (v3 < 0x400) {
                mUnk_144 = v3 + 1;
            }
            return;
        }
        mUnk_148 = 0;
        mUnk_14c = -0x1000;
        mUnk_144 = 0;
        return;
    }
    if (func_ov003_020e0bc0() != 0) {
        mUnk_144 = 0;
        return;
    }
    v4 = mUnk_144;
    if (v4 < 0x400) {
        mUnk_144 = v4 + 1;
    }
}

static inline void func_ov003_020de4d4_inline(CPlayerGauge *p) {
    if (p->mUnk_1614 == 3) {
        p->mUnk_1618 = 0;
        p->func_0205a3a4(4);
    }
}

s32 func_ov003_020e0bac(...);

s32 CCapturePlayer::func_v15() {
    if (mUnk_159 == 1 && mUnk_272c == 0 && mUnk_16c != 0) {
        if (!func_ov003_020e0bac()) {
            if (mUnk_144 >= 0xa) {
                CPlayerGauge *p = mUnk_44bc;
                if (p->mUnk_1614 == 3) {
                    func_ov003_020de4d4_inline(p);
                } else if (p->mUnk_1614 == 2) {
                    p->mUnk_1618 = 0;
                    p->func_0205a3a4(4);
                }
            }
        } else if (func_ov003_020e0b88((CSkyCapturePlayer *) this)) {
            if (func_ov003_020e0aa8((CCapturePlayer *) this)) {
                return 1;
            }
            if (func_v16()) {
                return 1;
            }
            if (func_ov003_020e0a24()) {
                return 1;
            }
            CPlayerGauge *p = mUnk_44bc;
            if (p->mUnk_1614 != 3 && p->mUnk_1614 != 2 && mUnk_44c8->mUnk_10 == 1) {
                p->mUnk_1618 = 0;
                p->func_0205a3a4(5);
                p->mUnk_161c = 1;
            }
        }
    }
    return 0;
}

s32 func_ov003_020de60c(CCapturePlayer *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8);
    if (v1) {
        return v1;
    }
    func_ov003_020ffa44(data_ov003_0211e224.mUnk_00);
    v2 = 0;
    v3 = data_020b874c.mUnk_1058;
    v4 = (v3 & 2) != 0;
    if (v4 != 0) {
        v2 = (v2 | 2) & 0xff;
    }
    v5 = (v3 & 4) != 0;
    if (v5 != 0) {
        v2 = (v2 | 1) & 0xff;
    }
    v6 = a0->mUnk_1a;
    if ((v6 & 4) != 0) {
        v6 = v2 | 4;
        v2 = v6 & 0xff;
    }
    a0->mUnk_1a = (unsigned char) (v2);
    return v6;
}

void CCapturePlayer::func_ov003_020de690(s32 a1) {
    func_ov003_020e0a44(a1);
}

struct Unkov003_020de69cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_020e5dec(...);

s32 func_ov003_020e5dec(...);

void CCapturePlayer::func_ov003_020de69c(s32 a1) {
    CActor *v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;
    CActor *v5;
    CActor *v6;
    s32 v7;
    CActor *v8;
    struct Unk0205b1f8 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v14;
    CCaptureLineParticle *v13;
    CCaptureLineParticle *v15;
    s32 v16;
    struct Unkov003_020de69cZ sp0;

    ((CCapturePlayer *) &mUnk_170)->func_ov003_020e5dec();
    v1 = &mUnk_33bc;
    v1->func_v2(a1);
    v2 = &mUnk_3590;
    v2->func_v2(a1);
    func_ov003_020e6fb0((Unkov003_020e6fb0_9 *) &mUnk_4088, a1);
    func_ov003_020e6fb0((Unkov003_020e6fb0_9 *) &mUnk_428c, a1);
    v3 = &mUnk_3764;
    v3->func_v2(a1);
    v4 = &mUnk_3eb4;
    v4->func_v2(a1);
    v5 = &mUnk_3b0c;
    v5->func_v2(a1);
    if (mUnk_3938.mUnk_04_0) {
        v6 = &mUnk_3938;
        v6->func_v2(a1);
    }
    v7 = mUnk_44b8;
    if (v7 != 0) {
        mUnk_44b8 = v7 - 1;
        ((UnkStruct_0205aec4 *) mUnk_44b0)->func_0205b08c(a1);
        v8 = &mUnk_3ce0;
        v8->func_v2(a1);
    }
    mUnk_94 = 0;
    if (((CCaptureContext *) mUnk_44c8)->func_ov003_020d4088() != 0) {
        func_ov003_020e0524((CCapturePlayer *) this, a1);
    } else {
        func_ov003_020e062c((CCapturePlayer *) this, a1);
    }
    ((CCapturePlayer *) this)->func_ov003_020e0a64();
    v9 = mUnk_33a8;
    if (v9 != 0) {
        func_ov003_020d48fc(v9, a1);
    }
    if (mUnk_170.CLineBase::mUnk_08 != 0) {
        mUnk_94 = mUnk_94 | 1;
    }
    if (mUnk_170.mUnk_48 < 3 && mUnk_8e != 0) {
        mUnk_94 = mUnk_94 | 2;
        if (mUnk_2720 != 0) {
            v10 = mUnk_138 << 0xc;
            sp0.mUnk_00 = mUnk_134 << 0xc;
            sp0.mUnk_04 = v10;
            data_020b6468.func_02025dfc(mUnk_2724, mUnk_2728, (void *) &sp0);
        }
    } else if (mUnk_2720 != 0) {
        data_020b6468.func_020266dc(mUnk_2724, mUnk_2728);
        mUnk_2720 = 0;
    }
    v11 = mUnk_15a;
    if (v11 != 0) {
        mUnk_15a = v11 - 1;
    }
    if (mUnk_159 == 1 && (v12 = mUnk_23f) != 0) {
        mUnk_23f = v12 - 1;
        v13 = &mUnk_240[0];
        v14 = 0;
        do {
            v15 = v13;
            v15->func_v2(a1);
            v14++;
            v13++;
        } while (v14 < 0x14);
    }
    v16 = mUnk_15b;
    if (v16 != 0) {
        mUnk_15b = v16 - 1;
    }
}

s32 func_ov003_020e2380(...);

s32 func_ov003_020e2380(...);

void CCapturePlayer::func_ov003_020de920(s32 a1) {
    Unkov003_020e461c *v1;
    Unkov003_020e461c *v2;
    u8 sp0[8];

    if (mUnk_23c == 3 && ((CCapturePlayer *) this)->func_ov003_020e2380() != 0) {
        mUnk_94 = mUnk_94 | 4;
    }
    if (mUnk_23c == 2 && (v1 = mUnk_44c0->mUnk_20) != 0) {
        ((CCaptureStylerLine *) &mUnk_170)->func_02052954((Unk020031ac *) sp0);
        ((Unkov003_020e461c *) v1)->func_ov003_020e9164(mUnk_158, (Unkov003_020de9c0 *) sp0);
    }
    if (!mUnk_160) {
        return;
    }
    v2 = mUnk_44c0->mUnk_20;
    if (v2 == 0) {
        return;
    }
    v2->func_ov003_020e8a54(mUnk_158);
}

s32 CCapturePlayer::func_ov003_020de9c0(s32 a1, s32 a2, s32 a3) {
    CCapturePlayer *a0 = (CCapturePlayer *) this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020de9c0 b8;
    s32 b4;

    v1 = 0;
    if (((CCapturePlayer *) a0)->func_v2() == 0) {
        return v1;
    }
    a0->mUnk_96 = a0->mUnk_170.CLineBase::mUnk_08 != 0 ? 2 : 0;
    if (func_ov003_020e4ecc((struct Unkov003_020e45d8 **) a0->mUnk_44c0) != 0) {
        if (a0->mUnk_96 == 2) {
            a0->mUnk_96 = 3;
            func_ov003_020dfa94((CCapturePlayer *) a0);
        }
        return 0;
    }
    if (a0->mUnk_44c8->mUnk_c3 != 0) {
        return 0;
    }
    switch (a0->mUnk_44c8->mUnk_10) {
        case 9:
        case 0xa:
        case 0xb:
            return 0;
    }
    if (a0->mUnk_16c != 0) {
        if (((CCapturePlayer *) a0)->func_v15() != 0) {
            if (!func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8)) {
                func_ov003_020e23b8((Unkov003_020e23b8Y *) a0);
            }
            return 1;
        }
        if (a0->mUnk_159 == 1 && ((CCapturePlayer *) a0)->func_ov003_020e0bac() != 0 &&
            a0->mUnk_170.CLineBase::mUnk_08 != 0) {
            v1 = ((CCapturePlayer *) a0)->func_ov003_020e1c74();
        }
        if (v1 == 0 && a0->mUnk_159 == 1 && ((CCaptureContext *) a0->mUnk_44c8)->func_ov003_020d4088() == 0 &&
            ((CCapturePlayer *) a0)->func_ov003_020e0bac() != 0 && a0->mUnk_170.CLineBase::mUnk_08 != 0) {
            v1 = func_ov003_020e1b34((CCapturePlayer *) a0);
        }
        if (a0->mUnk_160 != 0 && a0->mUnk_170.mUnk_60 == 0) {
            ((CActor *) &a0->mUnk_33bc)->func_v5(1 << a0->mUnk_158, 0);
            a0->mUnk_170.mUnk_50 = 0x1c0000;
            func_ov003_020dfa94((CCapturePlayer *) a0);
            v1 = 1;
        }
        if (v1 == 0) {
            if (((CCapturePlayer *) a0)->func_ov003_020e0dac() != 0) {
                return 0;
            }
            if (a0->mUnk_170.CLineBase::mUnk_08 == 0) {
                return ((CCapturePlayer *) a0)->func_ov003_020e0cdc();
            }
            if (!func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8)) {
                v4 = a0->mUnk_138 << 0xc;
                b8.mUnk_00 = a0->mUnk_134 << 0xc;
                b8.mUnk_04 = v4;
                if (a0->mUnk_159 == 1 && a0->mUnk_23c == 2) {
                    v2 = a0->mUnk_44c0->mUnk_20->func_ov003_020e8f80(a0->mUnk_158, &b8);
                    if (v2 != 0xff) {
                        func_ov003_020e23f4((CCapturePlayer *) a0, v2);
                        return 1;
                    }
                }
            }
            a0->mUnk_150 = a0->mUnk_134 - a0->mUnk_13c << 0xc;
            a0->mUnk_154 = a0->mUnk_138 - a0->mUnk_140 << 0xc;
            ((CCapturePlayer *) a0)->func_ov003_020e0ebc();
            for (v3 = a0->mUnk_16c - 1; v3 >= 0; v3--) {
                b4 = 0;
                ((CCaptureStylerLine *) &a0->mUnk_170)
                    ->func_v9((&a0->mUnk_164)[v3].mUnk_00 << 0xc, (&a0->mUnk_164)[v3].mUnk_04 << 0xc, &a0->mUnk_1d4,
                              &b4);
                if (a0->mUnk_160 != 0 && a0->mUnk_170.mUnk_60 == 0) {
                    func_ov003_020dfa94((CCapturePlayer *) a0);
                    return 1;
                }
                if (b4 != 0) {
                    a0->mUnk_15a = 0xf;
                    if (a0->mUnk_159 == 1) {
                        if (a0->mUnk_1d4.mUnk_1c == 2 && a0->mUnk_160 != 0) {
                            ((CCapturePlayer *) a0)->func_ov003_020e16d0();
                        } else {
                            func_ov003_020e13e4((CCapturePlayer *) a0);
                        }
                    } else if (a0->mUnk_1d4.mUnk_1c == 2 && a0->mUnk_160 != 0 && a0->mUnk_160->mUnk_159 == 1) {
                        ((CCapturePlayer *) a0)->func_ov003_020e16d0();
                    }
                }
            }
            if (a0->mUnk_90 < 0xe0f) {
                a0->mUnk_90++;
            }
            if (((Unk020031ac *) &a0->mUnk_150)->func_020031ac() >= 0x40000) {
                a0->mUnk_2738 += 0xc;
                if (a0->mUnk_2738 >= 0x3ff) {
                    a0->mUnk_2738 = 0x3ff;
                }
            } else {
                a0->mUnk_2738 -= 0xc;
                if (a0->mUnk_2738 < 0) {
                    a0->mUnk_2738 = 0;
                }
            }
            func_ov003_020e2e48(a0, a0->mUnk_2738);
        }
    }
    return v1;
}

s32 func_ov003_020deddc(CCapturePlayer *a0, s32 a1) {
    s32 v6;
    s32 v9;
    CPlayerGauge *v4;
    s32 v5;
    s32 v1;
    CPlayerGauge *v3;
    s32 v7;
    s32 v8;
    s32 v2;
    CPlayerGauge *v10;

    if (func_ov003_020e0b88((CSkyCapturePlayer *) a0) != 0) {
        v1 = func_ov003_020e0518(a0)->mUnk_04 == 4;
        if (v1 == 0) {
            return 0;
        }
        v2 = func_ov003_020eda68((Unkov003_020ed91c *) (Unkov003_020ed9f4 *) func_ov003_020e0518((void *) a0),
                                 a0->mUnk_134, a0->mUnk_138);
        if (v2 == -1) {
            a0->mUnk_272c = 0;
            ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x173);
            func_ov003_020ed9f4((Unkov003_020ed9f4 *) func_ov003_020e0518(a0));
            v3 = a0->mUnk_44bc;
            v3->mUnk_1618 = 0;
            v3->func_0205a3a4(5);
            v3->mUnk_161c = 1;
            return 1;
        }
        if (v2 >= 0xa) {
            return 1;
        }
        a0->mUnk_1f = v2;
        a0->mUnk_84 = a0->mUnk_134;
        a0->mUnk_88 = a0->mUnk_138;
        a0->mUnk_272c = 2;
        v4 = a0->mUnk_44bc;
        if (v4->mUnk_1614 == 2) {
            v4->mUnk_1618 = 0;
            v4->func_0205a3a4(4);
        }
        func_ov003_020ed9f4((Unkov003_020ed9f4 *) func_ov003_020e0518(a0));
        func_ov003_020ec630((Unkov003_020ec630X *) a0->mUnk_33ac, a0->mUnk_1f);
        func_ov003_020ec010((struct Unkov003_020ec24cW *) a0->mUnk_33ac, a0->mUnk_134, a0->mUnk_138);
        ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x16b);
        return 1;
    }
    if (a0->mUnk_1f != -1 && ((CCapturePlayer *) a0)->func_ov003_020e0bac() != 0) {
        v5 = a0->mUnk_138;
        v6 = a0->mUnk_84;
        v7 = a0->mUnk_88 - v5;
        v8 = a0->mUnk_134;
        if (v7 < 0) {
            v7 = -v7;
        }
        v9 = v6 - v8;
        if (v9 < 0) {
            v9 = -v9;
        }
        if (v9 + v7 > 8 && v5 > 0x18) {
            a0->mUnk_272c = 2;
            v10 = a0->mUnk_44bc;
            if (v10->mUnk_1614 == 2) {
                v10->mUnk_1618 = 0;
                v10->func_0205a3a4(4);
            }
            func_ov003_020ed9f4((Unkov003_020ed9f4 *) func_ov003_020e0518(a0));
            func_ov003_020ec630((Unkov003_020ec630X *) a0->mUnk_33ac, a0->mUnk_1f);
            func_ov003_020ec010((struct Unkov003_020ec24cW *) a0->mUnk_33ac, a0->mUnk_134, a0->mUnk_138);
            ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x16b);
        }
    } else {
        a0->mUnk_1f = -1;
    }
    return 0;
}

struct Unkov003_020deff8Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

s32 func_ov003_020deff8(CCapturePlayer *a0) {
    s32 v1;
    s32 v2;
    CCaptureCommandManage *v3;
    struct Unkov003_020deff8Z sp0;

    if (((CCapturePlayer *) a0)->func_ov003_020e0bac() == 0) {
        v1 = a0->mUnk_13c;
        if (v1 >= 0xe8) {
            v2 = a0->mUnk_140;
            if (v2 >= 0xa8) {
                ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x173);
                func_ov003_020ec6e0(a0->mUnk_33ac);
                a0->mUnk_1f = -1;
                a0->mUnk_272c = 0;
                return 0;
            }
        }
        sp0.mUnk_00 = a0->mUnk_158;
        sp0.mUnk_01 = 0x86;
        v3 = data_ov003_0211e234;
        sp0.mUnk_04 = a0->mUnk_1f;
        sp0.mUnk_06 = a0->mUnk_33ac->mUnk_00 >> 0xc;
        sp0.mUnk_08 = a0->mUnk_33ac->mUnk_04 >> 0xc;
        sp0.mUnk_0a = a0->mUnk_33ac->mUnk_10;
        v3->func_v2(&sp0, 1);
        a0->mUnk_272c = 0;
        ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x16c);
    } else {
        func_ov003_020ec010((struct Unkov003_020ec24cW *) a0->mUnk_33ac, a0->mUnk_134, a0->mUnk_138);
    }
    return 0;
}

void func_ov003_020df100(CCapturePlayer *a0, s32 a1) {
    if (a0->mUnk_2730 != 1) {
        return;
    }
    func_ov003_020df11c(a0, a1);
}

void func_ov003_020df11c(CCapturePlayer *a0, s32 a1) {
    CActor *v1;
    s32 v2;

    if (a0->mUnk_33bc.mUnk_0c == 1) {
        if (a0->mUnk_2734 = 60) {
            v1 = (CActor *) &a0->mUnk_33bc;
            v1->func_v5(2, 1);
            a0->mUnk_2734 = 0;
        }
    }
    if (a0->mUnk_33bc.mUnk_0c != 2) {
        return;
    }
    v2 = a0->mUnk_2734 + 1;
    a0->mUnk_2734 = v2;
    if (v2 != 0x4e) {
        return;
    }
    func_ov003_020e2e08((CCapturePlayer *) a0, 0x219);
}

void func_ov003_020df1a8(CCapturePlayer *a0) {
    struct Unkov003_020e45d8 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020de9c0 *v5;
    s32 v6;
    struct Unkov003_020de9c0 b0;

    v1 = a0->mUnk_44c0;
    for (v2 = 0; v2 < 4; v2++) {
        if (v1->mUnk_00[v2] != 0 && v1->mUnk_00[v2]->mUnk_159 == 1) {
            break;
        }
    }
    v3 = a0->mUnk_158;
    if (a0->mUnk_160 != 0) {
        v3 = 4;
    }
    func_ov003_020e6f9c(&a0->mUnk_4088, v3);
    func_ov003_020e6f9c(&a0->mUnk_428c, v3);
    func_ov003_020e53e8((Unkov003_020e53e8Z *) &a0->mUnk_170, v3);
    if (a0->mUnk_170.CLineBase::mUnk_08 != 0) {
        if (a0->mUnk_159 == 1) {
            gGameData.func_02001d9c();
        } else {
            a0->mUnk_33bc.mUnk_148.mUnk_18 = 0x800;
            a0->mUnk_33bc.mUnk_148.mUnk_1c = 0x800;
            a0->mUnk_428c.mUnk_00 = 0x800;
            a0->mUnk_3590.mUnk_148.mUnk_18 = 0x800;
            a0->mUnk_3590.mUnk_148.mUnk_1c = 0x800;
            if (a0->mUnk_160 != 0 && a0->mUnk_160->mUnk_159 == 1) {
                a0->mUnk_4088.mUnk_00 = 0x1000;
            } else {
                a0->mUnk_4088.mUnk_00 = 0x800;
            }
        }
        ((CActor *) &a0->mUnk_33bc)->func_v9(a0->mUnk_134 << 0xc, a0->mUnk_138 << 0xc);
        if (a0->mUnk_2730 != 1) {
            ((CActor *) &a0->mUnk_33bc)->func_v3();
        }
        ((CCaptureStylerLine *) &a0->mUnk_170)->func_02052954((Unk020031ac *) &b0);
        ((CActor *) &a0->mUnk_3b0c)->func_v9(b0.mUnk_00, b0.mUnk_04);
        func_ov003_020e6fa8(&a0->mUnk_4088, b0.mUnk_00, b0.mUnk_04);
        func_ov003_020e6fa8(&a0->mUnk_428c, a0->mUnk_134 << 0xc, a0->mUnk_138 - 1 << 0xc);
        ((CActor *) &a0->mUnk_3eb4)->func_v9(a0->mUnk_134 << 0xc, a0->mUnk_138 << 0xc);
        if (func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8)) {
            func_ov003_020e6fc4((Unkov003_020e6f5c_14 *) &a0->mUnk_4088, a0->mUnk_170.mUnk_48);
            func_ov003_020e6fc4((Unkov003_020e6f5c_14 *) &a0->mUnk_428c, a0->mUnk_170.mUnk_48);
            if (a0->mUnk_170.mUnk_48 != 0 && a0->mUnk_44b9 != 0) {
                func_ov003_020e43ec((Unkov003_020e43ecV *) a0);
            }
        } else {
            v4 = a0->mUnk_138 - 1 << 0xc;
            a0->mUnk_4490.mUnk_0c = a0->mUnk_134 << 0xc;
            a0->mUnk_4490.mUnk_10 = v4;
            if (a0->mUnk_160 != 0) {
                ((CActor *) &a0->mUnk_3590)->func_v9(a0->mUnk_134 << 0xc, a0->mUnk_138 << 0xc);
                a0->mUnk_3590.mUnk_13c = 0x1f;
                ((CActor *) &a0->mUnk_3590)->func_v3();
                if (a0->mUnk_160->mUnk_158 > a0->mUnk_158) {
                    func_ov003_020e6fc4((Unkov003_020e6f5c_14 *) &a0->mUnk_4088, 0);
                }
            } else {
                func_ov003_020e6fc4((Unkov003_020e6f5c_14 *) &a0->mUnk_4088, 0);
                if (a0->mUnk_159 == 1 && a0->mUnk_8e >= 5) {
                    func_ov003_020e6d94(&a0->mUnk_4490);
                }
                if (a0->mUnk_159 != 1 && a0->mUnk_44c8->mUnk_10 == 1) {
                    ((CActor *) &a0->mUnk_3764)->func_v9(b0.mUnk_00, b0.mUnk_04);
                    a0->mUnk_3764.mUnk_148.mUnk_21 = v3;
                    ((CActor *) &a0->mUnk_3764)->func_v3();
                }
            }
            func_ov003_020e6fc4((Unkov003_020e6f5c_14 *) &a0->mUnk_428c, 0);
        }
    }
    if (!func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8)) {
        if (a0->mUnk_94 & 4) {
            if (a0->mUnk_44c0->mUnk_20 != 0) {
                v5 = (Unkov003_020de9c0 *) a0->mUnk_44c0->mUnk_20->func_ov003_020e91c0(a0->mUnk_158);
                if (v5 != 0) {
                    func_ov003_020e6fa8(&a0->mUnk_4088, v5->mUnk_00, v5->mUnk_04);
                    func_ov003_020e6fc4((Unkov003_020e6f5c_14 *) &a0->mUnk_4088, 2);
                }
            }
        } else {
            func_ov003_020e60dc((s32) &a0->mUnk_170);
        }
    } else {
        func_ov003_020e60dc((s32) &a0->mUnk_170);
    }
    if (a0->mUnk_15a != 0) {
        if (a0->mUnk_159 == 1) {
            v4 = a0->mUnk_15a * 0x1f / 0xf;
            a0->mUnk_1d4.mUnk_20 = a0->mUnk_158 + 5;
            a0->mUnk_1d4.mUnk_24 = v4;
            func_ov003_020e7448((Unk0200cef8 *) &a0->mUnk_1d4);
        } else {
            v4 = a0->mUnk_15a * 0xf / 0xf;
            a0->mUnk_1d4.mUnk_20 = a0->mUnk_158 + 5;
            a0->mUnk_1d4.mUnk_24 = v4;
        }
    }
    if (a0->mUnk_23f != 0 && a0->mUnk_159 == 1) {
        for (v6 = 0; v6 < 0x14; v6++) {
            ((CActor *) &a0->mUnk_240[v6])->func_v3();
        }
    }
    if (a0->mUnk_15b != 0) {
        ((CActor *) &a0->mUnk_3b0c)->func_v3();
    }
    a0->mUnk_273c.func_ov003_020e94a0();
    if (((CCaptureContext *) a0->mUnk_44c8)->func_ov003_020d4088() == 0) {
        v4 = a0->mUnk_159 == 1;
        if (v4 != 0) {
            func_ov003_020ed91c((Unkov003_020ed91c *) func_ov003_020e0518(a0));
        }
        if (a0->mUnk_33ac != 0) {
            func_ov003_020ec190((Unkov003_020ec190 *) a0->mUnk_33ac);
        }
    }
    if (a0->mUnk_33b0 != 0) {
        a0->mUnk_33b0->func_ov003_020da83c();
    }
    if (a0->mUnk_33a8 != 0) {
        func_ov003_020d4cd4(a0->mUnk_33a8);
    }
    if (((CActor *) &a0->mUnk_3938)->mUnk_04_0) {
        ((CActor *) &a0->mUnk_3938)->func_v3();
    }
    func_ov003_020df718(a0);
    if (a0->mUnk_2730 == 1) {
        ((CActor *) &a0->mUnk_33bc)->func_v3();
    }
}

typedef s32 (*FN)(...);

void func_ov003_020df718(CCapturePlayer *a0) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    CCapturePlayer *p = (CCapturePlayer *) a0;

    v1 = p->mUnk_44b8;
    if (v1 == 0) {
        return;
    }
    v2 = (s32) p->mUnk_44b0;
    if (v1 >= 0x10) {
        func_0205b3bc((Unk0205b3bc *) v2, 0x1f);
        p->mUnk_3ce0.mUnk_13c = 0x1f;
    } else {
        func_0205b3bc((Unk0205b3bc *) v2, v1 << 1);
        p->mUnk_3ce0.mUnk_13c = p->mUnk_44b8 << 1;
    }
    ((UnkStruct_0205aec4 *) ((s32) p->mUnk_44b0))->func_0205b16c();
    ((CActor *) &p->mUnk_3ce0)->func_v3();
}

void func_ov003_020df790(CCapturePlayer *a0) {
    s32 v1;
    s32 v2;

    v1 = ((CCaptureContext *) a0->mUnk_44c8)->func_ov003_020d4088();
    if (v1 != 0) {
        return;
    }
    v2 = a0->mUnk_159 == 1;
    if (v2 == 0) {
        return;
    }
    func_ov003_020e0518(a0);
    func_ov003_020ed964();
}

void func_ov003_020df7d4(CCapturePlayer *a0, s32 a1, s32 a2, s32 a3) {
    if (a0->mUnk_159 != 1) {
        return;
    }
    if (((CCapturePlayer *) a0)->func_v2() == 0) {
        return;
    }
    s32 v = a1 + ((CCapturePlayer *) a0)->func_v2();
    if (v > ((CCapturePlayer *) a0)->func_v4()) {
        ((CCapturePlayer *) a0)->func_v3(((CCapturePlayer *) a0)->func_v4());
    } else {
        ((CCapturePlayer *) a0)->func_v3((u8) v);
    }
    if (a2 == 0) {
        ((CPlayerGauge *) a0->mUnk_44bc)->func_0205a3b0(a3, ((CCapturePlayer *) a0)->func_v2());
    } else {
        ((CPlayerGauge *) a0->mUnk_44bc)->func_0205a2a8(((CCapturePlayer *) a0)->func_v2(), 0);
    }
}

void func_ov003_020df8bc(CCapturePlayer *a0, s32 a1) {
    ((CCapturePlayer *) a0)->func_v3(a1);
    ((CPlayerGauge *) a0->mUnk_44bc)->func_0205a2a8(a1, 0);
}

s32 CCapturePlayer::func_ov003_020df8ec() {
    return mUnk_158 * 0x34 + (s32) &data_020b797c.mUnk_6c;
}

void func_ov003_020df904(CCapturePlayer *a0, s32 a1) {
    CCaptureActorDataManage *v1;
    Unk02010668 *v2;
    CActor *v3;

    v1 = (&data_ov003_0211e4dc);
    v2 = 0;
    switch (a1) {
        case 0:
            v2 = (Unk02010668 *) func_0200e61c(v1, 0x18fb, 0x1f, 0x45);
            break;
        case 1:
            v2 = (Unk02010668 *) func_0200e61c(v1, 0x18fe, 0x1f, 0x45);
            break;
    }
    a0->mUnk_33bc.func_02010668(v2, 0);
    v3 = (CActor *) &a0->mUnk_33bc;
    v3->func_v5(1 << a0->mUnk_158, 1);
    a0->mUnk_33bc.mUnk_128 = 1;
    a0->mUnk_33bc.mUnk_130 = 0x845;
}

void func_ov003_020df9b0(CCapturePlayer *a0, s32 a1, s32 a2) {
    CActor *v1;
    void *v2;
    CCaptureStylerLine *v3;
    CActor *v4;
    u8 sp4[4];

    a0->mUnk_96 = 1;
    v1 = (CActor *) &a0->mUnk_33bc;
    v1->func_v5(1 << a0->mUnk_158, 1);
    func_ov003_020e2dcc((CCapturePlayer *) a0, 0x140);
    a0->mUnk_2738 = 0;
    func_ov003_020e2e48((CCapturePlayer *) a0, 0);
    v2 = sp4;
    v3 = (CCaptureStylerLine *) &a0->mUnk_170;
    v3->func_v9(a1 << 0xc, a2 << 0xc, &a0->mUnk_1d4, (s32 *) v2);
    a0->mUnk_170.mUnk_50 = a0->mUnk_10 << 0xc;
    a0->mUnk_90 = 0;
    func_ov003_020e23b8((Unkov003_020e23b8Y *) a0);
    func_ov003_020df904((CCapturePlayer *) a0, 0);
    a0->mUnk_150 = 0;
    a0->mUnk_154 = 0;
    if (a0->mUnk_159 == 1) {
        return;
    }
    v4 = (CActor *) &a0->mUnk_3764;
    v4->func_v5(4, 1);
}

void func_ov003_020dfa94(CCapturePlayer *a0) {
    CCaptureStylerLine *v1;

    v1 = &a0->mUnk_170;
    v1->func_v6();
    a0->mUnk_170.mUnk_48 = 0;
    a0->mUnk_170.mUnk_4a = 0;
    a0->mUnk_8e = 0;
    a0->mUnk_15b = 0;
    if (func_ov003_020d40cc(a0->mUnk_44c8)) {
        if (a0->mUnk_92 >= 2) {
            func_ov003_020d4e48((struct Unk0205b1f8 *) a0->mUnk_33a8, 0xb4);
        }
        func_ov003_020e26e8((struct Unkov003_020e26e8Z *) a0, 0);
    }
    if (!func_ov003_020d40cc(a0->mUnk_44c8)) {
        if (a0->mUnk_160) {
            a0->mUnk_160 = 0;
        }
        if ((a0->mUnk_94 & 4) == 0) {
            func_ov003_020e23b8((struct Unkov003_020e23b8Y *) a0);
        }
    }
    if (a0->mUnk_159 != 1) {
        return;
    }
    data_020b617c.func_02021c40(0x100);
}

void func_ov003_020dfb58(CCapturePlayer *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk02010668_6 *v4;
    CActor *v5;
    CActor *v6;
    CActor *v7;
    s32 v8;
    CActor *v10;

    v1 = a2;
    v2 = a3;
    v3 = a1 == 0 ? 0x18d8 : a1 < 0xa ? 0x18d5 : 0x18d6;
    v4 = func_0200e61c(&data_ov003_0211e4dc, v3, 1, 0x45);
    if (v4) {
        a0->mUnk_3938.func_02010668(v4, 0);
        v5 = &a0->mUnk_3938;
        v5->func_v5(1, 1);
        v6 = &a0->mUnk_3938;
        v6->func_v9(v1, v2);
        v7 = &a0->mUnk_3938;
        v7->func_v6();
    }
    if (a0->mUnk_159 != 1) {
        return;
    }
    if (v2 < 0x10000) {
        v2 = 0x10000;
    }
    if (v2 > 0xb0000) {
        v2 = 0xb0000;
    }
    if (v1 < 0x10000) {
        v1 = 0x10000;
    }
    a0->mUnk_44b8 = 0x1e;
    v8 = (s32) a0->mUnk_44b0;
    if (v1 > 0xf0000) {
        v1 = 0xf0000;
    }
    ((UnkStruct_0205aec4 *) v8)->func_0205b2d0((s32) a1, (s32) 0);
    if (a1 < 0xa) {
        ((UnkStruct_0205aec4 *) a0->mUnk_44b0)->func_0205b1f8((s32) (v1 - 0xc000), (s32) (v2 - 0x8000), (s32) 0xc);
    } else {
        ((UnkStruct_0205aec4 *) a0->mUnk_44b0)->func_0205b1f8((s32) (v1 - 0x6000), (s32) (v2 - 0x8000), (s32) 0xc);
    }
    v10 = &a0->mUnk_3ce0;
    v10->func_v9(v1, v2 + 0x6000);
}

void CCapturePlayer::func_ov003_020dfc9c() {
    CActor *v1;
    CActor *v2;

    func_ov003_020e2d90(0x166);
    mUnk_33bc.func_02010668(func_0200e61c((&data_ov003_0211e4dc), 0x18fd, 0xf, 0x45), 0);
    v1 = &mUnk_33bc;
    v1->func_v5(1, 1);
    mUnk_33bc.mUnk_b0.func_020139a0_inline();
    v2 = &mUnk_33bc;
    v2->func_v2(1);
    mUnk_2730 = 1;
    mUnk_2734 = 0;
}

void func_ov003_020dfd44(CCapturePlayer *a0) {
    CCaptureContext *v1;
    Unkov003_020da348 *v2;

    v1 = a0->mUnk_44c8;
    if (v1 == 0) {
        return;
    }
    if (!func_ov003_020d40cc(v1) || !((v2 = (Unkov003_020da348 *) (a0->mUnk_33b0)))) {
        return;
    }
    v2->func_ov003_020daa50();
}

void CCapturePlayer::func_ov003_020dfd7c() {
    CCaptureContext *v1;
    Unkov003_020da348 *v2;

    v1 = mUnk_44c8;
    if (v1 == 0) {
        return;
    }
    if (!func_ov003_020d40cc(v1) || !((v2 = (Unkov003_020da348 *) (mUnk_33b0)))) {
        return;
    }
    v2->func_ov003_020daa50();
}

void CCapturePlayer::func_ov003_020dfdb4() {
    CCaptureContext *v1;
    Unkov003_020da348 *v2;

    v1 = mUnk_44c8;
    if (v1 == 0) {
        return;
    }
    if (!func_ov003_020d40cc(v1) || !((v2 = (Unkov003_020da348 *) (mUnk_33b0)))) {
        return;
    }
    v2->func_ov003_020daae4();
}

void func_ov003_020dfdec(CCapturePlayer *a0) {
    CCaptureContext *v1;
    Unkov003_020da348 *v2;

    v1 = a0->mUnk_44c8;
    if (v1 == 0) {
        return;
    }
    if (!func_ov003_020d40cc(v1) || !((v2 = (Unkov003_020da348 *) (a0->mUnk_33b0)))) {
        return;
    }
    v2->func_ov003_020dab1c();
}

struct Unk02042074_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
};

struct Unkov003_02041f5c_13 {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 pad_3e[0xd];
    /* 4b */ u8 mUnk_4b;
};

struct Unkov003_020df8ec_13 {
    /* 00 */ u8 pad_00[0x1d];
    /* 1d */ u8 mUnk_1d;
};

struct Unkov003_0205f578_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u16 mUnk_0c[1];
};

struct Unkov003_020dfe24V {
    /* 0 */ u16 mUnk_00_0 : 4;
    /* 0 */ u16 mUnk_00_4 : 4;
    /* 0 */ u16 mUnk_00_8 : 4;
    /* 0 */ u16 mUnk_00_12 : 4;
};

static inline struct Unkov003_020e3610B *func_ov003_020dfe24_get(struct Unkov003_020ead48 *p, s32 i) {
    if (i >= p->mUnk_ed5) {
        return 0;
    }
    return &p->mUnk_ec8[i * 5];
}

s32 CCapturePlayer::func_v13(s32 a1, s32 a2) {
    if (mUnk_44c8 == 0) {
        return 0;
    }
    if (mUnk_44c8->func_ov003_020d4088() != 0) {
        return 0;
    }
    data_020bd37c.func_0205f25c(a1);
    struct Unkov003_02041f5c_13 *v2 = (struct Unkov003_02041f5c_13 *) data_020b7c78.func_02041f5c(a1 & 0xffff);
    mUnk_20[mUnk_1e].mUnk_00 = a1;
    mUnk_20[mUnk_1e].mUnk_0b = v2->mUnk_4b;
    mUnk_20[mUnk_1e].mUnk_0c = v2->mUnk_4b;
    mUnk_20[mUnk_1e].mUnk_02 = 0;
    mUnk_20[mUnk_1e].mUnk_0d = 0;
    if (a2 != 1) {
        mUnk_20[mUnk_1e].mUnk_06 = v2->mUnk_3c;
        mUnk_20[mUnk_1e].mUnk_04 = v2->mUnk_3c;
        if (a2 == 2) {
            func_ov003_020ec24c((struct Unkov003_020ec24cW *) mUnk_33ac, mUnk_20[mUnk_1e].mUnk_00,
                                ((struct Unkov003_020df8ec_13 *) func_ov003_020df8ec())->mUnk_1d != 0);
        } else {
            func_ov003_020ec24c((struct Unkov003_020ec24cW *) mUnk_33ac, mUnk_20[mUnk_1e].mUnk_00, 0);
        }
    } else {
        s32 v3 = data_020bd32c.func_0205e3d8();
        struct Unkov003_020dfe24V &v =
            ((struct Unkov003_020dfe24V *) data_020bd32c.func_0205c3a4_inline()->mUnk_18d0)[v3];
        u32 v6 = v.mUnk_00_4;
        u32 v7 = v.mUnk_00_8;
        u32 v8 = v.mUnk_00_12;
        s32 v9 = data_020bd4c0.mUnk_00.func_0202272c();
        for (long v10 = 0; v10 < v9; v10++) {
            struct Unkov003_0205f578_13 *v11 = (struct Unkov003_0205f578_13 *) data_020bd4c0.func_0205f578(v10);
            if (v11->mUnk_00 == a1) {
                u16 v12 = v6;
                if (((struct Unkov003_020df8ec_13 *) func_ov003_020df8ec())->mUnk_1d != 0) {
                    v12++;
                }
                u16 v14 = v11->mUnk_0c[v7];
                mUnk_20[mUnk_1e].mUnk_06 = v14;
                mUnk_20[mUnk_1e].mUnk_04 = v14;
                func_ov003_020ec3b4((struct Unkov003_020ec24cW *) mUnk_33ac, mUnk_20[mUnk_1e].mUnk_00, v8 & 0xff, v12);
                break;
            }
        }
    }
    mUnk_20[mUnk_1e].mUnk_0a =
        ((struct Unk02042074_2 *) data_020b7ca4.func_02042074(func_ov003_020dfe24_get(mUnk_33ac, mUnk_1e)->mUnk_02))
            ->mUnk_06;
    if ((s32) func_ov003_020d40cc(mUnk_44c8) != 0) {
        func_ov003_020ed3e0((struct Unkov003_020ed3e0 *) func_ov003_020e0518(this), (u16) a1, a2 ? 1 : 0);
    }
    mUnk_1e++;
    return 1;
}

struct Unkov003_020e00f8Z {
    /* 00 */ u8 pad_00[0x4b];
    /* 4b */ u8 mUnk_4b;
};

s32 func_ov003_020e00f8(CCapturePlayer *a0, s32 a1) {
    struct Unkov003_020e3610B *v13;
    void *v2;
    s32 v12;
    s32 v11;
    struct Unkov003_020ead48 *v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 *v5;
    s32 v4;
    struct Unkov003_020e00f8Z *v1;
    s32 v3;

    struct Unkov002_02117438_6 {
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

    data_020bd37c.func_0205f25c(a1);
    v1 = (struct Unkov003_020e00f8Z *) data_020b7c78.func_02041f5c((u16) a1);
    a0->mUnk_20[a0->mUnk_1e].mUnk_00 = a1;
    a0->mUnk_20[a0->mUnk_1e].mUnk_0b = v1->mUnk_4b;
    a0->mUnk_20[a0->mUnk_1e].mUnk_0c = v1->mUnk_4b;
    a0->mUnk_20[a0->mUnk_1e].mUnk_02 = 0;
    a0->mUnk_20[a0->mUnk_1e].mUnk_0d = 0;
    v2 = func_ov003_020ffa44((struct CCaptureContext *) data_ov003_0211e224.mUnk_00);
    v3 = data_020bd4c0.mUnk_00.func_0202272c();
    for (v4 = 0; v4 < v3; v4++) {
        v5 = (s32 *) data_020bd4c0.func_0205f578(v4);
        if (*v5 != a1) {
            continue;
        }
        v6 = func_020445a8(v2, a0->mUnk_158);
        v7 = func_020445c4(v2, a0->mUnk_158);
        v9 = *(u16 *) ((u8 *) v5 + (func_020445e0(v2, a0->mUnk_158) << 1) + 2);
        v8 = *(u16 *) ((u8 *) v5 + (v7 << 1) + 0xc);
        a0->mUnk_20[a0->mUnk_1e].mUnk_06 = v8;
        a0->mUnk_20[a0->mUnk_1e].mUnk_04 = v8;
        func_ov003_020ec528((Unkov003_020ec528W *) a0->mUnk_33ac, (s32) a0->mUnk_20[a0->mUnk_1e].mUnk_00, (s32) v9,
                            (s32) ((u16) v6));
        v10 = a0->mUnk_33ac;
        v11 = a0->mUnk_1e;
        v12 = v10->mUnk_ed5;
        v13 = v11 >= v12 ? 0 : &v10->mUnk_ec8[v11 + (v11 << 2)];
        a0->mUnk_20[a0->mUnk_1e].mUnk_0a =
            ((struct Unk02042074_2 *) data_020b7ca4.func_02042074(v13->mUnk_02))->mUnk_06;
        a0->mUnk_1e = a0->mUnk_1e + 1;
        return 1;
    }
    return 0;
}

struct Unkov003_020e02a8T {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07[0x5];
};

struct Unkov003_020e02a8S {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
};

static inline struct Unkov003_020ed9f4B *func_ov003_020e02a8_get(struct Unkov003_020ed9f4 *p, s32 i) {
    return i < p->mUnk_3a70 ? &p->mUnk_190[i] : 0;
}

static inline BOOL func_ov003_020e02a8_isClear(struct Unkov003_020ead48 *p) {
    return p->mUnk_ed9 == 0;
}

static inline BOOL func_ov003_020e02a8_isTwo(struct Unkov003_020ed9f4 *p) {
    return p->mUnk_04 >= 2;
}

s32 CCapturePlayer::func_v16() {
    class CCaptureCommandManage *v1;
    s32 v2;
    s32 v3;
    struct Unkov003_020ed9f4 *v5;
    struct Unkov003_020ed9f4B *v6;
    CPlayerGauge *v7;
    struct Unkov003_020e02a8T sp0;

    v1 = data_ov003_0211e234;
    if (data_ov003_0211e22c->func_ov003_020f3b38() == 0) {
        return 0;
    }
    if ((*(struct Unkov003_020e02a8S **) &data_ov003_0211e224)->mUnk_10 != 1) {
        return 0;
    }
    if (mUnk_44c8->mUnk_2a == 0) {
        return 0;
    }
    v2 = func_0205aab0(mUnk_44bc, (struct Unk0205aab0 *) &mUnk_134, 0);
    if (v2 == 2) {
        if (mUnk_44c8->func_ov003_020d4088() == 0) {
            if (!func_ov003_020e02a8_isClear(mUnk_33ac)) {
                return 0;
            }
            if (!func_ov003_020e02a8_isTwo(func_ov003_020e0518(this))) {
                return 1;
            }
            for (v3 = 0; v3 < mUnk_1e; v3++) {
                v5 = func_ov003_020e0518(this);
                v6 = func_ov003_020e02a8_get(v5, v3);
                v6->mUnk_29c = mUnk_20[v3].mUnk_0b != 0;
            }
            mUnk_1f = -1;
            mUnk_44bc->func_0205add8(2);
            func_ov003_020e2d90(0x172);
            func_ov003_020ed968((s32) (func_ov003_020e0518(this)));
            v7 = mUnk_44bc;
            v7->func_ov002_020d4140_inline2();
            mUnk_272c = 1;
        } else {
            mUnk_44bc->func_0205add8(2);
            func_ov003_020e2d90(0x172);
            sp0.mUnk_00 = mUnk_158;
            sp0.mUnk_01 = 0x86;
            sp0.mUnk_04 = 0;
            sp0.mUnk_05 = 0;
            sp0.mUnk_06 = 0;
            v1->func_v2(&sp0, 1);
        }
        return 1;
    }
    if (v2 != -1) {
        return 0;
    }
    func_ov003_020e2d90(0x16e);
    return 1;
}

struct Unkov003_020ed9f4 *func_ov003_020e0518(void *a0) {
    return &data_ov003_0211e6a4;
}

struct Unkov003_020e0524Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x1];
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07[0x5];
};

s32 func_ov003_020e0524(CCapturePlayer *a0, s32 a1) {
    class CCaptureCommandManage *v1;
    CCapturePokemonManage *v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020e0524Z sp0;

    v1 = data_ov003_0211e234;
    v2 = data_ov003_0211e22c;
    if (((CCapturePlayer *) &a0->mUnk_273c)->func_ov003_020e9718() != 0) {
        if (v2->func_ov003_020f3b38() == 0) {
            v3 = a0->mUnk_158;
            sp0.mUnk_01 = 0x85;
            sp0.mUnk_04 = 0xff;
            sp0.mUnk_06 = 0;
            sp0.mUnk_00 = v3;
            v1->func_v2(&sp0, 1);
            return 1;
        }
        if (func_ov003_020e93ac(&a0->mUnk_273c, a1) == 0) {
            v4 = a0->mUnk_158;
            sp0.mUnk_01 = 0x85;
            sp0.mUnk_04 = 0xff;
            sp0.mUnk_06 = 0;
            sp0.mUnk_00 = v4;
            v1->func_v2(&sp0, 1);
            return 1;
        }
    } else {
        func_ov003_020e93ac(&a0->mUnk_273c, a1);
    }
    return 0;
}

struct Unkov003_020e062cE {
    /* 000 */ u8 pad_00[0x190];
    /* 190 */ s32 mUnk_190;
    /* 194 */ u8 pad_194[0x29d];
    /* 431 */ u8 mUnk_431;
    /* 432 */ u8 mUnk_432;
    /* 433 */ u8 pad_433[0x3ed];
};

static inline BOOL func_ov003_020e062c_inline(CCapturePlayer *a0) {
    return a0->mUnk_159 == 1;
}

struct Unkov003_020e0934 {
    /* 0000 */ u8 pad_00[0x33ac];
    /* 33ac */ struct Unkov003_020e0934B *mUnk_33ac;
};

struct Unkov003_020e0934B {
    /* 000 */ u8 pad_00[0x22];
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 pad_23[0xead];
    /* ed0 */ struct Unkov003_020e0934B *mUnk_ed0;
};

static inline BOOL func_ov003_020e062c_inline2(struct Unkov003_020ead48 *a0) {
    return a0->mUnk_ed9 == 0;
}

static inline BOOL func_ov003_020e062c_inline3(struct Unkov003_020ead48 *a0) {
    return a0->mUnk_ed9 == 4;
}

static inline void func_ov003_020e062c_inline4(CCapturePlayer *a0, s32 a1) {
    struct Unkov003_020e062cE *v1;

    v1 = (struct Unkov003_020e062cE *) func_ov003_020e0518(a0);
    v1[a1].mUnk_190 = 0;
    v1[a1].mUnk_432 = 0;
}

static inline void func_ov003_020e062c_inline5(CCapturePlayer *a0, s32 a1) {
    a0->mUnk_20[a0->mUnk_1f].mUnk_0d = 1;
    a0->mUnk_20[a0->mUnk_1f].mUnk_0b = a0->mUnk_20[a0->mUnk_1f].mUnk_0c;
    a0->mUnk_20[a0->mUnk_1f].mUnk_04 = a1;
    a0->mUnk_20[a0->mUnk_1f].mUnk_02 = a0->mUnk_20[a0->mUnk_1f].mUnk_04;
}

s32 func_ov003_020e062c(CCapturePlayer *a0, s32 a1) {
    s32 i;
    s32 v2;
    s32 v4;
    CCapturePokemonManage *v1;
    s32 v5;
    u8 *v6;
    struct Unkov003_020ead48 *v7;
    struct Unkov003_020e062cE *v8;

    v1 = data_ov003_0211e22c_inline();
    if (func_ov003_020e062c_inline(a0)) {
        for (i = 0; i < a0->mUnk_1e; i++) {
            v2 = 0x1000;
            if (i != a0->mUnk_1f && a0->mUnk_20[i].mUnk_02 != 0) {
                v6 = (u8 *) a0->mUnk_44c8;
                if ((v6[0x2d] & 1) == 0 || v6[0xc5] == 0) {
                    a0->mUnk_20[i].mUnk_02--;
                    if (a0->mUnk_20[i].mUnk_02 == 0) {
                        a0->mUnk_20[i].mUnk_0d = 0;
                    }
                }
                v2 = ((a0->mUnk_20[i].mUnk_04 - a0->mUnk_20[i].mUnk_02) << 12) / a0->mUnk_20[i].mUnk_04;
            }
            v4 = a0->mUnk_20[i].mUnk_0d;
            v8 = &((struct Unkov003_020e062cE *) func_ov003_020e0518(a0))[i];
            v8->mUnk_190 = v2;
            v8->mUnk_432 = v4;
            v5 = v1->func_ov003_020f3da0(a0->mUnk_20[i].mUnk_0a);
            ((struct Unkov003_020e062cE *) func_ov003_020e0518(a0))[i].mUnk_431 = v5;
        }
    }
    if (func_ov003_020e062c_inline(a0)) {
        func_ov003_020ed870((struct Unkov003_020ed91c *) func_ov003_020e0518(a0), a1);
    }
    func_ov003_020ebd18((struct Unkov003_020ebd18U *) a0->mUnk_33ac, a1);
    if (a0->mUnk_272c != 0) {
        return 0;
    }
    v7 = a0->mUnk_33ac;
    if (!func_ov003_020e062c_inline2(v7)) {
        if (!func_ov003_020e062c_inline3(v7)) {
            func_ov003_020eca68(v7);
            if (func_ov003_020ecadc(a0->mUnk_33ac) != 0 &&
                func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8) != 0) {
                a0->mUnk_20[a0->mUnk_1f].mUnk_0b = 0;
            }
            if (v1->func_ov003_020f3b38() == 0) {
                func_ov003_020ec8a8((struct Unkov003_020ec8a8Z *) a0->mUnk_33ac);
                a0->mUnk_1f = -1;
            }
        } else {
            if (a0->mUnk_159 == 1) {
                a0->mUnk_20[a0->mUnk_1f].mUnk_0b = v7->mUnk_ed0->mUnk_12;
                if (a0->mUnk_20[a0->mUnk_1f].mUnk_0b != 0) {
                    a0->mUnk_20[a0->mUnk_1f].mUnk_04 = a0->mUnk_20[a0->mUnk_1f].mUnk_06;
                    a0->mUnk_20[a0->mUnk_1f].mUnk_02 = a0->mUnk_20[a0->mUnk_1f].mUnk_04;
                    func_ov003_020e062c_inline4(a0, a0->mUnk_1f);
                } else {
                    if (func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8) == 0) {
                        func_ov003_020e062c_inline5(a0, a0->mUnk_20[a0->mUnk_1f].mUnk_06 + 900);
                        a0->mUnk_33ac->mUnk_ed0->mUnk_12 = a0->mUnk_33ac->mUnk_ed0->mUnk_13;
                    }
                    func_ov003_020e062c_inline4(a0, a0->mUnk_1f);
                }
            }
            func_ov003_020ec714((struct Unkov003_020ec714Z *) a0->mUnk_33ac);
            a0->mUnk_1f = -1;
        }
    }
    return 0;
}

s32 func_ov003_020e0934(struct Unkov003_020e0934 *a0) {
    struct Unkov003_020e0934B *v1;
    s32 v3;

    v1 = a0->mUnk_33ac;
    if (v1 && (v1 = v1->mUnk_ed0)) {
        v3 = 0;
        if (v1->mUnk_22 >= 3 && v1->mUnk_22 < 4) {
            v3 = 1;
        }
        if (v3 != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_020e0978(struct Unkov003_020e0978Y *a0) {
    struct Unkov003_020e0978Z *v1;

    v1 = a0->mUnk_33ac;
    return v1 ? v1->mUnk_ed0 : 0;
}

struct Unkov003_020e0990_2 {
    /* 0000 */ u8 pad_00[0xe8];
    /* 00e8 */ u8 mUnk_e8;
    /* 00e9 */ u8 pad_e9[0x32c3];
    /* 33ac */ struct Unkov003_020e0990B *mUnk_33ac;
};

struct Unkov003_020e0990B {
    /* 000 */ u8 pad_00[0xed0];
    /* ed0 */ struct Unkov003_020e0990C *mUnk_ed0;
};

struct Unkov003_020e0990C {
    /* 000 */ u8 pad_00[0x4f8];
    /* 4f8 */ struct Unkov003_020e0990D *mUnk_4f8;
};

struct Unkov003_020e0990D {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u8 mUnk_06;
};

struct Unkov003_020e0990Z {
    /* 00 */ u8 pad_00[0x3e];
    /* 3e */ u8 mUnk_3e;
};

struct Unkov003_020e0990Y {
    /* 000 */ s32 pad_00[147];
    /* 24c */ struct Unkov003_020e0990Z *mUnk_24c;
};

s32 func_ov003_020e0990(struct Unkov003_020e0990_2 *a0) {
    struct Unkov003_020e0990Y *v4;
    struct Unkov003_020e0990B *v1;
    s32 v3;
    struct Unkov003_020e0990C *v2;
    Unk02012f04_2 v6;

    v1 = a0->mUnk_33ac;
    if (v1) {
        v2 = v1->mUnk_ed0;
        if (v2) {
            v3 = v2->mUnk_4f8->mUnk_06;
            func_02012f04(&v6, (CActorManage *) data_ov003_0211e22c);
            v4 = (struct Unkov003_020e0990Y *) (void *) func_02012f54(&v6);
            if (v4) {
                do {
                    if (func_ov003_020edb24(v3, v4->mUnk_24c->mUnk_3e) >= 2) {
                        a0->mUnk_e8 = 1;
                        return 1;
                    }
                    v4 = (struct Unkov003_020e0990Y *) (void *) func_02012f54(&v6);
                } while (v4);
            }
        }
    }
    return 0;
}

s32 CCapturePlayer::func_ov003_020e0a24() {
    struct Unkov003_020da348 *v1;

    v1 = mUnk_33b0;
    if (v1 == 0) {
        return 0;
    }
    return v1->func_ov003_020daa18();
}

s32 CCapturePlayer::func_ov003_020e0a44(s32 a1) {
    struct Unkov003_020da348 *v1;

    v1 = mUnk_33b0;
    if (v1 != 0) {
        v1->func_ov003_020da4c8(a1);
    }
    return 1;
}

void CCapturePlayer::func_ov003_020e0a64() {
    if (mUnk_33b0 == 0) {
        return;
    }
    if (data_ov003_0211e234->func_ov003_020d1188(mUnk_158) == 0) {
        return;
    }
    mUnk_33b0->func_ov003_020dab38();
}

s32 func_ov003_020e0aa8(CCapturePlayer *a0) {
    s32 v1;

    if (data_ov003_0211e22c->func_ov003_020f3b38() == 0) {
        return 0;
    }
    if (((CCaptureContext *) data_ov003_0211e224.mUnk_00)->mUnk_10 != 1) {
        return 0;
    }
    if (a0->mUnk_44c8->mUnk_2a == 0) {
        return 0;
    }
    v1 = func_0205aab0(a0->mUnk_44bc, (struct Unk0205aab0 *) &a0->mUnk_134, 0);
    if (v1 == 1) {
        if (func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8) != 0) {
            a0->mUnk_44bc->func_0205add8(1);
            ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x172);
            func_ov003_020d3fe8(a0->mUnk_44c8);
        }
        return 1;
    }
    if (v1 != -1) {
        return 0;
    }
    ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x16e);
    return 1;
}

s32 func_ov003_020e0b88(CSkyCapturePlayer *a0) {
    if (a0->mUnk_138 < 0xc0 && a0->mUnk_140 >= 0xc0) {
        return 1;
    }
    return 0;
}

s32 CCapturePlayer::func_ov003_020e0bac() {
    return mUnk_138 < 0xc0;
}

s32 CCapturePlayer::func_ov003_020e0bc0() {
    if (mUnk_138 >= 0xc0 && mUnk_140 < 0xc0) {
        return 1;
    }
    return 0;
}

CCapturePlayer *CCapturePlayer::func_ov003_020e0be4(s32 a1) {
    s32 v1;
    CCapturePlayer *v3;
    s32 v4;
    s32 v5;
    struct Unkov003_020de9c0 v6;

    if (mUnk_96 != 1) {
        return 0;
    }
    ((CCaptureStylerLine *) &mUnk_170)->func_02052954((Unk020031ac *) &v6);
    v1 = 0;
    do {
        v3 = (CCapturePlayer *) mUnk_44c0->mUnk_00[v1];
        if (v3 && v3 != this) {
            v4 = v3->mUnk_158;
            if ((a1 & (1 << v4)) == 0) {
                v5 = v3->mUnk_170.mUnk_48;
                if (v5 == 0 &&
                    func_ov003_020e5e70((CCaptureStylerLine *) &v3->mUnk_170, (struct Unk02052954_2 *) &v6) != 0) {
                    return v3;
                }
            }
        }
        v1++;
    } while (v1 < 4);
    return 0;
}

s32 CCapturePlayer::func_ov003_020e0c80() {
    CCaptureContext *v1;

    v1 = mUnk_44c8;
    if (!v1) {
        return 0;
    }
    if (mUnk_159 == 1) {
        if (v1->mUnk_2a == 0) {
            return 0;
        }
        if (mUnk_44c0->func_ov003_020e4d6c() == 0) {
            return 0;
        }
    }
    return ((CCaptureContext *) mUnk_44c8)->func_ov003_020d39bc();
}

s32 CCapturePlayer::func_ov003_020e0cdc() {
    u8 v2;
    struct Unkov003_020d11d4C *v1 = &data_ov003_0211e234->mUnk_08[mUnk_158];

    if (func_ov003_020e0c80() == 0) {
        return 0;
    }
    v2 = (v1->mUnk_02 >> 3) & 7;
    if (mUnk_159 != 1) {
        if ((v1->mUnk_01 & 7) != 1) {
            return 0;
        }
        if (mUnk_1c == v2) {
            return 0;
        }
    } else if (func_ov003_020e0b88((CSkyCapturePlayer *) this) == 0) {
        return 0;
    }
    if (mUnk_159 == 1) {
        mUnk_1c++;
        if (mUnk_1c == 8) {
            mUnk_1c = 1;
        }
    } else {
        mUnk_1c = v2;
    }
    func_ov003_020df9b0((CCapturePlayer *) this, mUnk_134, mUnk_138);
    return 1;
}

s32 CCapturePlayer::func_ov003_020e0dac() {
    s32 v1;
    class CCaptureCommandManage *v2;
    s32 v3;

    v1 = 0;
    v2 = data_ov003_0211e234;
    if (func_ov003_020e0bac() == 0) {
        v1 = 1;
    }
    if (v1 == 0 && mUnk_159 != 1 && (v3 = v2->mUnk_08[mUnk_158].mUnk_01 & 7) != 1 && v3 != 2 && v3 != 3) {
        v1 = 1;
    }
    if (v1 == 0 && func_ov003_020e0c80() == 0) {
        v1 = 1;
    }
    if (v1 == 1) {
        if (mUnk_96 == 2) {
            mUnk_96 = 3;
            func_ov003_020dfa94(this);
        }
        return 1;
    }
    return 0;
}

s32 CCapturePlayer::func_ov003_020e0e54() {
    u32 v1;
    u32 v2;

    if (func_ov003_020d40cc((CCaptureContext *) mUnk_44c8) != 0) {
        v1 = mUnk_170.mUnk_48;
        if (v1 < 2) {
            v2 = mUnk_14;
            if (v1 < v2) {
                return 1;
            }
        }
    } else {
        if (((Unkov003_020e45d8 *) mUnk_44c0)->func_ov003_020e4d58() == 0) {
            return 0;
        }
        if ((u32) mUnk_170.mUnk_48 < 1) {
            return 1;
        }
    }
    return 0;
}

void CCapturePlayer::func_ov003_020e0ebc() {
    CCapturePlayer *a0 = (CCapturePlayer *) this;
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_020de9c0 v4;

    (*a0->mUnk_44c8->mUnk_50)->mUnk_34(a0->mUnk_44c8->mUnk_50);
    v1 = a0->mUnk_150 >> 0xc;
    v2 = a0->mUnk_154 >> 0xc;
    if (!func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8)) {
        if (a0->mUnk_160 != 0) {
            a0->mUnk_8e = 0;
            return;
        }
        v3 = a0->mUnk_138 << 0xc;
        v4.mUnk_00 = a0->mUnk_134 << 0xc;
        v4.mUnk_04 = v3;
        if (func_ov003_020e5ff8((CCaptureStylerLine *) &a0->mUnk_170, (struct Unkov003_020de9c0 *) &v4) == 0) {
            if (a0->mUnk_170.mUnk_48 == 0 && a0->mUnk_159 != 1 && a0->mUnk_3764.mUnk_0c != 4) {
                ((CActor *) &a0->mUnk_3764)->func_v5(4, 1);
            }
            a0->mUnk_8e = 0;
            return;
        }
    }
    if (v1 * v1 + v2 * v2 < 7) {
        if (((CCapturePlayer *) a0)->func_ov003_020e0e54() == 0) {
            return;
        }
        if (a0->mUnk_8e == 0x14) {
            ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x152);
            func_ov003_020e12f8((CCapturePlayer *) a0);
        }
        a0->mUnk_8e++;
        if (func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8)) {
            if (a0->mUnk_170.mUnk_48 == 0 && a0->mUnk_8e == 0x64 - a0->mUnk_12 * 0x14) {
                a0->mUnk_8e = 0;
                a0->mUnk_170.mUnk_48 = 1;
                a0->mUnk_170.mUnk_4a = 0;
                func_ov003_020e2e08((CCapturePlayer *) a0, 0x218);
                a0->mUnk_3590.func_02010668(a0->mUnk_33b4, 0);
                ((CActor *) &a0->mUnk_3590)->func_02010938();
                ((CActor *) &a0->mUnk_3590)->func_v5(1, 1);
                a0->mUnk_3590.mUnk_128 = 1;
                a0->mUnk_3590.mUnk_130 = 0x846;
                ((CActor *) &a0->mUnk_3764)->func_v5(2, 1);
                ((CActor *) &a0->mUnk_3eb4)->func_v5(4, 1);
                a0->mUnk_44b9 = 1;
                a0->mUnk_44ba = 0;
                func_ov003_020e2dcc((CCapturePlayer *) a0, 0x140);
            }
            if (a0->mUnk_170.mUnk_48 == 1 && a0->mUnk_8e == 0x78 - a0->mUnk_12 * 0x14) {
                a0->mUnk_8e = 0;
                a0->mUnk_170.mUnk_48 = 2;
                a0->mUnk_170.mUnk_4a = 0;
                func_ov003_020e2e08((CCapturePlayer *) a0, 0x218);
                a0->mUnk_3590.func_02010668(a0->mUnk_33b4, 0);
                ((CActor *) &a0->mUnk_3590)->func_02010938();
                ((CActor *) &a0->mUnk_3590)->func_v5(1, 1);
                a0->mUnk_3590.mUnk_128 = 1;
                a0->mUnk_3590.mUnk_130 = 0x846;
                ((CActor *) &a0->mUnk_3764)->func_v5(2, 1);
                ((CActor *) &a0->mUnk_3eb4)->func_v5(4, 1);
                a0->mUnk_44b9 = 1;
                a0->mUnk_44ba = 0;
                func_ov003_020e2dcc((CCapturePlayer *) a0, 0x140);
            }
        } else if (a0->mUnk_170.mUnk_48 == 0) {
            v3 = a0->mUnk_12;
            if (a0->mUnk_159 != 1 && a0->mUnk_8e == 5) {
                ((CActor *) &a0->mUnk_3764)->func_v5(8, 1);
            }
            if (a0->mUnk_159 == 1 && a0->mUnk_8e == v3) {
                a0->mUnk_8e = 0;
                a0->mUnk_170.mUnk_48 = 1;
                a0->mUnk_170.mUnk_4a = 0;
                func_ov003_020e2e08((CCapturePlayer *) a0, 0x218);
                func_ov003_020df904(1);
            }
        }
    } else {
        if (a0->mUnk_170.mUnk_48 == 0 && !func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8) && a0->mUnk_159 != 1 &&
            a0->mUnk_3764.mUnk_0c == 8) {
            ((CActor *) &a0->mUnk_3764)->func_v5(4, 1);
        }
        a0->mUnk_8e = 0;
    }
}

void func_ov003_020e12f8(CCapturePlayer *a0) {
    s32 v1;
    s32 v2;
    Unk020031ac sp0;

    if (!func_ov003_020d40cc(a0->mUnk_44c8)) {
        return;
    }
    if (a0->mUnk_2720 != 0) {
        data_020b6468.func_020266dc(a0->mUnk_2724, a0->mUnk_2728);
        a0->mUnk_2720 = 0;
    }
    if (a0->mUnk_2720 != 0) {
        return;
    }
    v1 = a0->mUnk_134;
    sp0.mUnk_04 = a0->mUnk_138 << 0xc;
    sp0.mUnk_00 = (v1 << 0xc);
    v2 = a0->mUnk_170.mUnk_48 == 0 ? 0xa2 : 0xa3;
    a0->mUnk_2724 = v2;
    a0->mUnk_2728 = data_020b6468.func_02023648(v2);
    data_020b6468.func_02025dfc(a0->mUnk_2724, a0->mUnk_2728, (void *) &sp0);
    data_020b6468.func_02025e2c(a0->mUnk_2724, a0->mUnk_2728, 0x845);
    a0->mUnk_2720 = 1;
}

struct Unkov003_0211e22c_5;

s32 func_ov003_020e13e4(CCapturePlayer *a0) {
    CCapturePokemonManage *v5 = data_ov003_0211e22c;
    class CCaptureCommandManage *v3 = data_ov003_0211e234;
    u8 v1 = 0;
    u8 v2 = 0;
    BOOL v4 = TRUE;
    struct Unkov003_020e16d0W sp28;
    Unk02012f04_2 it;
    CCapturePokemon *p;

    func_02012f04(&it, (CActorManage *) v5);
    while ((p = (CCapturePokemon *) func_02012f54(&it)) != NULL) {
        if (p->func_ov003_020e16d0_inline() && p->mUnk_1e0 != 0) {
            struct Unkov003_020e16d0V pos = *(Unkov003_020e16d0V *) &p->mUnk_1d4;
            struct Unk020031ac b = pos;

            if (a0->mUnk_1d4.func_ov003_020e7380(&b)) {
                if (p->mUnk_1e8 != 1) {
                    v4 = FALSE;
                }
                v2 |= 1 << (u8) p->mUnk_08;
                if (a0->mUnk_159 == 1) {
                    u32 n = a0->mUnk_92;
                    s32 v10 = 1;

                    if (n > 5) {
                        v10 = 2;
                    }
                    if (n > 10) {
                        v10 = 3;
                    }
                    if (n > 15) {
                        v10 = 4;
                    }
                    a0->func_ov003_020e20c0(&b, 0, v10, 0x7fff, 0);
                }
                v1++;
            }
        }
    }
    if (a0->mUnk_159 == 1) {
        if (v3->func_ov003_020d1188(a0->mUnk_158) != 0) {
            sp28.mUnk_00 = a0->mUnk_158;
            sp28.mUnk_06 = v2;
            sp28.mUnk_01 = 0x89;
            sp28.mUnk_05 = (a0->mUnk_1a & 1) != 0;
            sp28.mUnk_04 = a0->mUnk_1d4.mUnk_1c;
            if (!func_ov003_020d40cc(a0->mUnk_44c8) && (u8) (a0->mUnk_1d4.mUnk_1c + 0xff) <= 1 &&
                a0->mUnk_160 != NULL) {
                sp28.mUnk_04 |= 1 << (a0->mUnk_160->mUnk_158 + 4);
            }
            v3->func_v2(&sp28, 1);
        }
        if (v2 != 0) {
            if (a0->mUnk_98.mUnk_4c == 0 || a0->mUnk_98.mUnk_4c > a0->mUnk_90) {
                a0->mUnk_98.mUnk_4c = a0->mUnk_90;
                if (a0->mUnk_98.mUnk_4c > 0xe0f) {
                    a0->mUnk_98.mUnk_4c = 0xe0f;
                }
            }
            if (a0->mUnk_98.mUnk_40 < 50) {
                a0->mUnk_98.mUnk_40++;
            }
            a0->mUnk_90 = 0;
            if (v4) {
                a0->func_ov003_020e2d90(0x168);
            } else if (a0->mUnk_1d4.mUnk_1c == 2) {
                func_ov003_020e2784((CCapturePlayer *) a0);
            } else {
                s32 i = a0->mUnk_92;

                if (i > 5) {
                    i = 5;
                }
                a0->func_ov003_020e2d90(i + 0x143);
            }
        } else {
            a0->func_ov003_020e2d90(0x149);
            for (s32 i = 0; i < 20; i++) {
                a0->mUnk_240[i].func_v9(-0x14000, 0xe2000);
            }
        }
        return v1;
    }
    return v1;
}

s32 CCapturePlayer::func_ov003_020e16d0() {
    CCapturePlayer *a0 = this;
    CCapturePokemonManage *v1 = data_ov003_0211e22c;
    class CCaptureCommandManage *v2 = data_ov003_0211e234;

    if (a0->mUnk_1d4.mUnk_1c != 2 || a0->mUnk_160 == NULL) {
        return 0;
    }

    u8 v3 = 0;
    u8 v4 = 0;
    BOOL v5 = TRUE;
    struct Unkov003_020e16d0W w;
    Unk02012f04_2 it;
    CCapturePokemon *p;

    func_02012f04(&it, (CActorManage *) v1);
    while ((p = (CCapturePokemon *) func_02012f54(&it)) != NULL) {
        if (p->func_ov003_020e16d0_inline() && p->mUnk_1e0 != 0) {
            struct Unkov003_020e16d0V pos = *(Unkov003_020e16d0V *) &p->mUnk_1d4;
            struct Unk020031ac b = pos;

            if (a0->mUnk_1d4.func_ov003_020e7380(&b)) {
                if (p->mUnk_1e8 != 1) {
                    v5 = FALSE;
                }
                v4 |= 1 << (u8) p->mUnk_08;
                if (a0->mUnk_159 == 1) {
                    a0->func_ov003_020e20c0(&b, 0, 1, 0x7fff, 0);
                } else {
                    a0->mUnk_160->func_ov003_020e21c8(&b, &a0->mUnk_1d4, 0, 1, 0x7fff, 0);
                }
                v3++;
            }
        }
    }

    u8 v10 = a0->mUnk_158;
    u8 v9 = a0->mUnk_160->mUnk_158;
    u8 v7;
    u8 v8;

    if (a0->mUnk_159 == 1) {
        v7 = v10;
        v8 = v9;
    } else {
        v7 = v9;
        v8 = v10;
    }
    if (a0->mUnk_159 == 1) {
        w.mUnk_00 = v7;
        w.mUnk_06 = v4;
        w.mUnk_01 = 0x89;
        w.mUnk_05 = (a0->mUnk_1a & 1) != 0;
        w.mUnk_04 = a0->mUnk_1d4.mUnk_1c | 1 << (v8 + 4);
        v2->func_v2(&w, 1);
        if (v4 != 0) {
            if (a0->mUnk_98.mUnk_4c == 0 || a0->mUnk_98.mUnk_4c > a0->mUnk_90) {
                a0->mUnk_98.mUnk_4c = a0->mUnk_90;
                if (a0->mUnk_98.mUnk_4c > 0xe0f) {
                    a0->mUnk_98.mUnk_4c = 0xe0f;
                }
            }
            if (v5) {
                a0->func_ov003_020e2d90(0x168);
            } else if (a0->mUnk_1d4.mUnk_1c == 2) {
                func_ov003_020e2784((CCapturePlayer *) a0);
            } else {
                s32 i = a0->mUnk_92;

                if (i > 5) {
                    i = 5;
                }
                a0->func_ov003_020e2d90(i + 0x143);
            }
        } else {
            a0->func_ov003_020e2d90(0x149);
            for (s32 i = 0; i < 20; i++) {
                a0->mUnk_240[i].func_v9(-0x14000, 0xe2000);
            }
        }
        return v3;
    } else {
        w.mUnk_00 = v7;
        w.mUnk_06 = v4;
        w.mUnk_01 = 0x89;
        w.mUnk_05 = (a0->mUnk_1a & 1) != 0;
        w.mUnk_04 = a0->mUnk_1d4.mUnk_1c | 1 << (v8 + 4);
        v2->func_v2(&w, 1);
        if (v4 != 0) {
            if (v5) {
                a0->func_ov003_020e2d90(0x168);
            } else if (a0->mUnk_1d4.mUnk_1c == 2) {
                func_ov003_020e2784((CCapturePlayer *) a0);
            } else {
                s32 i = a0->mUnk_92;

                if (i > 5) {
                    i = 5;
                }
                a0->func_ov003_020e2d90(i + 0x143);
            }
        } else {
            a0->func_ov003_020e2d90(0x149);
            for (s32 i = 0; i < 20; i++) {
                a0->mUnk_240[i].func_v9(-0x14000, 0xe2000);
            }
        }
    }
    return v3;
}

s32 func_ov003_020e21c8(...);

s32 func_ov003_020e1a78(CCapturePlayer *a0, Unk02003a90_2 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Unk020031ac sp0;

    v1 = (a0->mUnk_134 << 0xc) - a1->mUnk_00;
    if (v1 < 0) {
        v1 = -v1;
    }
    sp0.mUnk_00 = v1;
    v2 = (a0->mUnk_138 << 0xc) - a1->mUnk_04;
    if (v2 < 0) {
        v2 = -v2;
    }
    sp0.mUnk_04 = v2;
    v3 = a1->mUnk_08 + 0x4000;
    if (sp0.mUnk_00 > v3 || v2 > v3) {
        return 0;
    }
    v4 = 0;
    v4 = sp0.func_020031ac() <= (s32) (((s64) v3 * v3 + 0x800) >> 12) ? 1 : v4;
    return v4;
}

s32 CCapturePlayer::func_ov003_020e1af8(void *a1, s32 a2) {
    Vec3 b0;

    b0.x = mUnk_134 << 0xc;
    b0.y = mUnk_138 << 0xc;
    b0.z = a2 + 0x4000;
    return func_02003be4((void *) a1, (Unk02003a90_2 *) &b0);
}

struct Unkov003_020e1b34X {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
};

s32 func_ov003_020e1b34(CCapturePlayer *a0) {
    s32 v2;
    CCaptureCommandManage *v1;
    struct Unkov003_0211e22c_5 *v3;
    CCapturePokemon *v4;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov003_020e1b34X sp14;
    Unk02012f04_2 sp0;

    if (func_ov003_020e20b8() != 0) {
        return 0;
    }
    v2 = 0;
    v3 = (Unkov003_0211e22c_5 *) data_ov003_0211e22c;
    v1 = data_ov003_0211e234;
    if (a0->mUnk_170.mUnk_48 == 3) {
        return v2;
    }
    func_02012f04(&sp0, (CActorManage *) v3);
    v4 = (CCapturePokemon *) func_02012f54(&sp0);
    if (v4) {
        do {
            if (v4->mUnk_21a == 0 && v4->mUnk_1e0 != 0) {
                Unkov003_020e16d0V pos = *(Unkov003_020e16d0V *) &v4->mUnk_1d4;
                if (func_ov003_020e1a78(a0, (Unk02003a90_2 *) &pos) != 0 ||
                    (a0->mUnk_160 == 0 && a0->mUnk_170.func_ov003_020e5c58((Vec3 *) &pos))) {
                    v8 = a0->mUnk_158;
                    v9 = pos.mUnk_04 >> 0xc;
                    sp14.mUnk_00 = v8;
                    sp14.mUnk_01 = 0x83;
                    sp14.mUnk_04 = 0;
                    sp14.mUnk_06 = pos.mUnk_00 >> 0xc;
                    sp14.mUnk_08 = v9;
                    v1->func_v2(&sp14, 1);
                    v2 = 1;
                    break;
                }
            }
            v4 = (CCapturePokemon *) func_02012f54(&sp0);
        } while (v4);
    }
    return v2;
}

s32 CCapturePlayer::func_ov003_020e1c74() {
    s32 v1;
    s32 v2;
    s32 v3;
    CCaptureCommandManage *v4;
    CCapturePokemon *v5;
    struct Unk02056300 *v6;
    struct Unkov003_020e1c74B *v7;
    struct Vec3 *v8;
    s32 v9;
    s32 v10;
    struct Unk02056c28 *v11;
    struct Unkov003_020de9c0 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    CCapturePokemonManage *v16;
    Unk02012f04_2 b14;
    struct Unkov003_020e1c74 b38;
    struct Vec3 b2c;
    struct Unkov003_020e1c74B b1c;

    if (func_ov003_020e20b8() != 0) {
        return 0;
    }
    v2 = mUnk_15;
    v16 = data_ov003_0211e22c;
    v4 = data_ov003_0211e234;
    v1 = 0;
    if (v2 > 3) {
        v2 = 3;
    }
    func_02012f04(&b14, (CActorManage *) v16);
    while ((v5 = (CCapturePokemon *) (void *) func_02012f54(&b14)) != 0) {
        if (v5->mUnk_21b == 2) {
            v14 = func_ov003_020e29a8((s16) v5->mUnk_2c38->mUnk_0c[2], v2);
            b38.mUnk_00 = mUnk_158;
            b38.mUnk_01 = 0x82;
            b38.mUnk_04 = v14;
            b38.mUnk_06 = mUnk_134;
            b38.mUnk_08 = mUnk_138;
            v4->func_v2(&b38, 1);
            return 1;
        }
        for (v3 = 0; v3 < 6; v3++) {
            v6 = v5->mUnk_2c38 ? (Unk02056300 *) v5->mUnk_2c38->mUnk_18[v3] : 0;
            if (v6 != 0 && v6->mUnk_0f != 0) {
                b38.mUnk_04 = func_ov003_020e29a8((s16) v5->mUnk_2c38->mUnk_0c[v3], v2);
                v10 = v6->mUnk_18c;
                for (v9 = 0; v9 < v10; v9++) {
                    v11 = v9 < v6->mUnk_18c ? &v6->mUnk_198[v9] : 0;
                    v13 = 0;
                    if (v11->mUnk_1e6 != 0 && v11->mUnk_1e6 != 4) {
                        v13 = 1;
                    }
                    if (v13 != 0 && func_02056c28(v11, 0) != 0) {
                        v7 = &b1c;
                        v8 = &b2c;
                        if (v11->mUnk_242 != 7) {
                            v14 = v11->mUnk_218;
                            v15 = v11->mUnk_21c;
                            b2c.x = v14;
                            b2c.y = v15;
                            v14 = v11->mUnk_220;
                            b2c.z = v14;
                            if (v14 != 0) {
                                if (v14 < 0x14000) {
                                    if (func_ov003_020e1a78(v8) != 0 ||
                                        (mUnk_160 == 0 && mUnk_170.func_ov003_020e5c58(v8) != 0)) {
                                        b38.mUnk_00 = mUnk_158;
                                        b38.mUnk_01 = 0x81;
                                        b38.mUnk_06 = b2c.x >> 0xc;
                                        b38.mUnk_08 = b2c.y >> 0xc;
                                        v4->func_v2(&b38, 1);
                                        v1 = 1;
                                        break;
                                    }
                                } else {
                                    if (func_ov003_020e1a78(v8) != 0) {
                                        b38.mUnk_00 = mUnk_158;
                                        b38.mUnk_01 = 0x81;
                                        b38.mUnk_06 = mUnk_134;
                                        b38.mUnk_08 = mUnk_138;
                                        v4->func_v2(&b38, 1);
                                        v1 = 1;
                                        break;
                                    }
                                    if (mUnk_160 == 0) {
                                        v12 = (Unkov003_020de9c0 *) mUnk_170.func_ov003_020e5c58(v8);
                                        if (v12 != 0) {
                                            b38.mUnk_00 = mUnk_158;
                                            b38.mUnk_01 = 0x81;
                                            b38.mUnk_06 = v12->mUnk_00 >> 0xc;
                                            b38.mUnk_08 = v12->mUnk_04 >> 0xc;
                                            v4->func_v2(&b38, 1);
                                            v1 = 1;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            v14 = v11->mUnk_208;
                            v15 = v11->mUnk_20c;
                            b1c.mUnk_00 = v14;
                            b1c.mUnk_04 = v15;
                            v14 = v11->mUnk_210;
                            v15 = v11->mUnk_214;
                            b1c.mUnk_08 = v14;
                            b1c.mUnk_0c = v15;
                            v14 = func_02056c70(v11);
                            if (func_ov003_020e1af8(v7, v14) != 0) {
                                b38.mUnk_00 = mUnk_158;
                                b38.mUnk_01 = 0x81;
                                b38.mUnk_06 = mUnk_134;
                                b38.mUnk_08 = mUnk_138;
                                v4->func_v2(&b38, 1);
                                v1 = 1;
                                break;
                            }
                            if (mUnk_160 == 0) {
                                v12 =
                                    (Unkov003_020de9c0 *) ((CCapturePlayer *) &mUnk_170)->func_ov003_020e5cec(v7, v14);
                                if (v12 != 0) {
                                    b38.mUnk_00 = mUnk_158;
                                    b38.mUnk_01 = 0x81;
                                    b38.mUnk_06 = v12->mUnk_00 >> 0xc;
                                    b38.mUnk_08 = v12->mUnk_04 >> 0xc;
                                    v4->func_v2(&b38, 1);
                                    v1 = 1;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return v1;
}

s32 func_ov003_020e20b8(void) {
    return 0;
}

typedef s32 (*FN)(...);
s32 func_ov003_020e1af8(...);

void func_ov003_020e20c0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, u8 a5) {
    CCapturePlayer *p = (CCapturePlayer *) a0;

    p->mUnk_23e = a5;
    struct Unkov003_020e7488C *points = p->mUnk_1d4.mUnk_10;
    u32 n = p->mUnk_1d4.mUnk_18;
    s32 v5 = a3 << 0xc;
    for (s32 i = 0; i < 0x14; i++) {
        p->mUnk_240[i].mUnk_148.mUnk_18 = v5;
        p->mUnk_240[i].mUnk_148.mUnk_1c = v5;
        CActor *o = &p->mUnk_240[i];
        struct Unkov003_020e7488F *src = &points->mUnk_00[i * n / 0x14];
        o->func_v9(src->a.mUnk_00, src->a.mUnk_04);
        Unk020031ac pos = *(Unk020031ac *) a1;
        Unk020031ac *cur = o->func_v11();
        pos.mUnk_00 -= cur->mUnk_00;
        pos.mUnk_04 -= cur->mUnk_04;
        u16 ang = FX_Atan2Idx(pos.mUnk_04, pos.mUnk_00);
        s32 len = func_02003108(pos.mUnk_00, pos.mUnk_04) / 0xf;
        o->mUnk_b0.func_02013a88(ang, len);
    }
    p->mUnk_23f = 0xf;
}

void CCapturePlayer::func_ov003_020e21c8(Unk020031ac *a1, CCaptureCircle *a2, s32 a3, u16 a4, s32 a5, u8 a6) {
    mUnk_23e = a6;
    struct Unkov003_020e7488C *points = a2->mUnk_10;
    u32 count = a2->mUnk_18;
    s32 scale = a4 << 0xc;
    CCaptureLineParticle *actors = mUnk_240;
    for (s32 i = 0; i < 0x14; i++) {
        struct Unkov003_020e7488F *point = &points->mUnk_00[i * count / 0x14];
        mUnk_240[i].mUnk_148.mUnk_18 = scale;
        mUnk_240[i].mUnk_148.mUnk_1c = scale;
        actors[i].func_v9(point->a.mUnk_00, point->a.mUnk_04);
        Unk020031ac diff = *a1;
        Unk020031ac *pos = actors[i].func_v11();
        diff.mUnk_00 -= pos->mUnk_00;
        diff.mUnk_04 -= pos->mUnk_04;
        u16 angle = FX_Atan2Idx(diff.mUnk_04, diff.mUnk_00);
        s32 length = func_02003108(diff.mUnk_00, diff.mUnk_04) / 0xf;
        actors[i].mUnk_b0.func_02013a88(angle, length);
    }
    mUnk_23f = 0xf;
}

void CCapturePlayer::func_ov003_020e22d4() {
    CCapturePlayer *p = (CCapturePlayer *) (s32) this;
    s32 v1 __attribute__((aligned(4)));
    s32 v4;
    u32 v6;
    CCaptureLineParticle *v3;
    CCapturePlayer *v2;
    Unk020031ac sp0;

    v1 = p->mUnk_170.CLineBase::mUnk_08;
    v2 = p;
    v3 = p->mUnk_240;
    v4 = 0;
    do {
        v6 = v4 * v1;
        if (((CLineBase *) &p->mUnk_170)->func_02052910((Unk020031ac *) ((s32) &sp0), v6 / 0x14) != 0) {
            v3->func_v9(sp0.mUnk_00, sp0.mUnk_04);
            sp0.mUnk_04 -= 0x40000;
            v2->mUnk_240[0].mUnk_148.mUnk_18 = 0x1000;
            v2->mUnk_240[0].mUnk_148.mUnk_1c = 0x1000;
            v3->mUnk_b0.func_020139a0((Unk020031ac *) ((s32) &sp0), 0xf);
        }
        v4++;
        v3++;
        v2 = (CCapturePlayer *) ((u8 *) v2 + sizeof(CCaptureLineParticle));
    } while (v4 < 0x14);
    p->mUnk_23f = 0xf;
}

s32 CCapturePlayer::func_ov003_020e2380() {
    struct Unkov003_020e461c *v1;

    v1 = (Unkov003_020e461c *) ((Unkov003_020e45d8 *) mUnk_44c0)->mUnk_20;
    if (v1 != 0 && v1->func_ov003_020e90e8(mUnk_158) != 0) {
        return 1;
    }
    return 0;
}

void func_ov003_020e23b8(Unkov003_020e23b8Y *a0) {
    if (func_ov003_020d40cc(a0->mUnk_44c8) != 0) {
        return;
    }
    a0->mUnk_15d = 0xff;
    a0->mUnk_44c0->mUnk_20->func_ov003_020e8a54(a0->mUnk_158);
}

s32 func_ov003_020e23f4(CCapturePlayer *a0, s32 a1) {
    Unkov003_020e45d8 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    CCaptureStylerLine *v6;
    Unkov003_020e45d8 *v7;
    CCapturePlayer *v9;
    s32 v8;
    s32 v10;

    v1 = a0->mUnk_44c0;
    Unkov003_020e461c *v2 = v1->mUnk_20;
    if (!v2) {
        return 0;
    }
    v3 = v2->mUnk_00 != 0;
    if (v3 != 0) {
        return 0;
    }
    v4 = ((CCapturePlayer *) v1->mUnk_00[a1])->mUnk_23c;
    if (v4 == 0) {
        ((s32(*)(...)) func_ov003_020dfa94)(a0, v9);
        return 0;
    }
    if (v4 == 1) {
        func_ov003_020dfa94(a0);
        return 0;
    }
    v5 = v2->func_ov003_020e88ec(a0->mUnk_158, a1);
    if (v5 == 0) {
        func_ov003_020dfa94(a0);
        a0->mUnk_23c = 0;
        return 0;
    }
    a0->mUnk_15d = a1;
    v6 = &a0->mUnk_170;
    a0->mUnk_94 = a0->mUnk_94 | 4;
    a0->mUnk_23c = 3;
    v6->func_v6();
    a0->mUnk_170.mUnk_48 = 0;
    a0->mUnk_170.mUnk_4a = 0;
    a0->mUnk_8e = 0;
    a0->mUnk_15b = 0;
    if (a0->mUnk_159 == 1) {
        data_020b617c.func_02021c40(0x100);
    }
    if (v5 == 1) {
        data_020b617c.func_0202208c(0x175);
    }
    if (v5 == 2) {
        if (a0->mUnk_159 == 1) {
            func_ov003_020e4cb0((Unkov003_020e4cb0 *) a0->mUnk_44c0);
            func_ov003_020e25d4(a0);
            func_ov003_020e23b8((Unkov003_020e23b8Y *) a0);
        } else {
            v7 = a0->mUnk_44c0;
            v8 = 0;
            while (TRUE) {
                v9 = (CCapturePlayer *) v7->mUnk_00[v8];
                if (!v9 || v9->mUnk_159 != 1) {
                    v8++;
                    if (v8 < 4) {
                        continue;
                    }
                    v9 = 0;
                    break;
                }
                break;
            }
            v10 = v9->mUnk_158;
            if (v10 == 0) {
                if (v2->func_ov003_020e8a94(v10) != 0xff) {
                    func_ov003_020e4cb0((Unkov003_020e4cb0 *) a0->mUnk_44c0);
                }
            } else if (v10 == 1 && v2->func_ov003_020e8a94(0) == 0xff) {
                func_ov003_020e4cb0((Unkov003_020e4cb0 *) a0->mUnk_44c0);
            }
            func_ov003_020e23b8((Unkov003_020e23b8Y *) a0);
        }
    }
    return 1;
}

struct Unkov003_0211e22c_3;

struct Unkov003_020e25d4X {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x1];
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ s32 pad_08[1];
};

s32 func_ov003_020e25d4(CCapturePlayer *a0) {
    s32 v1;
    s32 v2;
    class CCaptureCommandManage *v3;
    CCapturePokemon *v4;
    s32 v5;
    CCapturePokemon *v6;
    s32 v7;
    class CCaptureCommandManage *v8;
    Unk02012f04_2 sp4;
    struct Unkov003_020e25d4X spc;

    v1 = 0;
    v2 = 0;
    v3 = data_ov003_0211e234;
    func_02012f04(&sp4, (CActorManage *) (*(Unkov003_0211e22c_3 **) &data_ov003_0211e22c));
    for (v4 = (CCapturePokemon *) func_02012f54(&sp4); v4; v4 = (CCapturePokemon *) func_02012f54(&sp4)) {
        v5 = v4->mUnk_1ea != 0;
        if (v5 != 0) {
            v6 = v4;
            if (func_ov003_020e4d48((Unkov003_020e4d48Z *) a0->mUnk_44c0, (s32) v6->func_v11()) != 0) {
                v2 = (v2 | (1 << (v4->mUnk_08 & 0xff))) & 0xff;
                v1 = (v1 + 1) & 0xff;
            }
        }
    }
    v7 = a0->mUnk_158;
    spc.mUnk_00 = v7;
    spc.mUnk_06 = v2;
    spc.mUnk_01 = 0x8a;
    spc.mUnk_04 = 3;
    v8 = v3;
    spc.mUnk_07 = a0->mUnk_44c0->mUnk_20->mUnk_0c;
    v8->func_v2(&spc, 1);
    return v1;
}

s32 func_ov003_020e26e8(Unkov003_020e26e8Z *a0, s32 a1) {
    s32 v1;
    s32 v2;

    a0->mUnk_1c4 = 0x7fff;
    if (func_ov003_020d40cc(a0->mUnk_44c8) != 0 && (u32) (a0->mUnk_92 = a1) > 0x63) {
        a0->mUnk_92 = 0x63;
    }
    v1 = a0->mUnk_92;
    if ((u32) v1 >= 5) {
        if (v1 % 5 == 0) {
            ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x15e);
        }
    }
    v2 = a0->mUnk_e6;
    if (v2 >= a1) {
        return v2;
    }
    if ((u32) v2 < 0x63) {
        a0->mUnk_e6 = a1;
    }
    return v2;
}

void func_ov003_020e2784(CCapturePlayer *a0) {
    CActor *v1;

    ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x175);
    a0->mUnk_15b = 0x20;
    v1 = (CActor *) &a0->mUnk_3b0c;
    v1->func_v5(1, 1);
}

s32 func_ov003_020e27c0(Unkov003_020e27c0Z *a0, u16 *a1) {
    return (u16) (a0->mUnk_0e * (((Unkov003_020e27c0Y *) data_020b7ca4.func_02042074(*a1))->mUnk_04 << 8) >> 0x10);
}

struct Unkov003_020e27f8E {
    /* 00 */ u8 pad_00[0x1d];
    /* 1d */ u8 mUnk_1d;
};

s32 func_ov003_020e27f8(CCapturePlayer *a0, s32 a1) {
    u32 v7;
    s32 v2;
    Unkov003_020e27f8E *v3;
    Unk02042074 *v5;
    s32 v6;
    Unk02042074 *v1;
    u32 v9;
    s32 v10;
    s32 t5;
    s32 t1;

    v1 = (Unk02042074 *) data_020b7ca4.func_02042074(*(u16 *) a1);
    v3 = (Unkov003_020e27f8E *) a0->func_ov003_020df8ec();
    v2 = v1->mUnk_07;
    v5 = data_020b7ca4.func_02042080(v1->mUnk_06, v2 / 0xa * 0xa + 1);
    s32 sp0[7] = {0, 8, 15, 25, 40, 70, 70};
    v6 = ((u16 *) a1)[1];
    v7 = (u16) (sp0[v6] + (a0->mUnk_0e * 0xccd >> 0xc));
    if (v3->mUnk_1d != 0) {
        v7 = v7 + 0x14 << 0x10;
        v7 = v7 >> 0x10;
    }
    t1 = v1->mUnk_04;
    v9 = v5->mUnk_04;
    if (t1 <= v9) {
        v10 = t1 * v6 / 3;
    } else {
        t5 = t1 - v9;
        v10 = v9 + v6 * t5 / 3;
    }
    return (u16) (v7 * v10 >> 8);
}

s32 data_ov003_0211b2c8[100] = {
    0,      0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1400, 0x1400, 0x1400, 0x1400, 0x1400, 0x1800, 0x1800,
    0x1800, 0x1800, 0x1800, 0x1c00, 0x1c00, 0x1c00, 0x1c00, 0x1c00, 0x2000, 0x2000, 0x2000, 0x2000, 0x2000,
    0x2400, 0x2400, 0x2400, 0x2400, 0x2400, 0x2800, 0x2800, 0x2800, 0x2800, 0x2800, 0x2c00, 0x2c00, 0x2c00,
    0x2c00, 0x2c00, 0x3000, 0x3000, 0x3000, 0x3000, 0x3000, 0x3400, 0x3400, 0x3400, 0x3400, 0x3400, 0x3800,
    0x3800, 0x3800, 0x3800, 0x3800, 0x3c00, 0x3c00, 0x3c00, 0x3c00, 0x3c00, 0x4000, 0x4000, 0x4000, 0x4000,
    0x4000, 0x4400, 0x4400, 0x4400, 0x4400, 0x4400, 0x4800, 0x4800, 0x4800, 0x4800, 0x4800, 0x4c00, 0x4c00,
    0x4c00, 0x4c00, 0x4c00, 0x5000, 0x5000, 0x5000, 0x5000, 0x5000, 0x5400, 0x5400, 0x5400, 0x5400, 0x5400,
    0x5800, 0x5800, 0x5800, 0x5800, 0x5800, 0x5c00, 0x5c00, 0x5c00, 0x5c00};

s32 func_ov003_020e2908(void *a0, struct Unkov003_020e27c0B *a1) {
    struct Unkov003_020e2908Y *v1;
    s32 v2;
    struct Unkov003_020e2908Y *v3;
    s32 v4;
    s32 v5;
    u16 v6;

    v1 = (Unkov003_020e2908Y *) data_020b7ca4.func_02042074(a1->mUnk_00);
    v2 = v1->mUnk_07;
    v3 = (Unkov003_020e2908Y *) data_020b7ca4.func_02042080(v1->mUnk_06, v2 / 0xa * 0xa + 7);
    v4 = v1->mUnk_07;
    if (v4 == 0x38) {
        v5 = v1->mUnk_06;
        if (v5 == 0) {
            v3 = v1;
        }
    }
    v6 = v3->mUnk_04 * a1->mUnk_02 << 3 >> 0x10;
    if (a1->mUnk_04 == 0) {
        return v6;
    }
    return (u16) (v6 * 0x1334 >> 0xc);
}

// non-matching: size
s32 func_ov003_020e29a8(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a1;
    v2 = a2;
    if (func_ov003_020d40cc(((CCapturePlayer *) a0)->mUnk_44c8) != 0) {
        s32 sp0[4] = {0, 20, 40, 50};
        if (v2 > 3) {
            v2 = 3;
        }
        if (v2 < 0) {
            v2 = 0;
        }
        v6 = v1 * sp0[v2];
        v7 = v6 / 0xa;
        v8 = v7 % 0xa;
        if (v8 > 0) {
            v7 = v7 - v8 + 0xa;
        }
        v1 -= v7 / 0xa;
        if (v1 < 1) {
            v1 = 1;
        }
    } else if ((*(u8 *) ((u8 *) a0 + 0x1a) & 2) != 0) {
        v3 = v1 * 0x19;
        v4 = v3 / 0xa;
        v5 = v4 % 0xa;
        if (v5 > 0) {
            v4 = v4 - v5 + 0xa;
        }
        v1 -= v4 / 0xa;
        if (v1 < 1) {
            v1 = 1;
        }
    }
    return v1;
}

s32 func_ov003_020e2acc(Unkov003_020e2accY *a0) {
    if (a0->mUnk_159 != 0 && a0->mUnk_00->mUnk_08(a0) != 0) {
        return 1;
    }
    return 0;
}

struct Unkov003_020e2afc {
    /* 0000 */ struct Unkov003_020e2afcB *mUnk_00;
    /* 0004 */ u8 pad_04[0xa];
    /* 000e */ s16 mUnk_0e;
    /* 0010 */ u8 pad_10[0x8];
    /* 0018 */ u8 mUnk_18;
    /* 0019 */ u8 mUnk_19;
    /* 001a */ u8 pad_1a[0x78];
    /* 0092 */ u16 mUnk_92;
    /* 0094 */ u8 pad_94[0x124];
    /* 01b8 */ u8 mUnk_1b8;
    /* 01b9 */ u8 pad_1b9[0x31ef];
    /* 33a8 */ struct Unkov003_020d4d38 *mUnk_33a8;
    /* 33ac */ u8 pad_33ac[0x1114];
    /* 44c0 */ struct Unkov003_020e2afcE **mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020e2afcD *mUnk_44c8;
};

struct Unkov003_020e2afcB;

struct Unkov003_020e2afcD {
    /* 00 */ u8 pad_00[0x2d];
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 pad_2e[0x90];
    /* be */ u16 mUnk_be;
};

struct Unkov003_020e2afcE {
    /* 000 */ u8 pad_00[0xe];
    /* 00e */ s16 mUnk_0e;
    /* 010 */ u8 pad_10[0x148];
    /* 158 */ u8 mUnk_158;
    /* 159 */ u8 mUnk_159;
};

extern s32 data_ov003_0211b2c8[];

s32 func_ov003_020e2afc(Unkov003_020e2afc *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unkov003_020e2afcD *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unkov003_020e2afcE *v13;
    s32 v14;
    s32 v15;
    struct Unkov003_020e2afcE *v17;
    s32 v18;
    s32 v19;

    v1 = 0;
    if (func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8)) {
        v2 = a0->mUnk_44c8;
        if ((v2->mUnk_2d & 1) == 0) {
            switch (a0->mUnk_1b8) {
                case 0:
                    v4 = a0->mUnk_0e;
                    break;
                case 1:
                    v4 = a0->mUnk_0e << 1;
                    break;
                case 2:
                    v5 = a0->mUnk_0e;
                    v4 = v5 + (v5 << 1);
                    break;
                case 3:
                    v4 = a0->mUnk_0e << 1;
                    break;
                default:
                    v4 = a0->mUnk_0e;
                    break;
            }
            v6 = ((CCapturePlayer *) a0)->func_v2();
            if (v6 * 0x64 / ((CCapturePlayer *) a0)->func_v4() <= 0xf) {
                v7 = a0->mUnk_18;
                if (v7 == 1) {
                    v8 = v4 * 0x78;
                    v4 = v8 / 0x64;
                }
                if (v7 == 2) {
                    v9 = v4 * 0x8c;
                    v4 = v9 / 0x64;
                }
            }
        } else {
            v4 = v2->mUnk_be;
            if (a0->mUnk_1b8 == 1) {
                v4 <<= 1;
            }
        }
        v1 = v4 * data_ov003_0211b2c8[a0->mUnk_92] >> 0xc;
    } else {
        v10 = a0->mUnk_0e;
        switch (a2) {
            case 0:
                v1 = v10;
                v11 = ((CCapturePlayer *) a0)->func_v2();
                if (v11 * 0x64 / ((CCapturePlayer *) a0)->func_v4() <= 0xf) {
                    v1 += a0->mUnk_18;
                }
                break;
            case 1:
                if (a3 != -1) {
                    while (TRUE) {
                        v13 = a0->mUnk_44c0[v1];
                        if (v13) {
                            v14 = v13->mUnk_159;
                            if (v14 != 0 && a3 == v13->mUnk_158) {
                                break;
                            }
                        }
                        v1++;
                        if (v1 >= 4) {
                            v13 = 0;
                            break;
                        }
                    }
                    if (v13) {
                        v15 = v13->mUnk_0e;
                        if (v10 < v15) {
                            v10 = v15;
                        }
                    }
                }
                v1 = (v10 + a0->mUnk_19) * 0x119a >> 0xc;
                break;
            case 2:
                if (a3 != -1) {
                    while (TRUE) {
                        v17 = a0->mUnk_44c0[v1];
                        if (v17) {
                            v18 = v17->mUnk_159;
                            if (v18 != 0 && a3 == v17->mUnk_158) {
                                break;
                            }
                        }
                        v1++;
                        if (v1 >= 4) {
                            v17 = 0;
                            break;
                        }
                    }
                    if (v17) {
                        v19 = v17->mUnk_0e;
                        if (v10 < v19) {
                            v10 = v19;
                        }
                    }
                }
                v1 = (v10 + a0->mUnk_19) * 0x99a >> 0xc;
                break;
        }
    }
    return (s16) v1;
}

struct Unkov003_020e2d90 {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
    /* 15a */ u8 pad_15a[0x6];
    /* 160 */ struct Unk0202208c_21 *mUnk_160;
};

struct Unk0202208c_21 {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unk020b617c_38 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ UnkStruct_020126e4 mUnk_20;
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ Unk020114d4 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_30 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ Unkov002_020ec880B mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ Unkov002_020ec880B mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_38 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ Unkov002_020ec2b4 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ Unk02056300 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

void func_ov003_020e2d90(Unkov003_020e2d90 *a0, s32 a1) {
    struct Unk0202208c_21 *v1;
    UnkStruct_020b617c *pD = &data_020b617c;

    if (a0->mUnk_159 != 1) {
        v1 = a0->mUnk_160;
        if (!v1) {
            return;
        }
        if (v1->mUnk_159 != 1) {
            return;
        }
    }
    pD->func_0202208c(a1);
}

void func_ov003_020e2dcc(CCapturePlayer *a0, s32 a1) {
    CCapturePlayer *v1;
    UnkStruct_020b617c *pD = &data_020b617c;

    if (a0->mUnk_159 != 1) {
        v1 = a0->mUnk_160;
        if (!v1) {
            return;
        }
        if (v1->mUnk_159 != 1) {
            return;
        }
    }
    pD->func_0202213c(a1);
}

void func_ov003_020e2e08(CCapturePlayer *a0, s32 a1) {
    CCapturePlayer *v1;
    UnkStruct_020b617c *pD = &data_020b617c;

    if (a0->mUnk_159 != 1) {
        v1 = a0->mUnk_160;
        if (!v1) {
            return;
        }
        if (v1->mUnk_159 != 1) {
            return;
        }
    }
    pD->func_020220cc(a1, 0x40);
}

void func_ov003_020e2e48(CCapturePlayer *a0, s32 a1) {
    UnkStruct_020b617c *pD = &data_020b617c;

    if (a0->mUnk_159 != 1) {
        return;
    }
    pD->func_0202214c(a1);
}

void func_ov003_020e2e68(Unkov003_020e26e8Z *a0) {
    func_ov003_020d4e48(a0->mUnk_33a8, 0);
    func_ov003_020e26e8(a0, 0);
}

struct Unkov003_020e2ec4W {
    /* 00 */ s32 pad_00[13];
    /* 34 */ u16 mUnk_34;
};

struct Unkov003_020e2ec4V {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

struct Unkov003_020e2ec4U {
    /* 000 */ u8 pad_00[0x23e];
    /* 23e */ u8 mUnk_23e;
    /* 23f */ u8 pad_23f[0x9];
    /* 248 */ struct Unkov003_020e2ec4W *mUnk_248;
    /* 24c */ struct Unkov003_020e2ec4V *mUnk_24c;
};

void CCapturePlayer::func_v14(Unkov003_020e2ec4U *a1) {
    u32 v1;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 t5;

    func_ov003_020e2f94(a1->mUnk_248->mUnk_34);
    v1 = a1->mUnk_23e;
    if (mUnk_98.mUnk_4f < v1) {
        mUnk_98.mUnk_4f = v1;
    }
    v3 = a1->mUnk_24c->mUnk_2e;
    for (s32 v2 = 0; v2 < 8; v2++) {
        if (v3 == mUnk_98.mUnk_00[v2].mUnk_00) {
            mUnk_98.mUnk_00[v2].mUnk_04++;
            break;
        }
        if (mUnk_98.mUnk_00[v2].mUnk_00 == 0) {
            mUnk_98.mUnk_00[v2].mUnk_00 = v3;
            mUnk_98.mUnk_00[v2].mUnk_04 = 1;
            break;
        }
    }
    v6 = mUnk_17;
    t5 = func_v2();
    v7 = t5 + v6;
    if (v7 > func_v4()) {
        v7 = func_v4();
    }
    func_ov003_020df8bc(this, v7 & 0xff);
}

void CCapturePlayer::func_ov003_020e2f94(s32 a1) {
    mUnk_ec += a1;
}

struct Unk0205f3c4_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x24];
};

void func_ov003_020e2fa4(CCapturePlayer *a0) {
    s32 v2;
    struct Unk0205f3c4_3 *v3;
    struct Unk0205f3c4_3 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v11;
    s32 v12;

    s32 v1 = a0->mUnk_08;
    if (v1 == 0x63) {
        a0->mUnk_10c = 0x63;
        a0->mUnk_100 = 0;
        a0->mUnk_104 = 1;
        a0->mUnk_108 = 0;
        a0->mUnk_10a = 0;
        a0->mUnk_f8 = 0;
        a0->mUnk_11c = 0x1000;
        return;
    }
    v2 = a0->mUnk_ec + a0->mUnk_04;
    v3 = (Unk0205f3c4_3 *) (data_020bd41c.func_0205f3c4(v1));
    a0->mUnk_130 = a0->func_v4() - v3->mUnk_04;
    v4 = (Unk0205f3c4_3 *) (data_020bd41c.func_0205f3c4(v1));
    v5 = v4->mUnk_00;
    v6 = 0;
    while (v2 >= v5) {
        v6 = 1;
        v1 = (v1 + 1) & 0xff;
        v2 -= v5;
        v4++;
        if (v1 == 0x63) {
            v5 = 1;
            v2 = 0;
            break;
        }
        v5 = v4->mUnk_00;
    }
    a0->mUnk_fc = a0->mUnk_ec;
    a0->mUnk_10c = v1;
    a0->mUnk_100 = v2;
    a0->mUnk_104 = v5;
    a0->mUnk_108 = v4->mUnk_06 - v3->mUnk_06;
    a0->mUnk_10a = v4->mUnk_04 - v3->mUnk_04;
    a0->mUnk_f8 = v6;
    a0->mUnk_10e = 0;
    a0->mUnk_110 = 0;
    a0->mUnk_114 = v3->mUnk_00;
    a0->mUnk_118 = 0;
    a0->mUnk_11a = 0;
    a0->mUnk_120 = a0->mUnk_04 * 0x1000;
    a0->mUnk_124 = 0;
    v7 = a0->mUnk_120;
    v8 = a0->mUnk_114 * 0x1000;
    a0->mUnk_11c = (s32) ((((s64) v7 * 0x1000) / (s64) v8));
    v9 = a0->mUnk_114 * 0x1000;
    a0->mUnk_128 = (s32) ((((s64) v9 << 0xc) / 0x20000));
    v11 = a0->mUnk_114 - a0->mUnk_04;
    v12 = a0->mUnk_ec >= v11 ? a0->mUnk_ec - v11 : -1;
    a0->mUnk_12c = v12;
    a0->mUnk_04 = a0->mUnk_100;
    a0->mUnk_f0 = 0;
    a0->mUnk_f4 = 0;
}

struct Unkov003_020df8bc_4 {
    /* 0000 */ struct Unkov003_020e2ec4B_2 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0xe];
    /* 0017 */ u8 mUnk_17;
    /* 0018 */ u8 pad_18[0x80];
    /* 0098 */ struct Unkov003_020e2ec4C mUnk_98[9];
    /* 00e0 */ u8 pad_e0[0x7];
    /* 00e7 */ u8 mUnk_e7;
    /* 00e8 */ u8 pad_e8[0x4];
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ s32 mUnk_fc;
    /* 0100 */ s32 mUnk_100;
    /* 0104 */ s32 mUnk_104;
    /* 0108 */ u16 mUnk_108;
    /* 010a */ u16 mUnk_10a;
    /* 010c */ u8 mUnk_10c;
    /* 010d */ u8 pad_10d[0x1];
    /* 010e */ u16 mUnk_10e;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ u16 mUnk_118;
    /* 011a */ u16 mUnk_11a;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ s32 mUnk_124;
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ u8 mUnk_130;
    /* 0131 */ u8 pad_131[0x438b];
    /* 44bc */ struct Unk020b617c_38 *mUnk_44bc;
};

struct Unkov003_020e2ec4B_2;

void func_ov003_020e3164(Unkov003_020df8bc_4 *a0) {
    struct Unk0205f3c4_3 *v1;
    struct Unk020b617c_38 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    data_020bd41c.func_0205f3c4(a0->mUnk_08);
    a0->mUnk_08 = a0->mUnk_10c;
    a0->mUnk_04 = a0->mUnk_100;
    v1 = (Unk0205f3c4_3 *) (data_020bd41c.func_0205f3c4(a0->mUnk_08));
    if (a0->mUnk_f8 != 0) {
        ((CCapturePlayer *) a0)->func_v5((v1->mUnk_04 + a0->mUnk_130) & 0xff);
        v3 = ((CCapturePlayer *) a0)->func_v4();
        v2 = a0->mUnk_44bc;
        v2->mUnk_1000.mUnk_638 = v3;
        ((UnkStruct_0205aec4 *) &v2->mUnk_1c44)->func_0205b2d0((s32) v3, (s32) 1);
        func_ov003_020df8bc((CCapturePlayer *) a0, (s32) (((CCapturePlayer *) a0)->func_v4()));
    }
    a0->mUnk_10e = (a0->mUnk_f8 != 0) & 0xff;
    a0->mUnk_110 = a0->mUnk_fc;
    a0->mUnk_114 = a0->mUnk_104;
    a0->mUnk_118 = a0->mUnk_108;
    a0->mUnk_11a = a0->mUnk_10a;
    v5 = a0->mUnk_100 << 0xc;
    a0->mUnk_120 = v5;
    v6 = a0->mUnk_114 << 0xc;
    a0->mUnk_11c = (s32) ((((s64) v5 << 0xc) / (s64) v6));
    if (a0->mUnk_08 == 0x63) {
        a0->mUnk_11c = 0x1000;
    }
}

s32 func_ov003_020e3298(struct Unkov003_020df8bc_4 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0205f3c4_3 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0205f3c4_3 *v10;
    s32 v11;
    struct Unk020b617c_38 *v12;
    u32 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;

    v1 = a0->mUnk_08;
    if (v1 == 0x63) {
        return 2;
    }
    if (a0->mUnk_ec == 0) {
        return 2;
    }
    v2 = 0;
    v3 = (Unk0205f3c4_3 *) (data_020bd41c.func_0205f3c4(v1));
    if (a0->mUnk_12c >= 0) {
        a0->mUnk_120 = a0->mUnk_120 + a0->mUnk_128;
        a0->mUnk_124 = a0->mUnk_124 + a0->mUnk_128;
        v6 = a0->mUnk_114;
        v7 = a0->mUnk_120;
        v8 = v6 * 0x1000;
        if (v7 >= v6 << 0xc) {
            a0->mUnk_120 = 0;
            a0->mUnk_124 = 0;
            v2 = 1;
            v9 = a0->mUnk_08 + 1;
            a0->mUnk_08 = v9;
            v10 = (Unk0205f3c4_3 *) (data_020bd41c.func_0205f3c4(v9 & 0xff));
            ((CCapturePlayer *) a0)->func_v5((v10->mUnk_04 + a0->mUnk_130) & 0xff);
            v11 = ((CCapturePlayer *) a0)->func_v4();
            v12 = a0->mUnk_44bc;
            v12->mUnk_1000.mUnk_638 = v11;
            ((UnkStruct_0205aec4 *) &v12->mUnk_1c44)->func_0205b2d0((s32) v11, (s32) v2);
            func_ov003_020df8bc((CCapturePlayer *) a0, (s32) (((CCapturePlayer *) a0)->func_v4()));
            a0->mUnk_10e = a0->mUnk_10e + 1;
            a0->mUnk_114 = v10->mUnk_00;
            a0->mUnk_118 = a0->mUnk_118 + (u16) (v10->mUnk_06 - v3->mUnk_06);
            a0->mUnk_11a = a0->mUnk_11a + (u16) (v10->mUnk_04 - v3->mUnk_04);
            v13 = a0->mUnk_12c;
            a0->mUnk_ec = v13;
            v14 = a0->mUnk_114;
            v15 = v13 > v14 ? v13 - v14 : -1;
            a0->mUnk_12c = v15;
            v16 = a0->mUnk_114 << 0xc;
            a0->mUnk_128 = (s32) ((((s64) v16 << 0xc) / 0x20000));
            a0->mUnk_11c = 0x1000;
        } else {
            a0->mUnk_11c = (s32) ((((s64) v7 << 0xc) / (s64) v8));
        }
    } else {
        a0->mUnk_120 = a0->mUnk_120 + a0->mUnk_128;
        a0->mUnk_124 = a0->mUnk_124 + a0->mUnk_128;
        v17 = a0->mUnk_100;
        v18 = v17 << 0xc;
        if (a0->mUnk_120 >= v17 << 0xc) {
            a0->mUnk_120 = v18;
            a0->mUnk_ec = v2;
        }
        v19 = a0->mUnk_120;
        v20 = a0->mUnk_114 << 0xc;
        a0->mUnk_11c = (s32) ((((s64) v19 << 0xc) / (s64) v20));
    }
    if (a0->mUnk_ec == 0) {
        a0->mUnk_110 = a0->mUnk_fc;
    } else {
        a0->mUnk_110 = a0->mUnk_fc - a0->mUnk_ec + (a0->mUnk_124 >> 0xc);
    }
    return v2 != 0;
}
