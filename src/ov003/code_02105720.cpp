#include "ov003/code_020f3408.h"
#include "ov003/code_02105720.h"
#include "ov003/code_0211a6a8.h"
#include "ov003/code_021062ac.h"
#include "main/code_0200910c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "main/code_0205787c.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_02059f14.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "ov003/code_021018e4.h"
#include "unk_virtuals.h"
#include "main/code_02058300.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020e3874.h"

u8 data_ov003_0211cd98[5] = "init";
u8 data_ov003_0211cda0[5] = "main";
u8 data_ov003_0211ce70[5] = "main";

class UnkStruct_02065970;

extern "C" s32 func_02065a80(void *a0, s32 a1);

void func_ov003_02105720(u8 *a0) {
    func_02065940((Unk02065940 *) (a0 + 0x30), (u8 *) (a0 + 0x54), 0x80);
    func_02066e08((u8 *) (a0 + 0x30), (Unk02021700B *) func_02021700((CScriptData *) a0), data_ov003_0211cd98, 0);
    func_ov003_0210576c(a0, (s8 *) data_ov003_0211cda0);
}

void func_ov003_0210576c(u8 *a0, s8 *a1) {
    ((UnkStruct_02065970 *) ((a0 + 0x30)))->func_02065970();
    func_020667e0((void *) (a0 + 0x30), (Unk02021700B *) func_02021700((CScriptData *) a0), a1);
}

void func_ov003_0210579c(s32 a0, s8 *a1) {
    if (func_02066e08((u8 *) (a0 + 0x30), (Unk02021700B *) func_02021700((CScriptData *) (a0 + 0x18)), a1, 0) != -1) {
        return;
    }
    func_02066e08((u8 *) (a0 + 0x30), (Unk02021700B *) func_02021700((CScriptData *) a0), a1, 0);
}

void func_ov003_021057f0(s32 a0, s8 *a1) {
    if (func_020667e0((void *) (a0 + 0x30), (Unk02021700B *) func_02021700((CScriptData *) (a0 + 0x18)), a1) != 0) {
        return;
    }
    func_020667e0((void *) (a0 + 0x30), (Unk02021700B *) func_02021700((CScriptData *) a0), a1);
}

s32 func_ov003_02105838(Unkov003_02105838 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = func_02065a80(a0->mUnk_30, 0xfffff);
    a0->mUnk_254 = v2;
    return v2;
}

CSkyNormalState::CSkyNormalState() {}

struct Unk0204f2c4_58 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ Unk0204f508 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ class CPokemonSkill mUnk_1f8;
};

struct Unk020b617c_46 {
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
    /* 01d8 */ struct Unk0204f2c4_58 mUnk_1d8;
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
    /* 0870 */ struct Unk020b617c_46 **mUnk_870;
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

void CSkyNormalState::func_v0(CStaffrollContext *param_1) {
    CSkyNormalState *a0 = this;
    CStaffrollContext *a1 = (CStaffrollContext *) param_1;
    struct Unk020b617c_46 *v1;

    ::func_ov003_0210e2d0((Unkov003_0210e2d0Y *) &a0->mUnk_08, (Unkov003_0210e2d0X *) a1);
    func_ov003_02114a94((Unkov003_02114a88 *) &a1->mUnk_128c);
    func_ov003_0211671c(&data_ov003_02126550);
    v1 = ((Unk020b617c_46 *) &data_020b617c);
    if (a1->mUnk_18.mUnk_2ac > 0 && ((UnkStruct_020b617c *) v1)->func_02021c7c(0x1b) == 0) {
        ((UnkStruct_020b617c *) v1)->func_020219e4(0x1c);
        ((UnkStruct_020b617c *) v1)->func_02021b1c(0x1b, 0);
    }
    if ((a1->mUnk_e48 & 0x200) == 0) {
        ((UnkStruct_020b617c *) v1)->func_02021c8c();
        ((UnkStruct_020b617c *) v1)->func_02021d6c(0x1a9);
        ((UnkStruct_020b617c *) v1)->func_02021e8c();
    }
    a1->mUnk_e48 = a1->mUnk_e48 & ~0x200;
    a0->mUnk_04 = 0;
}

void CSkyNormalState::Proc(class CSkyContext *param_1, s32 a2) {
    struct Unkov003_02105954A *a0 = (Unkov003_02105954A *) this;
    CSkyContext *a1 = (CSkyContext *) param_1;
    switch (a0->mUnk_04) {
        case 0:
            a1->mUnk_222c = 0x8000ffff;
            a0->mUnk_04 = 1;
        case 1:
            if (func_ov003_02105838((Unkov003_02105838 *) &a1->mUnk_1fd0) == 2) {
                a1->mUnk_e44 = 6;
            }
            break;
    }
    ((Unkov003_0210f194 *) a1->mUnk_e54)->mUnk_18 = *(s32 *) ((u8 *) a1 + 0x274) * 5 + 0x199;
    ((UnkVirtuals *) &a0->mUnk_08)->func_v0(a1);

    struct Vec3 b0 = *(Vec3 *) &data_ov003_02122cd8[0].mUnk_58;
    data_020b6468.func_02026408(5, (u16) b0.x, -1);
    data_020b6468.func_02026428(5, (u16) b0.y, -1);
    func_02026448(&data_020b6468, 5, (u16) b0.z, -1);
}

void CSkyNormalState::func_v5() {}

void CSkyNormalState::func_v3() {}

CSkyNormalState::~CSkyNormalState() {}

CSkyCaptureState::CSkyCaptureState() {}

struct Unkov003_02105a68B {
    /* 0000 */ u8 pad_00[0x2c4];
    /* 02c4 */ s32 mUnk_2c4;
    /* 02c8 */ u8 pad_2c8[0xb80];
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ u8 pad_e4c[0x1404];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ u8 pad_2254[0x15c];
    /* 23b0 */ struct Unkov003_02105a68C *mUnk_23b0;
};

struct Unkov003_02105a68C {
    /* 00 */ u8 pad_00[0x4e];
    /* 4e */ u8 mUnk_4e;
};

extern u8 data_ov003_0211ce70[];

void CSkyCaptureState::func_v0(CStaffrollContext *param_1) {
    CSkyCaptureState *a0 = this;
    struct Unkov003_02105a68B *a1 = (Unkov003_02105a68B *) param_1;
    struct Unk020b617c_46 *v1 __attribute__((aligned(4)));
    struct Unk020b617c_46 *v2;

    if (a1->mUnk_2250 == 0) {
        ((CPlayerGauge *) data_020bd31c)->func_0205a6a4(1, 1);
    }
    if ((data_020bd508.mUnk_02 & 1) == 0) {
        ((CPlayerGauge *) data_020bd31c)->func_0205a6a4(2, 1);
    }
    v1 = (*(Unk020b617c_46 **) &data_020bd31c);
    v1->mUnk_1000.mUnk_618 = 0;
    func_0205a3a4((Unk0205a3a4Z *) v1, 1);
    ((CPlayerGauge *) v1)->func_0205a828(0);
    func_0205a3a4((Unk0205a3a4Z *) data_020bd31c, 2);
    v2 = (*(Unk020b617c_46 **) &data_020bd31c);
    if (v2->mUnk_1000.mUnk_614 == 2) {
        v2->mUnk_1000.mUnk_618 = 0;
        func_0205a3a4((Unk0205a3a4Z *) v2, 4);
    }
    ((CPlayerGauge *) data_020bd31c)->func_0205a68c(2);
    ((CPlayerGauge *) data_020bd31c)->func_0205a6a4(2, 0);
    a1->mUnk_23b0->mUnk_4e = 1;
    if ((a1->mUnk_e48 & 0x800) != 0) {
        *(u32 *) &a1->mUnk_e48 &= ~0x400;
        *(u32 *) &a1->mUnk_e48 &= ~0x800;
        data_020c15a8.func_02063894((u8 *) data_ov003_0211ce70);
    }
    func_ov003_020d0b9c();
    a0->mUnk_0c = 1;
    a0->mUnk_14 = a0->mUnk_10 = 0;
    a0->mUnk_24 = 0x14;
    if ((a1->mUnk_e48 & 0x1000) != 0) {
        a0->mUnk_24 = a0->mUnk_24 - 3;
    }
    a0->mUnk_28 = a0->mUnk_24;
    a0->mUnk_30 = a0->mUnk_2c = 1;
    a0->mUnk_34 = 0;
    a0->mUnk_38 = a1->mUnk_2c4;
    a0->mUnk_18 = data_ov003_02126550.mUnk_14[a0->mUnk_0c].mUnk_00;
    a0->mUnk_20 = data_ov003_02126550.mUnk_14[a0->mUnk_0c].mUnk_04;
    a1->mUnk_e48 = a1->mUnk_e48 | 0x2000;
    a0->mUnk_04 = a0->mUnk_08 = 0;
}
