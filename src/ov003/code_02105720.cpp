#include "ov003/code_02105720.h"
#include "ov003/code_020f3408.h"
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
#include "ov003/code_020d9970.h"
#include "main/code_02012214.h"
#include "ov003/code_02105c30.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0201c000.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_0200148c.h"
#include "ov003/code_020e2908.h"
#include "main/code_0201c47c.h"
#include "ov003/code_020dd640.h"
#include "ov002/code_020d4a24.h"
#include "main/code_0202b3ec.h"
#include "main/code_02028e3c.h"
#include "ov003/code_02117324.h"
#include "ov003/code_02107494.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d68d4.h"

u8 data_ov003_0211cd98[5] = "init";
u8 data_ov003_0211cda0[5] = "main";
u8 data_ov003_0211ce70[5] = "main";

class ScriptRunner;

void func_ov003_02105720(u8 *a0) {
    func_02065940((Unk02065940 *) (a0 + 0x30), (u8 *) (a0 + 0x54), 0x80);
    ((ScriptRunner *) (a0 + 0x30))->RunNamedFunction(func_02021700((CScriptData *) a0), data_ov003_0211cd98, 0);
    func_ov003_0210576c(a0, (s8 *) data_ov003_0211cda0);
}

void func_ov003_0210576c(u8 *a0, s8 *a1) {
    ((ScriptRunner *) ((a0 + 0x30)))->Reset();
    ((ScriptRunner *) (a0 + 0x30))->StartNamedFunction(func_02021700((CScriptData *) a0), a1);
}

void func_ov003_0210579c(s32 a0, s8 *a1) {
    if (((ScriptRunner *) (a0 + 0x30))->RunNamedFunction(func_02021700((CScriptData *) (a0 + 0x18)), a1, 0) != -1) {
        return;
    }
    ((ScriptRunner *) (a0 + 0x30))->RunNamedFunction(func_02021700((CScriptData *) a0), a1, 0);
}

void func_ov003_021057f0(s32 a0, s8 *a1) {
    if (((ScriptRunner *) (a0 + 0x30))->StartNamedFunction(func_02021700((CScriptData *) (a0 + 0x18)), a1) != 0) {
        return;
    }
    ((ScriptRunner *) (a0 + 0x30))->StartNamedFunction(func_02021700((CScriptData *) a0), a1);
}

s32 func_ov003_02105838(Unkov003_02105838 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((ScriptRunner *) a0->mUnk_30)->ExecInstructions(0xfffff);
    a0->mUnk_254 = v2;
    return v2;
}

CSkyNormalState::CSkyNormalState() {}

struct Unk020b617c_46 {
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
    CStaffrollContext *a1 = param_1;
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
    CSkyContext *a1 = (CSkyContext *) param_1;
    switch (mUnk_04) {
        case 0:
            a1->mUnk_222c = 0x8000ffff;
            mUnk_04 = 1;
        case 1:
            if (func_ov003_02105838((Unkov003_02105838 *) &a1->mUnk_1fd0) == 2) {
                a1->mUnk_e44 = 6;
            }
            break;
    }
    ((CSkyEnvEffectManage *) a1->mUnk_e54)->mUnk_18 = *(s32 *) ((u8 *) a1 + 0x274) * 5 + 0x199;
    ((UnkVirtuals *) &mUnk_08)->func_v0(a1);

    struct Vec3 b0 = *(Vec3 *) &data_ov003_02122cd8[0].mUnk_58;
    data_020b6468.func_02026408(5, (u16) b0.x, -1);
    data_020b6468.func_02026428(5, (u16) b0.y, -1);
    func_02026448(&data_020b6468, 5, (u16) b0.z, -1);
}

void CSkyNormalState::func_v5() {}

void CSkyNormalState::func_v3() {}

CSkyNormalState::~CSkyNormalState() {}

CSkyCaptureState::CSkyCaptureState() {}

extern u8 data_ov003_0211ce70[];

void CSkyCaptureState::func_v0(CStaffrollContext *param_1) {
    CSkyCaptureState *a0 = this;
    CStaffrollContext *a1 = param_1;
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
    ((CPlayerGauge *) v1)->func_0205a3a4(1);
    ((CPlayerGauge *) v1)->func_0205a828(0);
    ((CPlayerGauge *) data_020bd31c)->func_0205a3a4(2);
    v2 = (*(Unk020b617c_46 **) &data_020bd31c);
    if (v2->mUnk_1000.mUnk_614 == 2) {
        v2->mUnk_1000.mUnk_618 = 0;
        ((CPlayerGauge *) v2)->func_0205a3a4(4);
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
    a0->mUnk_38 = a1->mUnk_18.mUnk_2ac;
    a0->mUnk_18 = data_ov003_02126550.mUnk_14[a0->mUnk_0c].mUnk_00;
    a0->mUnk_20 = data_ov003_02126550.mUnk_14[a0->mUnk_0c].mUnk_04;
    a1->mUnk_e48 = a1->mUnk_e48 | 0x2000;
    a0->mUnk_04 = a0->mUnk_08 = 0;
}

static inline struct Unkov003_020d6144Y *func_ov003_02105c30_inline() {
    s32 i;

    for (i = 0; i < 4; i++) {
        struct Unkov003_020d6144Y *p = ((struct Unkov003_020d6144Y *) data_ov003_0211e230->mUnk_00[i]);
        if (p != 0 && p->mUnk_159 == 1) {
            return p;
        }
    }
    return 0;
}

void CSkyCaptureState::Proc(class CSkyContext *a1, s32 a2) {
    CCaptureContext *v1;

    switch (mUnk_04) {
        case 0:
            a1->mUnk_222c = 0x1fc03c0;
            a1->mUnk_23b0->mUnk_10 = 1;
            a1->mUnk_23b0->mUnk_14 = 0;
            v1 = data_ov003_0211e224.mUnk_00;
            if (v1 != 0) {
                v1->mUnk_2e = 1;
                v1->mUnk_2a = 1;
            }
            mUnk_04 = 1;
        case 1:
            v1 = a1->mUnk_23b0;
            if (func_ov003_020d3a14(v1) != 0 && v1->mUnk_04 < 0x57e40) {
                v1->mUnk_04++;
            }
            func_ov003_021065f4(a1);
            if (func_ov003_021062b0(a1) == 0) {
                a1->mUnk_e48 &= ~0x2000;
                data_ov003_0211e228->func_ov003_020f84e0();
                mUnk_08 = 4;
            } else if (func_ov003_020e4ecc((struct Unkov003_020e45d8 **) func_ov003_020d0fc4()) != 0) {
                mUnk_1c = 0;
                a1->mUnk_23b0->mUnk_10 = 3;
                mUnk_08 = 5;
            } else {
                if (((CCaptureContext *) *(s32 *) &a1->mUnk_23b0)->mUnk_14 == 4) {
                    a1->mUnk_23b0->mUnk_10 = 4;
                    mUnk_08 = 6;
                }
            }
            break;
        case 4:
            if (data_020b61b0.func_02022610(0) != 0) {
                data_020b61b0.func_020224f0(0, 1, 0);
            }
            func_ov003_020e2fa4((CCapturePlayer *) func_ov003_02105c30_inline());
            data_020b617c.func_020219b4(0x57);
            data_020b617c.func_02021b1c(0x56, 0);
            a1->mUnk_23b0->mUnk_10 = 2;
            mUnk_04 = 3;
            break;
        case 3:
            if (data_020b617c.func_02021c7c(0x56) == 0) {
                ((CCaptureContext *) data_ov003_0211e224.mUnk_00)->func_v4();
                data_ov003_0211e228->func_ov003_020f84e0();
                func_ov003_020d4fc0(&((CCaptureContext *) a1->mUnk_23b0)->mUnk_60);
                a1->mUnk_df4.func_ov003_02112b74(5);
                a1->mUnk_23b0->mUnk_10 = 9;
                mUnk_1c = 0;
                a1->mUnk_cfc.func_ov003_02101e2c(0, 8, 0x10, 0x2000);
                mUnk_04 = 2;
            }
            break;
        case 2:
            if (a1->mUnk_df4.mUnk_10 == 0) {
                if (mUnk_1c < 10) {
                    mUnk_1c++;
                } else {
                    CTouchPanel *v8 = gGameData.func_02001d9c();
                    UnkStruct_020aa0f4 *v7 = &gChapterProgress;
                    if (v8->mUnk_0c == 0 && (u16) (v7->mUnk_06 & 1) == 0) {
                        break;
                    }
                    struct Unkov003_020d6144Y *v2 = func_ov003_02105c30_inline();
                    if (v2->mUnk_f4 == 0) {
                        v2->mUnk_f0 = 1;
                    } else {
                        s32 v5 = a1->mUnk_23b0->mUnk_89;
                        if (v5 > 0) {
                            data_020b617c.func_0202208c(0x16f);
                            a1->mUnk_23b0->mUnk_88 = 1;
                            ((CPlayerGauge *) data_020bd31c)->func_0205a3a4(2);
                            mUnk_1c = 0;
                            mUnk_04 = 11;
                        } else {
                            mUnk_04 = 10;
                        }
                    }
                }
            }
            break;
        case 11:
            if (mUnk_1c < 2) {
                mUnk_1c++;
            } else {
                data_020b4da4.func_0201df04(0, a1->mUnk_23b0->mUnk_89);
                data_020b4da4.func_0201cccc(0x10000e9, 0x27, 0, 1, 0, 0, 0, 0);
                mUnk_04 = 12;
            }
            break;
        case 12:
            if (data_020b4da4.func_0201ceac() == 0) {
                data_020b4da4.func_0201cec8();
                mUnk_04 = 10;
            }
            break;
        case 10:
            func_ov003_020d41c8((struct Unkov003_020d41c8Z *) a1->mUnk_23b0, 0);
            data_020b617c.func_0202208c(0x16f);
            data_020b797c.mUnk_15c = 1;
            if (a1->mUnk_23b0->mUnk_ac == 0) {
                mUnk_04 = 8;
            } else {
                a1->mUnk_23b0->mUnk_10 = 10;
                a1->mUnk_e44 = 8;
            }
            break;
        case 8:
            a1->mUnk_cfc.func_ov003_02101e2c(8, 0, 0x10, 0x2000);
            a1->mUnk_e44 = 4;
            break;
        case 5:
            if (++mUnk_1c > 0xa0) {
                data_020b797c.mUnk_15c = 2;
                data_020b61b0.func_02022538(0, 0x3c, 2);
                data_020b61b0.func_02022538(1, 0x3c, 2);
                mUnk_04 = 7;
            }
            break;
        case 7:
            if (data_020b61b0.func_02022664(0) == 0) {
                s32 v3 = (*(CBinaryFileLoadManage **) &data_020aa2d4)->mUnk_08;
                ((CBinaryFileLoadManage *) ((*(CBinaryFileLoadManage **) &data_020aa2d4)))
                    ->func_02002960(0, "SkyCaptureState.cpp", 0x13e, __FUNCTION__);
                CSkyUpper *v9 = &a1->mUnk_df4;
                if (a1->mUnk_2250 == 0) {
                    ((CSkyUpper *) v9)->func_ov003_02112be4(1);
                } else if (a1->mUnk_2330 != 0) {
                    ((CSkyUpper *) v9)->func_ov003_02112be4(3);
                } else {
                    ((CSkyUpper *) v9)->func_ov003_02112be4(2);
                }
                ((CBinaryFileLoadManage *) ((*(CBinaryFileLoadManage **) &data_020aa2d4)))
                    ->func_02002960(v3, "SkyCaptureState.cpp", 0x14f, __FUNCTION__);
                func_ov003_0210576c((u8 *) &a1->mUnk_1fd0, (s8 *) "gameover");
                a1->mUnk_e44 = 4;
            }
            break;
        case 6:
            if (data_020b61b0.func_02022610(0) != 0) {
                data_020b61b0.func_020224f0(0, 1, 0);
            }
            data_020b797c.mUnk_15c = 3;
            a1->mUnk_e44 = 4;
            break;
    }
    if (mUnk_08 != 0) {
        mUnk_04 = mUnk_08;
        mUnk_08 = 0;
        CSkyCaptureContext *v5 = a1->mUnk_23b0;
        v5->mUnk_388.mUnk_1d4 &= ~8;
        func_ov003_021178d4((struct Unkov003_021178d4 *) &v5->mUnk_388);
        void *v4 = *(void **) func_ov003_020d0fc4();
        func_ov003_02116a60((CSkyCapturePlayer *) v4);
        func_ov003_020dfa94((CCapturePlayer *) v4);
    }
}

void CSkyCaptureState::func_v5() {}

s32 CSkyCaptureState::func_ov003_021062b0(class CSkyContext *a1) {
    s32 v1 = 1;
    s32 v3 = func_ov003_020d0b9c()->mUnk_0c;
    struct Unkov003_02126550 *const v2 = &data_ov003_02126550;

    if (mUnk_10 != 0) {
        mUnk_10--;
    }
    if (mUnk_0c < v2->mUnk_04) {
        if (mUnk_10 <= 0) {
            if (mUnk_20 < 0) {
                if (v3 == 0) {
                    mUnk_20 = 7;
                    func_ov003_02106360(a1);
                }
            } else if (v3 <= mUnk_20) {
                func_ov003_02106360(a1);
            }
        }
    } else {
        a1->mUnk_23b0->mUnk_4e = 0;
        if (v3 == 0) {
            v1 = 0;
        }
    }
    return v1;
}

struct Unkov003_02106360Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[1];
    /* 20 */ s32 mUnk_20;
};

struct Unkov003_02106360Y {
    /* 000 */ s32 pad_00[896];
    /* e00 */ s32 mUnk_e00;
};

struct Unkov003_02106360U;

struct Unkov003_02106360T {
    /* 0000 */ struct Unkov003_02106360U *mUnk_00;
    /* 0004 */ u8 pad_04[0x216];
    /* 021a */ u8 mUnk_21a;
    /* 021b */ u8 pad_21b[0x3ddd];
    /* 3ff8 */ s32 mUnk_3ff8;
    /* 3ffc */ s32 mUnk_3ffc;
    /* 4000 */ s32 mUnk_4000;
};

struct Unkov003_02106360S {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02106360_108;

struct Unkov003_02106360_109 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
};

struct V02106360 {
    s32 x, y;
};
extern struct Unkov003_02106360U data_ov003_0211d980;

s32 func_ov003_020edb9c(...);

void func_ov003_02106360(Unkov003_02106360Z *a0, Unkov003_02106360Y *a1) {
    s32 v2;
    struct Unkov003_02126550 *v3;
    CCapturePokemonManage *v5;
    s32 v6;
    struct Unkov003_02106360T *v4;
    struct Unkov003_02106360S *v7;
    struct Unkov003_02107494 *v1;
    s32 v9;
    struct Unkov003_02106360T *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unkov003_02106360_108 *v15;
    s32 v16;
    u32 v17;
    struct Unkov003_02106360_108 *v18;
    u16 v19;
    s32 v20;
    u32 v21;
    u16 v22;
    s16 *v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    Unk02012f04_2 sp14;
    struct Unkov003_02106360_109 sp1c;

    a0->mUnk_10 = 0x14;
    v1 = &data_ov003_02126550.mUnk_14[a0->mUnk_0c].mUnk_08[a0->mUnk_14];
    sp1c.mUnk_04 = v1->mUnk_04;
    sp1c.mUnk_06 = v1->mUnk_06;
    sp1c.mUnk_08 = 0;
    v3 = &data_ov003_02126550;
    v4 = (Unkov003_02106360T *) operator new(0x4004);
    if (v4) {
        func_ov003_020edb9c(v4);
        v4->mUnk_00 = &data_ov003_0211d980;
        v4->mUnk_3ff8 = 0;
        v4->mUnk_3ffc = 0;
        v4->mUnk_4000 = 0;
    }
    v5 = func_ov003_020d0b9c();
    func_02012f04(&sp14, (CActorManage *) v5);
    v6 = 0;
    v7 = (Unkov003_02106360S *) func_02012f54(&sp14);
    while (v7) {
        v6 |= 1 << v7->mUnk_08;
        v7 = (Unkov003_02106360S *) func_02012f54(&sp14);
    }
    for (v9 = 0; v9 < 8; v9++) {
        if ((v6 & (1 << v9)) == 0) {
            break;
        }
    }
    if (v9 >= 8) {
        return;
    }
    v10 = (Unkov003_02106360T *) new CCapturePokemonNormalState;
    func_ov003_020f3968((s32) v5, (s32) v9, (s32) a0->mUnk_18, (Unkov003_020f3968Z *) &sp1c, (FN **) v10, (s32) v4);
    V02106360 pos = *(V02106360 *) &v1->mUnk_08;
    if (pos.x < 0) {
        pos.y >>= 0xc;
        v22 = data_020c20bc_inline(pos.y + 1);
        v24 = (u16) (0x7fff & data_020c20bc_inline(0));
        v23 = ((s16 *) &FX_SinCosTable_);
        pos.x = v22 * v23[v24 >> 4 << 1] + 0x80000;
        pos.y = v22 * v23[(v24 >> 4 << 1) + 1] + 0x60000;
    }
    ((CActor *) v4)->func_v9(pos.x + 0x100000, pos.y);
    v4->mUnk_21a = 1;
    v4->mUnk_4000 = v4->mUnk_4000 | 2;
    v26 = a0->mUnk_14 + 1;
    a0->mUnk_14 = v26;
    if (v26 >= a0->mUnk_18) {
        a0->mUnk_14 = 0;
        v27 = a0->mUnk_0c + 1;
        a0->mUnk_0c = v27;
        if (v27 < v3->mUnk_04) {
            a0->mUnk_18 = v3->mUnk_14[v27].mUnk_00;
            a0->mUnk_20 = v3->mUnk_14[a0->mUnk_0c].mUnk_04;
        }
    }
    v28 = a1->mUnk_e00;
    func_ov003_020d6958((CCaptureUpperNormalScreen *) v28);
    func_ov003_020d6b74((CCaptureUpperNormalScreen *) v28);
}

void CSkyCaptureState::func_ov003_021065f4(class CSkyContext *a1) {
    CCapturePlayer *v1;
    CSkyCaptureContext *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = (CCapturePlayer *) ((Unkov003_020e45d8 *) func_ov003_020d0fc4())->mUnk_00[0];
    if ((data_020bd508.mUnk_02 & 1) != 0) {
        return;
    }
    if ((((CSkyContext *) a1)->mUnk_e48 & 0x400) == 0) {
        return;
    }
    v2 = ((CSkyContext *) a1)->mUnk_23b0;
    v3 = (v2->mUnk_388.mUnk_1d4 & 8) != 0;
    if (v3 != 0) {
        return;
    }
    v4 = v1->mUnk_273c.mUnk_c54 != 0;
    if (v4 != 0) {
        return;
    }
    v5 = mUnk_34;
    if (v5 != 0) {
        mUnk_34 = v5 - 1;
        return;
    }
    mUnk_34 = 0xb4;
    if ((s32) data_020c20bc_inline(mUnk_28) >= mUnk_30) {
        return;
    }
    mUnk_28 = mUnk_24;
    mUnk_30 = mUnk_2c;
    v2->mUnk_388.mUnk_1d4 |= 8;
}

void CSkyCaptureState::func_v3() {}

CSkyCaptureBeforeState::CSkyCaptureBeforeState() : mUnk_1c(0) {}
