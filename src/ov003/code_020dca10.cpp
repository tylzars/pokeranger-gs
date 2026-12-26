#include "unk_plain_types.h"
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
#include "ov003/code_021198c8.h"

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
    /* 0004 */ CCaptureActorDataManage *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ UnkStruct_020126e4 mUnk_20;
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct UnkS32x4 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct UnkS32x8 mUnk_f0;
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
    a0->func_v8(0xc0000, 0xf0000, 0);
    a0->mUnk_148.mUnk_18 = 0x1000;
    a0->mUnk_148.mUnk_1c = 0x1000;
    a0->mUnk_f0.func_02013d90(0, 0, 0);
    a0->mUnk_1e8 = 0;
    a0->mUnk_1d8 = 0;
    a0->CActor::func_v2(1);
}

s32 func_ov003_020e5dec(...);

s32 func_ov003_020e5dec(...);

s32 func_ov003_020e2380(...);

s32 func_ov003_020e2380(...);

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

