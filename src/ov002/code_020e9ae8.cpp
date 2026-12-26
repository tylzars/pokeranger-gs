#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "unk_virtuals.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_021006d4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"
#include "fx_mtx44.h"
#include "ov002/code_020e9044.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02041f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020f7514.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov002/code_020e8ff8.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211192c.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020e9be0.h"
#include "code_02094ec4.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f94d4.h"
#include "ov002/code_020d1cec.h"
#include "code_02079d64.h"
#include "main/code_02010000.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020fa5ac.h"

struct Unkov002_020e8f30B {
    /* 00 */ struct Unkov002_020e8f30C *mUnk_00;
    /* 04 */ u8 pad_04[0x28];
};

struct Unkov002_020e8f30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov002_020e8f30B mUnk_04;
};

struct Unkov002_020e8f30C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unk02052a1c_18 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_18 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_18 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ CCaptureActorDataManage *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ CActorDataManage mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unk0204f2c4_16 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ Unk0204f508 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_18 mUnk_1f8;
};

struct Unkov002_020dd0dc {
    /* 000 */ Unkov002_020ee594 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x13c];
    /* 148 */ Unk020114d4 mUnk_148;
    /* 1d0 */ u8 pad_1d0[0x8];
    /* 1d8 */ struct Unk0204f2c4_16 mUnk_1d8;
    /* 7dc */ u8 pad_7dc[0x18];
    /* 7f4 */ struct Unkov002_020ee594B mUnk_7f4;
    /* 804 */ s32 mUnk_804;
    /* 808 */ u8 pad_808[0x1c];
    /* 824 */ class CFieldTouchable mUnk_824;
    /* 838 */ struct Unkov002_020dd0dcC *mUnk_838;
    /* 83c */ u16 mUnk_83c;
    /* 83e */ u8 pad_83e[0x2];
    /* 840 */ u8 mUnk_840[0x4];
    /* 844 */ s32 *mUnk_844;
    /* 848 */ u8 pad_848[0x10];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s16 mUnk_85c;
    /* 85e */ u8 pad_85e[0x2];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xc];
    /* 870 */ s32 mUnk_870;
    /* 874 */ u8 pad_874[0x4];
    /* 878 */ u16 mUnk_878;
    /* 87a */ u8 pad_87a[0x2];
    /* 87c */ u8 mUnk_87c[0x4];
    /* 880 */ s32 *mUnk_880;
    /* 884 */ u8 pad_884[0x9c];
    /* 920 */ struct Unkov002_020dd0dcD *mUnk_920;
};

struct Unkov002_020ec2b4_14 {
    /* 000 */ struct UnkS32x2 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020bd31c *mUnk_108;
    /* 10c */ struct Unk020bd31c *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_02117438_5 {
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

struct Unkov002_020e946cZ {
    /* 000 */ s32 pad_00[77];
    /* 134 */ struct Unk020031ac mUnk_134;
};

struct Unkov002_020e946cY {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[1];
    /* 014 */ u8 mUnk_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 pad_118[2];
    /* 120 */ struct Unkov002_020e946cZ *mUnk_120;
};

struct Unkov002_020e946cX {
    /* 00 */ s32 pad_00[44];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 pad_bc[2];
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
};

struct Unkov002_020e96ccZ;
struct Unkov002_020e96ccY;

struct Unkov002_020e9214 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ struct Unkov002_020ec2b4_14 mUnk_14;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020e96ccZ;
struct Unkov002_020e96ccY;
void func_ov002_020e946c(struct Unkov002_020e946cY *a0, struct Unkov002_020e946cX *a1, s32 a2);
void func_ov002_020e96cc(struct Unkov002_020e96ccZ *a0, struct Unkov002_020e96ccY *a1, s32 a2);

struct Unkov002_020e96ccZ {
    /* 000 */ s32 pad_00[5];
    /* 014 */ u8 mUnk_14[0x108];
    /* 11c */ class CFieldPartyNpc *mUnk_11c;
    /* 120 */ class CFieldPartyNpc *mUnk_120;
};

struct Unkov002_020e96ccY {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[40];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ struct UnkS32x4 mUnk_b4;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
};

struct Unkov002_020e9918X {
    /* 00 */ s32 pad_00[12];
    /* 30 */ u8 mUnk_30;
};

void CFieldPartnerPokemonState::func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2) {
    if (a1->mUnk_1f14 != 1) {
        return;
    }
    if ((mUnk_130 & 1) == 0) {
        return;
    }
    if (((CFieldPokemon *) a2)->mUnk_85c == 0x6b && data_020bd32c.func_0205c3a4_inline()->mUnk_00_1 != 0) {
        if (mUnk_134 < 0x1fa) {
            mUnk_134 = 0x1fa;
            ((CFieldPokemon *) (((CFieldPokemon *) a2)))->func_ov002_020fa110();
        }
    } else if (mUnk_144 == 0) {
        mUnk_144 = 1;
    }
    data_ov002_021298b0.func_ov002_020ecc30(&((CFieldPokemon *) a2)->mUnk_824);
}

void CFieldPartnerPokemonState::func_v4(s32 a1, s32 a2) {
    if (data_ov002_021298b0.mUnk_14 != (CFieldTouchable *) (a2 + 0x824)) {
        return;
    }
    data_ov002_021298b0.func_ov002_020ecc30(0);
}

void CFieldPartnerPokemonState::func_v5(s32 a1, s32 a2) {
    if (data_ov002_021298b0.mUnk_14 != (CFieldTouchable *) (a2 + 0x824)) {
        return;
    }
    data_ov002_021298b0.func_ov002_020ecc30(0);
}

void CFieldPartnerPokemonState::func_v1(s32 a1, void *a2) {
    CFieldPokemon *a = (CFieldPokemon *) a2;

    if (mUnk_11c->mUnk_134 == 0 && mUnk_11c->mUnk_138 == 0) {
        func_ov002_020e9fd8(mUnk_11c->func_v11());
    }
    CFieldCompanionState::func_v1(a1, a2);
    if (a->func_ov002_020e9be0_inline(4)) {
        return;
    }
    if (mUnk_130 & 1) {
        if (a->mUnk_85c == 107) {
            if (data_ov002_021260e0->mUnk_1f14 == 1) {
                if (mUnk_134 < 0x1fa) {
                    mUnk_134 += a1;
                } else if (a->mUnk_0c != 0x80000) {
                    a->func_v5(0x80000, 0);
                } else if (a->mUnk_20.func_ov003_020efebc_inline()) {
                    a->func_v5(1, 0);
                    mUnk_134 = 0;
                }
            } else {
                a->func_v5(1, 0);
                mUnk_134 = 0;
            }
        } else {
            switch (mUnk_144) {
                case 0:
                    break;
                case 1:
                    if (a->mUnk_838->mUnk_23 >= 0 && a->func_020109d8(8 << a->mUnk_838->mUnk_23)) {
                        a->func_v5(8 << a->mUnk_838->mUnk_23, 0);
                        mUnk_134 = 0;
                    } else {
                        mUnk_134 = a->mUnk_838->mUnk_26;
                    }
                    mUnk_144 = 2;
                case 2:
                    mUnk_134 += a1;
                    if (mUnk_134 <= a->mUnk_838->mUnk_26 ||
                        !((a->mUnk_20.mUnk_0c == 0 && a->mUnk_20.func_ov003_020efebc_inline()) ||
                          (a->mUnk_20.mUnk_0c != 0 && a->mUnk_20.mUnk_8c != 0))) {
                        break;
                    }
                    if (a->mUnk_838->mUnk_24 >= 0 && a->func_020109d8(8 << a->mUnk_838->mUnk_24)) {
                        a->func_v5(8 << a->mUnk_838->mUnk_24, 0);
                        mUnk_134 = 0;
                    } else {
                        mUnk_134 = a->mUnk_838->mUnk_28;
                    }
                    a->func_ov002_020fa110();
                    mUnk_144 = 3;
                case 3:
                    mUnk_134 += a1;
                    if (mUnk_134 <= a->mUnk_838->mUnk_28 ||
                        !((a->mUnk_20.mUnk_0c == 0 && a->mUnk_20.func_ov003_020efebc_inline()) ||
                          (a->mUnk_20.mUnk_0c != 0 && a->mUnk_20.mUnk_8c != 0))) {
                        break;
                    }
                    if (a->mUnk_838->mUnk_25 >= 0 && a->func_020109d8(8 << a->mUnk_838->mUnk_25)) {
                        a->func_v5(8 << a->mUnk_838->mUnk_25, 0);
                        mUnk_134 = 0;
                    } else {
                        mUnk_134 = a->mUnk_838->mUnk_2a;
                    }
                    mUnk_144 = 4;
                case 4:
                    mUnk_134 += a1;
                    if (mUnk_134 <= a->mUnk_838->mUnk_2a ||
                        !((a->mUnk_20.mUnk_0c == 0 && a->mUnk_20.func_ov003_020efebc_inline()) ||
                          (a->mUnk_20.mUnk_0c != 0 && a->mUnk_20.mUnk_8c != 0))) {
                        break;
                    }
                    a->func_v5(1, 0);
                    mUnk_144 = 0;
                    break;
            }
        }
    } else {
        mUnk_134 = 0;
        mUnk_144 = 0;
    }
    if (mUnk_11c->mUnk_134 == 0 && mUnk_11c->mUnk_138 == 0) {
        a->func_02010968(mUnk_11c->mUnk_124);
    }
}

s32 func_ov002_020e9214(...);

struct Unkov002_020e9fd8 {
    /* 000 */ u8 pad_00[0x124];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0xc];
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
};

struct Unkov002_020e9fd8Dir {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    Unkov002_020e9fd8Dir(s32 x, s32 y) : mUnk_00(x), mUnk_04(y) {}
};

void func_ov002_020e9fd8(struct Unkov002_020e9fd8 *a0, struct UnkS32x4 *a1) {
    static Unkov002_020e9fd8Dir data_ov002_021297d0[8] = {
        Unkov002_020e9fd8Dir(0x1000, 0x1000),   Unkov002_020e9fd8Dir(0, 0x1000),
        Unkov002_020e9fd8Dir(-0x1000, 0x1000),  Unkov002_020e9fd8Dir(-0x1000, 0),
        Unkov002_020e9fd8Dir(-0x1000, -0x1000), Unkov002_020e9fd8Dir(0, -0x1000),
        Unkov002_020e9fd8Dir(0x1000, -0x1000),  Unkov002_020e9fd8Dir(0x1000, 0),
    };
    u32 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct UnkS32x2 sp8;

    v10 = 0;
    a0->mUnk_124 = v10;
    a0->mUnk_128 = v10;
    for (; v10 < 8; v10++) {
        v12 = data_ov002_021297d0[v10].mUnk_00;
        v13 = a0->mUnk_138;
        v14 = (s32) (((s64) v12 * v13 + 0x800) >> 12);
        v15 = data_ov002_021297d0[v10].mUnk_04;
        v16 = a0->mUnk_13c;
        v17 = (s32) (((s64) v15 * v16 + 0x800) >> 12);
        sp8.mUnk_00 = a1->mUnk_00 + v14;
        sp8.mUnk_04 = a1->mUnk_04 + v17;
        if (func_ov002_020eaec8(&data_ov002_0212981c, (Unk020031ac *) a1, (Unk020031ac *) &sp8, (s32) a0->mUnk_140, 0,
                                (s32) 1) == 0) {
            a0->mUnk_124 = v14;
            a0->mUnk_128 = v17;
            return;
        }
    }
}

void func_ov002_020ea140(struct Unkov002_020ea140 *a0) {
    a0->mUnk_134 = 0;
    a0->mUnk_144 = 0;
}

UnkStruct_020ea1a0::UnkStruct_020ea1a0() : mUnk_00(0), mUnk_24(0), mUnk_28(0), mUnk_2c(0), mUnk_9d4(0) {}

UnkStruct_020ea1a0::~UnkStruct_020ea1a0() {
    func_ov002_020ea354();
}

void UnkStruct_020ea1a0::func_ov002_020ea29c(CFieldPlayer *a1, CFieldCompanionState *a2) {
    CFieldCompanionState *v1;
    CFieldCompanionState *v2;
    CFieldCompanionState *v3;
    CFieldCompanionState *v4;

    mUnk_00 = a1;
    mUnk_24 = 8;
    MI_CpuFill8(mUnk_04, 0, 0x20);
    if (!a2) {
        mUnk_9d4 = &mUnk_9d8;
    } else {
        mUnk_9d4 = a2;
    }
    v1 = mUnk_9d4;
    v1->func_v0();
    mUnk_9d4->mUnk_120 = (s32) a1;
    mUnk_9d4->mUnk_11c = a1;
    mUnk_9d4->mUnk_10 = 0x8000;
    v2 = mUnk_9d4;
    v2->mUnk_08 = -0x14000;
    v2->mUnk_0c = -0x10000;
    v3 = mUnk_9d4;
    v3->mUnk_124 = 0x14000;
    v3->mUnk_128 = -0x6000;
    v4 = mUnk_9d4;
    v4->mUnk_130 = v4->mUnk_130 | 4;
    mUnk_28 = 0;
    mUnk_2c = 0;
}

void UnkStruct_020ea1a0::func_ov002_020ea354() {
    CFieldPokemonState *v1;

    v1 = mUnk_9d4;
    if (v1) {
        v1->func_v2();
    }
    func_ov002_020ea670();
}

void UnkStruct_020ea1a0::func_ov002_020ea380(CFieldActor *a1) {
    if (!a1) {
        return;
    }
    ((CFieldPokemon *) a1)->mUnk_804 = mUnk_9d4;
    ((CFieldPokemon *) a1)->mUnk_824.mUnk_0c = 0x64;
}

void UnkStruct_020ea1a0::func_ov002_020ea39c(CActor *a) {
    CFieldCompanionState *v1 = func_ov002_020ea6c4();
    if (v1 == 0) {
        return;
    }
    v1->func_v0();
    ((CFieldPokemon *) a)->mUnk_804 = (CFieldCompanionState *) v1;
    v1->mUnk_120 = (s32) (mUnk_28 < 2 ? mUnk_00 : (mUnk_04 + mUnk_28)[-2]);
    v1->mUnk_11c = (CFieldPlayer *) mUnk_00;
    switch (mUnk_28) {
        case 0:
            v1->mUnk_08 = -0x14000;
            v1->mUnk_0c = -0x10000;
            break;
        case 1:
            v1->mUnk_08 = -0x24000;
            v1->mUnk_0c = 0x10000;
            break;
        default:
            v1->mUnk_08 = -0x14000;
            v1->mUnk_0c = 0;
            v1->mUnk_08 = 0;
            v1->mUnk_0c = 0;
            break;
    }
    mUnk_04[mUnk_28] = a;
    mUnk_28++;
    Unk020031acB v2[8] = {Unk020031acB(0xa000, 0x18000),    Unk020031acB(0xa000, -0x24000),
                          Unk020031acB(-0x10000, 0x18000),  Unk020031acB(0x24000, 0x18000),
                          Unk020031acB(-0x1a000, -0x14000), Unk020031acB(0x2e000, -0x14000),
                          Unk020031acB(-0x20000, 0x4000),   Unk020031acB(0x34000, 0x4000)};
    for (u32 i = 1; i < mUnk_28; i++) {
        (((CFieldPokemon *) mUnk_04[i])->mUnk_804)->mUnk_10 = 0x8000;
        v1->mUnk_124 = v2[i].mUnk_00;
        v1->mUnk_128 = v2[i].mUnk_04;
    }
    data_ov002_0212981c.mUnk_14 = 0;
}

typedef s32 (*FN)(...);

static inline CFieldCompanionState *func_ov002_020ea54c_inline(CFieldPokemon *a0) {
    return a0->mUnk_804;
}

void UnkStruct_020ea1a0::func_ov002_020ea54c(CActor *a1) {
    CFieldPokemon *s = (CFieldPokemon *) a1;
    u32 i;
    for (i = 0; i < mUnk_28; i++) {
        if (mUnk_04[i] == a1) {
            break;
        }
    }
    CFieldCompanionState *p = func_ov002_020ea54c_inline(s);
    if (p != 0) {
        p->func_v2();
        s->mUnk_804 = 0;
    }
    for (s32 j = 0; j < 8; j++) {
        if (&mUnk_34[j] == p) {
            func_ov002_020ea714(&mUnk_34[j]);
            break;
        }
    }
    for (i++; i < mUnk_28; i++) {
        s32 k = i - 1;
        mUnk_04[k] = mUnk_04[i];
        CFieldCompanionState *q = ((CFieldPokemon *) mUnk_04[k])->mUnk_804;
        if (k < 2) {
            if (k == 0) {
                q->mUnk_08 = -0x14000;
                q->mUnk_0c = -0x10000;
            } else {
                q->mUnk_08 = -0x24000;
                q->mUnk_0c = 0x10000;
            }
            q->mUnk_120 = (s32) mUnk_00;
        } else {
            q->mUnk_120 = (s32) mUnk_04[k - 2];
        }
    }
    (mUnk_04 + mUnk_28)[-1] = 0;
    mUnk_28--;
}

void UnkStruct_020ea1a0::func_ov002_020ea670() {
    s32 v2;
    s32 v3;
    CFieldCompanionState *v4;

    CFieldCompanionState *v1 = mUnk_34;
    v2 = 1;
    v3 = 0;
    do {
        if ((mUnk_30 & v2) != 0) {
            v4 = v1;
            v4->func_v2();
        }
        v3++;
        v2 <<= 1;
        v1++;
    } while (v3 < 8);
    mUnk_30 = 0;
    mUnk_28 = 0;
}

CFieldCompanionState *UnkStruct_020ea1a0::func_ov002_020ea6c4() {
    CFieldCompanionState *v1 = 0;
    s32 v2;
    s32 i;
    for (i = 0, v2 = 1; i < 8; i++, v2 <<= 1) {
        if (!(mUnk_30 & v2)) {
            v1 = &mUnk_34[i];
            mUnk_30 |= v2;
            break;
        }
    }
    return v1;
}

s32 UnkStruct_020ea1a0::func_ov002_020ea714(CFieldCompanionState *a1) {
    s32 v2;

    v2 = a1 - mUnk_34;
    if (v2 >= 0 && v2 < 8) {
        mUnk_30 &= ~(1 << v2);
        return 1;
    }
    return 0;
}

struct Unkov002_020ea78cX {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[4];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 pad_2c[1];
    /* 30 */ s32 (*mUnk_30)(...);
};

struct Unkov002_020ea78cW {
    /* 000 */ s32 pad_00[5];
    /* 14 */ struct Unkov002_020ec5d8Z mUnk_14;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020ea78cV {
    /* 000 */ struct Unkov002_020ea78cX *mUnk_00;
    /* 004 */ s32 pad_04[512];
    /* 804 */ struct Unkov002_020ea78cW *mUnk_804;
};
