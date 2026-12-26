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
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020eb56c.h"
#include "ov002/code_020f88ac.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"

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

typedef s32 (*FN)(...);

CActor *CFieldPartyManage::func_v8() {
    void *v1;

    mUnk_28 = 0;
    mUnk_14 = 0;
    v1 = operator new(0x864);
    if (v1 == 0) {
        return;
    }
    func_ov002_020f98c4(v1);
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

s32 func_ov002_020ea78c(CFieldPartyManage *a0, struct Unk020031ac *a1) {
    s32 v1;
    struct Unkov002_020ea78cV *v4;
    struct Unkov002_020ea78cW *v5;
    s32 v6;
    s32 v7;
    Unk02012f04_2 sp8;
    Unk020031ac sp0;

    a0->func_ov002_020eab28(a1);
    a0->mUnk_14 = 1;
    a0->mUnk_28 = 1;
    func_02012f04(&sp8, a0);
    v1 = sp8.mUnk_04 >= 0;
    if (v1 == 0) {
        return v1;
    }
    do {
        v4 = (struct Unkov002_020ea78cV *) func_02012f54(&sp8);
        v5 = v4->mUnk_804;
        ((CFieldPokemon *) v4)->func_ov002_020fb074();
        ((CActor *) v4)->func_v10(a1);
        if (v5) {
            v5->mUnk_14.mUnk_100 = 0;
            func_ov002_020ec2b4(&v5->mUnk_14, (struct UnkS32x2 *) a1);
            v6 = (v5->mUnk_130 & 4) != 0;
            if (v6 == 0) {
                v5->mUnk_130 = v5->mUnk_130 | 8;
                sp0.mUnk_00 = a1->mUnk_00 + v5->mUnk_14.mUnk_110.mUnk_00;
                sp0.mUnk_04 = a1->mUnk_04 + v5->mUnk_14.mUnk_110.mUnk_04;
                ((CActor *) v4)->func_v12((&sp0), 0x1ccc);
                ((CActor *) v4)->func_v5(2, 0);
            }
        }
        v7 = sp8.mUnk_04 >= 0;
    } while (v7 != 0);
    return v7;
}

CFieldPartyManage data_ov002_0212981c;

const s32 data_ov002_0211fa88[7] = {0x28, 0x38, 0x48, 0x58, 0x68, 0x18, 0x18};

s32 func_ov002_020ea8c0(CActorManage *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    CFieldPokemon *v5;
    s32 v6;
    Unk02012f04_2 sp0;

    v1 = a2;
    v2 = -1;
    func_02012f04(&sp0, a0);
    v3 = sp0.mUnk_04 >= 0;
    if (v3 != 0) {
        do {
            v5 = (CFieldPokemon *) func_02012f54(&sp0);
            if (a1 == v5->mUnk_85c) {
                if (v1 <= 0) {
                    v2 = v5->mUnk_08;
                    break;
                }
                v1--;
            }
            v6 = sp0.mUnk_04 >= 0;
        } while (v6 != 0);
    }
    return v2;
}

void CFieldPartyManage::func_v6(s32 a1) {
    func_ov002_020ea974();
    func_ov002_020eaa3c(a1);
}

void func_ov002_020ea974(CFieldPartyManage *a0) {
    CFieldContext *v1;
    Unk020031ac *v3;

    v1 = data_ov002_021260e0;
    CFieldPlayer *v2 = v1->func_v11(-1);
    v3 = v2->func_v11();
    if (a0->mUnk_28 == 0) {
        func_ov002_020ea78c(a0, v3);
    }
    if (v2->mUnk_134 == 0 && v2->mUnk_138 == 0) {
        if (a0->mUnk_14 == 0) {
            a0->func_ov002_020eab28(v3);
            a0->mUnk_14 = 1;
        } else {
            if (v3->mUnk_00 == a0->mUnk_20) {
            }
            if (v3->mUnk_00 != a0->mUnk_20 || v3->mUnk_04 != a0->mUnk_24) {
                a0->mUnk_14 = 0;
            }
        }
    } else {
        a0->mUnk_14 = 0;
    }
    a0->mUnk_20 = v3->mUnk_00;
    a0->mUnk_24 = v3->mUnk_04;
}

s32 func_ov002_020eaa3c(CFieldPartyManage *a0, s32 a1) {
    s32 v1;
    u32 v2;
    u32 v3;
    CFieldPokemon *v4;
    CFieldCompanionState *v5;
    s32 v6;
    u32 v7;

    v1 = (s32) a0->mUnk_08;
    if (v1 == 0) {
        return v1;
    }
    v2 = a0->mUnk_04;
    v3 = 0;
    if (v3 >= v2) {
        return v2;
    }
    do {
        v4 = ((CFieldPokemon **) a0->mUnk_08)[v3];
        if (v4 && v4->mUnk_04_0 != 0) {
            v5 = v4->mUnk_804;
            v6 = (v5->mUnk_130 & 0x10) != 0;
            if (v6 != 0) {
                v5->mUnk_130 = v5->mUnk_130 & ~0x10;
                v4->func_02010a04(0, 0);
                v4->func_v2(a1);
                v4->func_02010a04(1, 0);
            } else {
                v4->func_v2(a1);
            }
        }
        v7 = a0->mUnk_04;
        v3++;
    } while (v3 < v7);
    return v7;
}

void func_ov002_020eab1c(CFieldPartyManage *a0, s32 a1) {
    a0->func_ov002_020eaa3c(a1);
}

void CFieldPartyManage::func_ov002_020eab28(struct Unk020031ac *a1) {
    s32 s;
    s32 z;
    s32 l;
    s32 r;
    s32 j;
    s32 k;
    s32 w;
    s32 n;
    u16 a;
    s32 c = mUnk_0c;

    if (c == 0) {
        return;
    }
    n = 0;

    struct Unk020031ac v[56];
    u8 f[56];
    u8 d[56];

    MI_CpuFill8(f, 0, sizeof(f));
    for (u32 i = 0; i < 7; i++) {
        r = data_ov002_0211fa88[i];

        if (i & 1) {
            a = 0xd000;
        } else {
            a = 0xc000;
        }

        for (j = 0; j < 8; j++) {
            k = (i << 3) + j;
            s32 y = r * FX_SinCosTable_[(a >> 4) * 2];
            s32 x = r * FX_SinCosTable_[(a >> 4) * 2 + 1];

            v[k].mUnk_00 = x;
            v[k].mUnk_04 = y;
            if (f[k] == 0) {
                f[k] = 0xff;
                if (y >= -0x48000 && y <= 0x48000) {
                    struct Unk020031ac p;
                    struct Unk020031ac q;

                    s32 g = a1->mUnk_04;
                    s32 h = a1->mUnk_00;

                    p.mUnk_00 = h + x;
                    p.mUnk_04 = g + y;
                    if (func_ov002_020eaec8(a1, &p, 0x3000, &q, 1) == 0) {
                        f[k] = 0;
                        d[n++] = k;
                    } else {
                        for (u32 m = i + 2; m < 7; m++) {
                            if (r < data_ov002_0211fa88[m]) {
                                f[m * 8 + j] = 0xff;
                            }
                        }
                    }
                }
            }
            a = a + 0x2000;
        }
        if (n >= c) {
            for (u32 m = (i + 1) * 8; m < 56; m++) {
                f[m] = 0xff;
            }
            break;
        }
    }

    s = data_ov002_0211faa4[c - 1].mUnk_04;
    z = data_ov002_0211faa4[c - 1].mUnk_00 + 0x800;
    l = n;
    w = 0;

    Unk02012f04_2 it;

    func_02012f04(&it, this);
    while (it.func_02012f04_inline()) {
        CFieldCompanionState *e = ((CFieldPokemon *) (void *) func_02012f54(&it))->mUnk_804;

        if (e == NULL) {
            continue;
        }

        BOOL b = FALSE;

        e->func_ov002_020eab28_inline(0, 0);
        if (l != 0) {
            for (; (u32) (z >> 12) < 56; z += s) {
                s32 m = z >> 12;

                if (f[m] == 0) {
                    b = TRUE;
                    f[m] = 1;
                    const struct Unk020031ac *h = v;
                    h += m;
                    s32 y = h->mUnk_04;
                    s32 x = h->mUnk_00;

                    e->func_ov002_020eab28_inline(x, y);
                    l--;
                    break;
                }
            }
            if (!b) {
                for (s32 i = 0; i < n; i++) {
                    s32 m = d[i];

                    if (f[m] == 0) {
                        f[m] = 1;
                        const struct Unk020031ac *h = v;
                        h += m;
                        s32 y = h->mUnk_04;
                        s32 x = h->mUnk_00;

                        e->func_ov002_020eab28_inline(x, y);
                        l--;
                        break;
                    }
                }
            }
        } else if (n != 0) {
            s32 m = d[w];

            w = (w + 1) % n;
            const struct Unk020031ac *h = v;
            h += m;
            s32 y = h->mUnk_04;
            s32 x = h->mUnk_00;

            e->func_ov002_020eab28_inline(x, y);
        }
    }
}

s32 func_ov002_020eaec8(CFieldPartyManage *a0, Unk020031ac *a1, Unk020031ac *a2, s32 a3, Unk020031ac *a4, s32 a5) {
    s32 sx, sy;
    s32 dx, dy;
    Unk020031ac cur = *a1;
    Unk020031ac next;
    do {
        dx = a2->mUnk_00 - cur.mUnk_00;
        dy = a2->mUnk_04 - cur.mUnk_04;
        s32 i = FX_Atan2Idx(dy, dx) >> 4 << 1;
        sx = FX_SinCosTable_[i + 1] << 4;
        sy = FX_SinCosTable_[i] << 4;
        if (func_02003228(sx) > func_02003228(dx)) {
            sx = dx;
        }
        if (func_02003228(sy) > func_02003228(dy)) {
            sy = dy;
        }
        next.mUnk_00 = cur.mUnk_00 + sx;
        next.mUnk_04 = cur.mUnk_04 + sy;
        s32 hit = 0;
        CFieldContext *const g = data_ov002_021260e0;
        if (g->mUnk_1df4 != NULL) {
            if (g->mUnk_1df4->func_ov002_020f88ac(&cur, &next, a3, 0, a4, 0, 0, a5) != 0) {
                hit = 1;
            }
        }
        if (hit == 1) {
            return 1;
        }
        s32 o = (s32) func_0203fdd8((struct Unk0203f8f4Z *) &g->mUnk_1f74, 9);
        if (o != 0) {
            if (func_020409c4((CMapPlacementDataLayerWallAttribute *) o, next, 0, 7) != 0) {
                return 1;
            }
        }
        cur.mUnk_00 = next.mUnk_00;
        cur.mUnk_04 = next.mUnk_04;
    } while (func_02003108(dx, dy) > 0x10000);
    return 0;
}

void func_ov002_020eb058(CFieldPartyManage *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    CFieldPokemon *v4;
    CFieldCompanionState *v5;
    CActor *v6;
    s32 v7;
    CFieldPokemon *v8;
    CFieldCompanionState *v9;
    CActor *v10;
    Unk02012f04_2 sp4;

    a0->mUnk_18 = a1;
    v1 = a1;
    a0->mUnk_1c = a2;
    if ((a2 & 1) != 0) {
        func_02012f04(&sp4, a0);
        v2 = sp4.mUnk_04 >= 0;
        if (v2 != 0) {
            do {
                v4 = (CFieldPokemon *) func_02012f54(&sp4);
                v5 = v4->mUnk_804;
                if (v5) {
                    v5->mUnk_12c = a0->mUnk_18;
                    v5->mUnk_130 = 0;
                    if (a0->mUnk_18 == 0) {
                        v5->mUnk_114 = 0;
                        v4->func_v6();
                        v6 = v5->mUnk_11c;
                        v4->func_v10(v6->func_v11());
                        v4->func_ov002_020fb074();
                    }
                }
                v7 = sp4.mUnk_04 >= 0;
            } while (v7 != 0);
        }
        if (a0->mUnk_18 == 0) {
            a0->mUnk_14 = 0;
        }
    }
    if ((a2 & 2) != 0) {
        data_ov002_02129858.func_ov002_020eb80c(v1);
    }
    if ((a2 & 4) == 0) {
        return;
    }
    v8 = data_ov002_021260e0->mUnk_12c;
    v9 = v8->mUnk_804;
    if (!v9) {
        return;
    }
    v9->mUnk_12c = a0->mUnk_18;
    v9->mUnk_130 = 0;
    if (a0->mUnk_18 != 0) {
        return;
    }
    v8->func_v6();
    v10 = v9->mUnk_11c;
    v8->func_v10(v10->func_v11());
}

s32 func_ov002_020eb1e8(CFieldPartyManage *a0) {
    s32 v1;
    s32 v2;
    CFieldCompanionState *v4;
    s32 v5;
    CFieldCompanionState *v6;
    s32 v7;
    CFieldCompanionState *v9;
    s32 v10;
    CFieldCompanionState *v11;
    Unk02012f04_2 sp8;
    Unk02012f04_2 sp0;

    v1 = a0->mUnk_1c;
    if (v1 == 0) {
        return 0;
    }
    if (a0->mUnk_18 == 1) {
        if ((v1 & 1) != 0) {
            func_02012f04(&sp8, a0);
            v2 = sp8.mUnk_04 >= 0;
            if (v2 != 0) {
                do {
                    v4 = ((CFieldPokemon *) func_02012f54(&sp8))->mUnk_804;
                    if (v4 && (v4->mUnk_130 & 2) == 0) {
                        return 1;
                    }
                    v5 = sp8.mUnk_04 >= 0;
                } while (v5 != 0);
            }
        }
        if ((a0->mUnk_1c & 2) != 0 && data_ov002_02129858.func_ov002_020eb8e0() == 1) {
            return 1;
        }
        if ((a0->mUnk_1c & 4) != 0 && (v6 = data_ov002_021260e0->mUnk_12c->mUnk_804) && (v6->mUnk_130 & 2) == 0) {
            return 1;
        }
    } else {
        if ((v1 & 1) != 0) {
            func_02012f04(&sp0, a0);
            v7 = sp0.mUnk_04 >= 0;
            if (v7 != 0) {
                do {
                    v9 = ((CFieldPokemon *) func_02012f54(&sp0))->mUnk_804;
                    if (v9 && (v9->mUnk_130 & 1) == 0) {
                        return 1;
                    }
                    v10 = sp0.mUnk_04 >= 0;
                } while (v10 != 0);
            }
        }
        if ((a0->mUnk_1c & 2) != 0 && data_ov002_021260e0->mUnk_1f14 != 7 &&
            data_ov002_02129858.func_ov002_020eb958() == 1) {
            return 1;
        }
        if ((a0->mUnk_1c & 4) != 0 && (v11 = data_ov002_021260e0->mUnk_12c->mUnk_804) && (v11->mUnk_130 & 1) == 0) {
            return 1;
        }
    }
    return 0;
}

void CFieldPartyManage::func_v5(struct Unk01ff8050B **a1) {
    func_ov002_020da370((s32) data_ov002_021260e0, a1);
    CActorManage::func_v5(a1);
}

const struct UnkS32x2 data_ov002_0211faa4[7] = {{0x0, 0x1000}, {0x2000, 0x4000}, {0x0, 0x2aaa}, {0x0, 0x2000},
                                                          {0x0, 0x1999}, {0x0, 0x1555},    {0x0, 0x1249}};
