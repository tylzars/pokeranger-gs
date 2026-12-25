#include "ov003/code_020fe0e8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02043bdc.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0206149c.h"
#include "main/code_0204123c.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0205787c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov002/code_0210e584.h"
#include "main/code_02044308.h"
#include "main/code_02010000.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020d68d4.h"
#include "gx_inlines.h"
#include "main/code_02058300.h"
#include "main/code_02096684.h"
#include "main/code_0204b960.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e3874.h"

struct Unk0204f2c4_55 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ Unk0204f508 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ class CPokemonSkill mUnk_1f8;
};

struct Unkov003_020f79e8_3;

struct Unkov003_020edb9c_3;

u8 data_ov003_0211c6e4[16] = "DMODE : Field!\n";

s32 func_ov003_020fe0e8(s32 *a0) {
    struct Unk02012f04B *v1;
    struct Unkov003_020edb9c_3 *v2;
    Unkov003_020f0fa4 *v3;
    s32 v4;

    v1 = data_ov003_0211e22c_inline();
    func_02041998((Unk02041998 *) (&data_020b797c), (u16) *a0, 0, 0, 0);
    struct Unk020b7988 *pD = (Unk020b7988 *) &data_020b797c.mUnk_0c;
    v2 = (Unkov003_020edb9c_3 *) new CCapturePokemonNormalState;
    v3 = (Unkov003_020f0fa4 *) func_ov003_020f37b8((s32) v1, (s32) 0, (s32) 1, (Unk020b7988 *) pD, (FN **) v2);
    v3->mUnk_4c.mUnk_1c6 = v3->mUnk_4c.mUnk_1c6 | 4;
    v4 = data_ov003_0211e224.mUnk_00->mUnk_08->mUnk_0c;
    func_ov003_020d6958((CCaptureUpperNormalScreen *) v4);
    func_ov003_020d6b74((CCaptureUpperNormalScreen *) v4);
    return 0;
}

s32 func_ov003_020fe188(s32 *a0) {
    data_ov003_0211e224.mUnk_00->mUnk_be = *a0;
    return 0;
}

s32 func_ov003_020fe1a4(s32 *a0) {
    data_ov003_0211e224.mUnk_00->mUnk_c0 = *a0;
    return 0;
}

s32 func_ov003_020fe1c0(s32 *a0) {
    data_ov003_0211e224.mUnk_00->mUnk_c5 = *a0;
    return 0;
}

s32 func_ov003_020fe1dc(void) {
    data_ov003_0211e224.mUnk_00->mUnk_c4 = 1;
    return 0;
}

s32 func_ov003_020fe1f8(void) {
    s32 v1;

    v1 = data_ov003_0211e224.mUnk_00->mUnk_2b >= 3;
    return v1 == 0;
}

s32 func_ov003_020fe224(void) {
    s32 v1;

    v1 = data_ov003_0211e224.mUnk_00->mUnk_2b >= 4;
    return v1 == 0;
}

void func_ov003_020fe250(void) {
    func_ov003_020f3b38(data_ov003_0211e22c);
}

s32 func_ov003_020fe268(void) {
    func_ov003_020d3fd8(data_ov003_0211e224.mUnk_00, 0);
    return 0;
}

s32 func_ov003_020fe288(s32 *a0) {
    data_ov003_0211e224.mUnk_00->mUnk_2c = *a0;
    return 0;
}

s32 func_ov003_020fe2a4(void) {
    return *(u8 *) &data_ov003_0211e224.mUnk_00->mUnk_2c;
}

struct Unkov003_0211e230_28 {
    /* 00 */ struct Unkov003_020de054_11 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_020de054_11 {
    /* 0000 */ struct Unkov003_020fc6b8 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0x5];
    /* 000e */ s16 mUnk_0e;
    /* 0010 */ u8 pad_10[0xb];
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 pad_1e[0x1];
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x6e];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u8 pad_90[0x4];
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ struct Unkov003_02117438B mUnk_98;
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
    /* 0131 */ u8 pad_131[0x3];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ u8 pad_13c[0x1c];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x4];
    /* 0160 */ struct Unkov003_020df1a8 *mUnk_160;
    /* 0164 */ struct Unkov003_02117438D mUnk_164;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020e53e0 mUnk_170;
    /* 01d0 */ u8 pad_1d0[0x4];
    /* 01d4 */ u8 mUnk_1d4[0x20];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ u8 pad_1fc[0x40];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ struct Unkov003_020df1a8B mUnk_240;
    /* 0418 */ u8 pad_418[0x2314];
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ u8 pad_2734[0x8];
    /* 273c */ Unkov003_020e94a0 mUnk_273c;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ s32 mUnk_33b0;
    /* 33b4 */ u8 pad_33b4[0x8];
    /* 33bc */ struct Unkov003_020df1a8J *mUnk_33bc;
    /* 33c0 */ u8 pad_33c0[0x15c];
    /* 351c */ s32 mUnk_351c;
    /* 3520 */ s32 mUnk_3520;
    /* 3524 */ u8 pad_3524[0x6c];
    /* 3590 */ struct Unkov003_020e43ecB *mUnk_3590;
    /* 3594 */ u8 pad_3594[0x20];
    /* 35b4 */ s32 mUnk_35b4;
    /* 35b8 */ u8 pad_35b8[0x114];
    /* 36cc */ s32 mUnk_36cc;
    /* 36d0 */ u8 pad_36d0[0x20];
    /* 36f0 */ s32 mUnk_36f0;
    /* 36f4 */ s32 mUnk_36f4;
    /* 36f8 */ u8 pad_36f8[0x6c];
    /* 3764 */ Unkov003_020e43ec mUnk_3764;
    /* 38cc */ u8 pad_38cc[0x1];
    /* 38cd */ u8 mUnk_38cd;
    /* 38ce */ u8 pad_38ce[0x6a];
    /* 3938 */ struct Unkov003_020df1a8K *mUnk_3938;
    /* 393c */ s32 mUnk_393c;
    /* 3940 */ u8 pad_3940[0x1cc];
    /* 3b0c */ struct Unkov003_020df1a8L *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x3a4];
    /* 3eb4 */ struct Unkov003_020df1a8M *mUnk_3eb4;
    /* 3eb8 */ u8 pad_3eb8[0x1d0];
    /* 4088 */ Unkov003_020e6f5c mUnk_4088;
    /* 428c */ Unkov003_020e6f5c mUnk_428c;
    /* 4490 */ u8 mUnk_4490[0xc];
    /* 449c */ s32 mUnk_449c;
    /* 44a0 */ s32 mUnk_44a0;
    /* 44a4 */ u8 pad_44a4[0x15];
    /* 44b9 */ u8 mUnk_44b9;
    /* 44ba */ u8 mUnk_44ba;
    /* 44bb */ u8 mUnk_44bb;
    /* 44bc */ struct Unk020b617c *mUnk_44bc;
    /* 44c0 */ struct Unkov003_020df1a8G *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020df1a8H *mUnk_44c8;
};

static inline struct Unkov003_020de054_11 *Unk020fe2b8_Find(void) {
    struct Unkov003_0211e230_28 *v1 = (*(Unkov003_0211e230_28 **) &data_ov003_0211e230);
    s32 i;

    for (i = 0; i < 4; i++) {
        struct Unkov003_020de054_11 *v = v1->mUnk_00[i];
        if (v && v->mUnk_159 == 1) {
            return v;
        }
    }
    return 0;
}

s32 func_ov003_020fe2b8(s32 *a0) {
    func_ov003_020da888((Unkov003_020da888 *) Unk020fe2b8_Find()->mUnk_33b0, *a0);
    return 0;
}

s32 func_ov003_020fe310(Unkov003_020fe310 *a0) {
    CActor *v1 = (CActor *) func_ov003_020f3408(data_ov003_0211e22c, a0->mUnk_00);

    if (v1 != NULL) {
        v1->func_v9(a0->mUnk_04 << 12, a0->mUnk_08 << 12);
    }
    return 0;
}

s32 func_ov003_020fe354(s32 *a0) {
    data_ov003_0211e224.mUnk_00->mUnk_c2 = *a0;
    return 0;
}

s32 func_ov003_020fe370(void) {
    struct Unkov003_020de054_11 *v3;
    s32 v1;
    struct Unkov003_0211e230_28 *v2;

    v1 = 0;
    v2 = (Unkov003_0211e230_28 *) (data_ov003_0211e230);
    while (TRUE) {
        v3 = v2->mUnk_00[v1];
        if (!v3 || v3->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v3 = 0;
            break;
        }
        break;
    }
    return v3->mUnk_170.mUnk_08 != 0;
}

s32 func_ov003_020fe3bc(s32 a0) {
    data_020b617c.func_02021d6c(((s32 *) a0)[0]);
    return 0;
}

s32 func_ov003_020fe3d8(s32 a0) {
    data_020b617c.func_0202208c(((s32 *) a0)[0]);
    return 0;
}

s32 func_ov003_020fe3f4(s32 a0) {
    data_020b617c.func_0202209c(((s32 *) a0)[0], ((s32 *) a0)[1]);
    return 0;
}

s32 func_ov003_020fe410(s32 a0) {
    data_020b617c.func_020220ac(((s32 *) a0)[0], ((s32 *) a0)[1]);
    return 0;
}

struct Unk020b617c_47 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ Unk020126e4 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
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
    /* 01d8 */ struct Unk0204f2c4_55 mUnk_1d8;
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
    /* 0870 */ struct Unk020b617c_47 **mUnk_870;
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
    /* 1c44 */ struct Unk02057ec8 mUnk_1c44;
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

s32 func_ov003_020fe42c(void) {
    struct Unk020b617c_47 *v1;

    v1 = (*(Unk020b617c_47 **) &data_020bd31c);
    if (func_0205ae88((Unk020b617c_33 *) v1) == 0) {
        v1->mUnk_1000.mUnk_618 = 0;
        func_0205a3a4((Unk0205a3a4Z *) v1, 5);
        v1->mUnk_1000.mUnk_61c = 0;
    }
    data_ov003_0211e224.mUnk_00->mUnk_c3 = 1;
    return 0;
}

s32 func_ov003_020fe48c(void) {
    data_ov003_0211e224.mUnk_00->mUnk_c3 = 0;
    return 0;
}

CCommuCaptureScene::CCommuCaptureScene() {
    mUnk_18 = 0;
}

CCommuCaptureScene::~CCommuCaptureScene() {}

void CCommuCaptureScene::func_v9() {
    func_0206512c();
    data_020aa7a0.func_02009bb0(0);
    data_020aa7a0.func_02009dd0(0xb);
    data_020aa7a0.func_02009de4(0x40);
    func_ov003_020d01a4(this);
    GX_SetVisiblePlane(0x11);
}

void CCommuCaptureScene::func_v10() {
    mUnk_18 = (Unkov003_020feaf8Z **) data_020b99f4.mUnk_00;
    CCaptureScene::func_v10();
}

void CCommuCaptureScene::func_v12() {
    CCaptureScene::func_v12();
}

void CCommuCaptureScene::func_v14() {
    data_ov003_0211dde0 = (CCaptureContext *) &data_ov003_021228a4;
}

typedef s32 (*FN)(...);

struct Unkov003_020fe590Z {
    /* 00 */ u8 pad_00[0xd8];
    /* d8 */ u8 mUnk_d8[4];
};

struct Unkov003_020fe590W {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

static inline s32 func_ov003_020fe590_v29(void) {
    struct Unkov003_020fe590W **v = (Unkov003_020fe590W **) func_ov003_020feb84();

    return (*v)->mUnk_74(v);
}

void func_ov003_020fe590(void) {
    struct Unkov003_020fe590Z *v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v5;
    s32 v7;
    struct Unk020b8780 *(*fp)(s32);

    v1 = ((struct Unkov003_020fe590Z * (*) (void) )(s32) func_ov003_020fe698)();
    if (v1 == 0) {
        return;
    }
    func_ov003_020feb84();
    fp = (struct Unk020b8780 * (*) (s32))(s32) func_ov003_020fe6a8;
    v3 = (fp(func_ov003_020fe590_v29())->mUnk_02 >> 8) & 0xff;
    if (data_ov003_0211e230->mUnk_14 != 0) {
        v5 = func_ov003_020fe590_v29();
    } else {
        func_ov003_020feb84();
        v5 = fp(func_ov003_020fe590_v29())->mUnk_02 & 0xff;
    }
    *(u8 *) ((u8 *) ((s32(*)(void))(s32) func_ov003_020d0fc4)() + 0x1c) = v5;
    for (v7 = 0; v7 < 4; v7++) {
        if (v7 != func_ov003_020fe590_v29() && ((1 << v7) & 0xff & v3) != 0) {
            func_ov003_020feb84();
            v1->mUnk_d8[v7] = ((u8(*)[0x38]) data_020b9414)[v7][2];
        }
    }
}

s32 func_ov003_020fe698(void) {
    return (s32) data_ov003_0211e234;
}

struct Unk020b8780 *func_ov003_020fe6a8(s32 a0) {
    return &data_020b8780[a0];
}

struct Unk020b9414 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x3];
    /* 06 */ u8 mUnk_06[0x32];
};

void func_ov003_020fe6bc(void) {
    s32 v1;
    struct Unk020b9414 *v2;
    struct Unk020b99f8 *v3;
    Unkov003_020e0cdc *v4;

    v1 = 0;
    v2 = (Unk020b9414 *) (data_020b9414);
    do {
        v3 = (Unk020b99f8 *) (func_ov003_020feb84());
        if (v1 != v3->mUnk_00->mUnk_74(v3) && (func_ov003_020feb84())->func_02043d20(v1 & 0xff) == 2) {
            func_ov003_020feb84();
            if (((1 << v1) & 0xff & ((func_ov003_020fe6a8(v1)->mUnk_02 >> 8) & 0xff)) != 0) {
                func_ov003_020feb84();
                v4 = (Unkov003_020e0cdc *) (&data_ov003_0211e234->mUnk_08[0]);
                func_ov003_020feb84();
                MI_CpuCopy8(v2->mUnk_06, &v4[v1], 0xc);
            }
        }
        v2++;
        v1++;
    } while (v1 < 4);
}

struct Unkov003_020fe76cY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u8 mUnk_04[0x1];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ s32 pad_08[12];
};

struct Unkov003_020fe76cX {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u8 mUnk_02[0x36];
};

void func_ov003_020fe76c(void) {
    struct Unkov003_020fe76cY *v3;
    struct Unkov003_020fe590W **v5;
    Unkov003_020e0cdc *v6;
    struct Unkov003_020fe590W **v7;
    Unkov003_0211df3c *v8;
    Unkov003_0211df3c *v9;
    Unkov003_0211df3c *v10;

    s32 v1;
    for (v1 = 0; v1 < 4; v1++) {
        v5 = (Unkov003_020fe590W **) (func_ov003_020feb84());
        struct Unk020b9414 *b = &((Unk020b9414 *) &data_020b9414)[v1];
        if (v1 != (*v5)->mUnk_74(v5) && (func_ov003_020feb84())->func_02043d20(v1 & 0xff) == 2) {
            func_ov003_020feb84();
            v6 = (Unkov003_020e0cdc *) (&data_ov003_0211e234->mUnk_08);
            func_ov003_020feb84();
            MI_CpuCopy8(b->mUnk_06, &v6[v1], 0xc);
            func_ov003_020feb84();
            v7 = (Unkov003_020fe590W **) (func_ov003_020feb84());
            if (v1 == (func_ov003_020fe6a8((*v7)->mUnk_74(v7))->mUnk_02 & 0xff)) {
                func_ov003_020feb84();
                v3 = &((Unkov003_020fe76cY *) &data_020b940c)[v1];
                if (v3->mUnk_05 != 0) {
                    v8 = (Unkov003_0211df3c *) (data_ov003_0211e234);
                    v8->func_v2(v3->mUnk_04, 1);
                    func_ov003_020feb84();
                    v9 = (Unkov003_0211df3c *) (data_ov003_0211e234);
                    v9->mUnk_06 = v3->mUnk_06;
                    v9->mUnk_07 = v3->mUnk_07;
                }
                v10 = (Unkov003_0211df3c *) (data_ov003_0211e234);
                func_ov003_020feb84();
                MI_CpuCopy8(((Unkov003_020fe76cX *) &data_020b9426)[v1].mUnk_02, v10->mUnk_38, 0x14);
            }
        }
    }
}

void func_ov003_020fe888(CCommuCaptureScene *a0) {
    s32 v1;
    UnkStruct_020422a4 *v2;
    s32 v3;

    v1 = (s32) data_ov003_0211e234;
    v2 = func_ov003_020feb84();
    v3 = v2->vfunc_74();
    func_ov003_020feb84();
    MI_CpuCopy8((void *) (v1 + 4), (void *) (v3 * 0x38 + (s32) data_020b940c + 4), 4);
    func_ov003_020feb84();
    MI_CpuCopy8((void *) (v3 * 0xc + (v1 + 8)), (void *) (v3 * 0x38 + (s32) data_020b9414 + 6), 0xc);
    func_ov003_020feb84();
    MI_CpuCopy8((void *) (v1 + 0x38), (void *) (v3 * 0x38 + (s32) data_020b9426 + 2), 0x14);
}

struct Unkov003_020fe91cZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020fe91cY {
    /* 00 */ s32 pad_00[6];
    /* 18 */ struct Unkov003_020fe91cZ **mUnk_18;
};

struct Unkov003_020fe91cU {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x222];
};

struct Unkov003_020fe91c_110 {
    /* 00 */ u8 pad_00[0x12];
    /* 12 */ u8 mUnk_12;
};

extern u8 data_ov003_0211c6e4[];
extern struct Unkov003_020fe91c_110 data_ov003_0212281c;

#pragma opt_propagation off
s32 CCommuCaptureScene::func_v2() {
    struct Unkov003_020fe91cY *a0 = (Unkov003_020fe91cY *) this;
    s32 v1;
    s32 v3;
    s32 v5;
    s32 v8;
    s32 v10;
    s32 v11;
    struct Unkov003_020fe91cZ **v12;

    if (((UnkStruct_020422a4 *) (func_ov003_020feb84()))->func_020449d8() != 0) {
        func_ov003_020feb84();
        data_020b974c.mUnk_194 = 1;
        return -2;
    }
    func_ov003_020d0990(data_ov003_0211e234);
    ((s32(*)(...)) func_ov003_020fe590)(a0);
    if (data_ov003_0211e230->mUnk_14 != 0) {
        ((s32(*)(...)) func_ov003_020fe6bc)(a0);
    } else {
        ((s32(*)(...)) func_ov003_020fe76c)(a0);
    }
    v1 = ::func_ov003_020d0544((Unkov003_020d0520 *) a0);
    func_ov003_020fe888(this);
    v3 = data_ov003_0211e234->mUnk_d8[func_ov003_020feb84()->vfunc_74()];
    v5 = func_ov003_020feb84()->vfunc_74();
    func_ov003_020feb84();
    ((Unk020b9414 *) &data_020b9414)[v5].mUnk_02 = v3;
    data_ov003_0212281c.mUnk_12 = ((Unk020b9414 *) &data_020b9414)[v5].mUnk_02;
    if (func_ov003_020feb84()->func_02043d20(func_ov003_020feb84()->vfunc_74()) == 1) {
        Unk020b797c *state = &data_020b797c;
        func_020474c0((const char *) data_ov003_0211c6e4);
        if (state->mUnk_15c == 1) {
            func_ov003_020feb84();
            v8 = data_020b874c.mUnk_f94 + 1;
            func_ov003_020feb84();
            data_020b874c.mUnk_f94 = v8;
        }
        return 5;
    }
    if (v1 == 1) {
        func_ov003_020feb84();
        ((s32(*)(s32, s32))(s32) func_02043c74)(1, 0);
        v10 = func_ov003_020feb84()->vfunc_74();
        func_ov003_020feb84();
        v11 = ((Unkov003_020fe91cU *) &data_020b8a92)[v10].mUnk_01 & 0xf;
        func_ov003_020feb84();
        ((s32(*)(s32))(s32) func_02047798)(v11);
        v1 = -2;
    }
    v12 = a0->mUnk_18;
    if (v12) {
        (*v12)->mUnk_14(v12);
    }
    return v1;
}
#pragma opt_propagation reset

struct Unkov003_020d0734 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov003_020d0734C **mUnk_14;
    /* 18 */ struct Unkov003_020feaf8B **mUnk_18;
};

struct Unkov003_020feaf8B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

void CCommuCaptureScene::func_v3() {
    struct Unkov003_020d0734 *a0 = (Unkov003_020d0734 *) this;
    struct Unkov003_020feaf8B **v1;

    ((CCaptureScene *) a0)->CCaptureScene::func_v3();
    func_ov003_020feb84();
    v1 = a0->mUnk_18;
    if (!v1) {
        return;
    }
    (*v1)->mUnk_18(v1);
}

void CCommuCaptureScene::func_v4() {
    CCaptureScene::func_v4();
}

void CCommuCaptureScene::func_v7(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = (s32) mUnk_14;
    if (v1 != 0) {
        ((CCaptureState *) v1)->func_v2();
    }
    v2 = (s32) data_ov003_0211dde0;
    ((CCaptureContext *) v2)->func_v7();
    v3 = (s32) mUnk_18;
    if (v3 == 0) {
        return;
    }
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v3) + 0x20))(v3);
}

UnkStruct_020422a4 *func_ov003_020feb84(void) {
    return data_020b99f8;
}
