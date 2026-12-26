#include "ov003/code_020e2908.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020d3f24.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "ov003/code_020deddc.h"
#include "main/code_0205aab0.h"
#include "main/code_02058300.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020e3874.h"

s32 data_ov003_0211b2c8[100] = {
    0,      0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1400, 0x1400, 0x1400, 0x1400, 0x1400, 0x1800, 0x1800,
    0x1800, 0x1800, 0x1800, 0x1c00, 0x1c00, 0x1c00, 0x1c00, 0x1c00, 0x2000, 0x2000, 0x2000, 0x2000, 0x2000,
    0x2400, 0x2400, 0x2400, 0x2400, 0x2400, 0x2800, 0x2800, 0x2800, 0x2800, 0x2800, 0x2c00, 0x2c00, 0x2c00,
    0x2c00, 0x2c00, 0x3000, 0x3000, 0x3000, 0x3000, 0x3000, 0x3400, 0x3400, 0x3400, 0x3400, 0x3400, 0x3800,
    0x3800, 0x3800, 0x3800, 0x3800, 0x3c00, 0x3c00, 0x3c00, 0x3c00, 0x3c00, 0x4000, 0x4000, 0x4000, 0x4000,
    0x4000, 0x4400, 0x4400, 0x4400, 0x4400, 0x4400, 0x4800, 0x4800, 0x4800, 0x4800, 0x4800, 0x4c00, 0x4c00,
    0x4c00, 0x4c00, 0x4c00, 0x5000, 0x5000, 0x5000, 0x5000, 0x5000, 0x5400, 0x5400, 0x5400, 0x5400, 0x5400,
    0x5800, 0x5800, 0x5800, 0x5800, 0x5800, 0x5c00, 0x5c00, 0x5c00, 0x5c00};

s32 func_ov003_020e2908(void *a0, Unkov003_020e2908Z *a1) {
    struct Unkov003_020e2908Y *v1;
    s32 v2;
    struct Unkov003_020e2908Y *v3;
    s32 v4;
    s32 v5;
    u16 v6;

    v1 = (Unkov003_020e2908Y *) func_02042074(data_020b7ca4, a1->mUnk_00);
    v2 = v1->mUnk_07;
    v3 = (Unkov003_020e2908Y *) func_02042080((Unk0202272c *) data_020b7ca4, v1->mUnk_06, v2 / 0xa * 0xa + 7);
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
    if ((s32) func_ov003_020d40cc(((CCapturePlayer *) a0)->mUnk_44c8) != 0) {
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
    if ((Unkov003_0211e230 *) func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8)) {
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

struct Unk0204f2c4_45 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ Unk0204f508 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ class CPokemonSkill mUnk_1f8;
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
    /* 01d8 */ struct Unk0204f2c4_45 mUnk_1d8;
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

void func_ov003_020e2dcc(Unkov003_020dd790 *a0, s32 a1) {
    Unkov003_020dd790 *v1;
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

void func_ov003_020e2e08(Unkov003_020dd790 *a0, s32 a1) {
    Unkov003_020dd790 *v1;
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

void func_ov003_020e2e48(Unkov003_020dd790 *a0, s32 a1) {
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

CCapturePlayerData::~CCapturePlayerData() {}

struct Unkov003_020e2ec4Z;

struct Unkov003_020e2ec4T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e2ec4X {
    /* 00 */ struct Unkov003_020e2ec4Z *mUnk_00;
    /* 04 */ u8 pad_04[0x13];
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 pad_18[0x80];
    /* 98 */ struct Unkov003_020e2ec4T mUnk_98[8];
    /* d8 */ u8 pad_d8[0xf];
    /* e7 */ u8 mUnk_e7;
};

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
    struct Unkov003_020e2ec4X *a0 = (Unkov003_020e2ec4X *) this;
    u32 v1;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 t5;

    ((CCapturePlayer *) a0)->func_ov003_020e2f94(a1->mUnk_248->mUnk_34);
    v1 = a1->mUnk_23e;
    if (a0->mUnk_e7 < v1) {
        a0->mUnk_e7 = v1;
    }
    v3 = a1->mUnk_24c->mUnk_2e;
    for (s32 v2 = 0; v2 < 8; v2++) {
        if (v3 == a0->mUnk_98[v2].mUnk_00) {
            a0->mUnk_98[v2].mUnk_04++;
            break;
        }
        if (a0->mUnk_98[v2].mUnk_00 == 0) {
            a0->mUnk_98[v2].mUnk_00 = v3;
            a0->mUnk_98[v2].mUnk_04 = 1;
            break;
        }
    }
    v6 = a0->mUnk_17;
    t5 = ((CCapturePlayer *) a0)->func_v2();
    v7 = t5 + v6;
    if (v7 > ((CCapturePlayer *) a0)->func_v4()) {
        v7 = ((CCapturePlayer *) a0)->func_v4();
    }
    func_ov003_020df8bc((Unkov003_020df8bc *) a0, v7 & 0xff);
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

struct Unkov003_020fc6b8_3;

void func_ov003_020e2fa4(Unkov003_020de054 *a0) {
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
    v3 = (Unk0205f3c4_3 *) (func_0205f3c4(data_020bd41c, v1));
    a0->mUnk_130 = ((CCapturePlayer *) a0)->func_v4() - v3->mUnk_04;
    v4 = (Unk0205f3c4_3 *) (func_0205f3c4(data_020bd41c, v1));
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

    func_0205f3c4(data_020bd41c, a0->mUnk_08);
    a0->mUnk_08 = a0->mUnk_10c;
    a0->mUnk_04 = a0->mUnk_100;
    v1 = (Unk0205f3c4_3 *) (func_0205f3c4(data_020bd41c, a0->mUnk_08));
    if (a0->mUnk_f8 != 0) {
        ((CCapturePlayer *) a0)->func_v5((v1->mUnk_04 + a0->mUnk_130) & 0xff);
        v3 = ((CCapturePlayer *) a0)->func_v4();
        v2 = a0->mUnk_44bc;
        v2->mUnk_1000.mUnk_638 = v3;
        ((UnkStruct_0205aec4 *) &v2->mUnk_1c44)->func_0205b2d0((s32) v3, (s32) 1);
        func_ov003_020df8bc((Unkov003_020df8bc *) a0, (s32) (((CCapturePlayer *) a0)->func_v4()));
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
    v3 = (Unk0205f3c4_3 *) (func_0205f3c4(data_020bd41c, v1));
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
            v10 = (Unk0205f3c4_3 *) (func_0205f3c4(data_020bd41c, v9 & 0xff));
            ((CCapturePlayer *) a0)->func_v5((v10->mUnk_04 + a0->mUnk_130) & 0xff);
            v11 = ((CCapturePlayer *) a0)->func_v4();
            v12 = a0->mUnk_44bc;
            v12->mUnk_1000.mUnk_638 = v11;
            ((UnkStruct_0205aec4 *) &v12->mUnk_1c44)->func_0205b2d0((s32) v11, (s32) v2);
            func_ov003_020df8bc((Unkov003_020df8bc *) a0, (s32) (((CCapturePlayer *) a0)->func_v4()));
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
