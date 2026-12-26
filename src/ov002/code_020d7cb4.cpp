#include "ov002/code_020d7cb4.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020f88ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0205c43c.h"
#include "code_02079c48.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "ov002/code_02106254.h"
#include "ov002/code_020f80d0.h"
#include "main/code_02000b98.h"
#include "main/code_02013b3c.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_02104334.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02022000.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020596a0.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02023108.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_0205ea50.h"
#include "main/code_02059f14.h"
#include "main/code_0205b768.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_02062d28.h"

struct Unkov002_02105abc_42;
s32 func_ov002_02105aac(void *a0);
s32 func_ov002_02105b6c(struct UnkStruct_02105a74 *a0);

struct Unkov002_020d7cb4 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x828];
    /* 830 */ s32 mUnk_830;
    /* 834 */ u8 pad_834[0x1c];
    /* 850 */ s32 mUnk_850;
    /* 854 */ u8 pad_854[0x20];
    /* 874 */ u8 mUnk_874;
};

void CFieldTargetObject::func_v6() {
    struct Unkov002_020d7cb4 *a0 = (struct Unkov002_020d7cb4 *) this;
    s32 v2;
    s32 v4;

    a0->mUnk_04 = (a0->mUnk_04 & ~1) | 1;
    v2 = (u32) (a0->mUnk_874 << 0x1f) >> 0x1f != 0 ? a0->mUnk_830 | 2 : a0->mUnk_830 & ~2;
    a0->mUnk_830 = v2;
    v4 = (u32) (a0->mUnk_874 << 0x1e) >> 0x1f != 0 ? a0->mUnk_850 | 2 : a0->mUnk_850 & ~2;
    a0->mUnk_850 = v4;
}

void CFieldNpc::func_v6() {
    mUnk_834 |= 2;
    mUnk_04_0 = 1;
}

struct Unk02012ae0_31 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unk02014748_5 {
    /* 00 */ u8 pad_00[0x2c];
};

struct Unk02013fc4_5 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ u8 pad_04[0x20];
    /* 0024 */ u8 mUnk_24[0x18];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ u8 pad_48[0x10];
    /* 0058 */ Unk020154ec mUnk_58;
    /* 0110 */ u8 pad_110[0x38];
    /* 0148 */ struct Unk02014748_5 mUnk_148;
    /* 0174 */ u8 pad_174[0xf84];
    /* 10f8 */ s32 mUnk_10f8;
    /* 10fc */ u8 pad_10fc[0x4c];
    /* 1148 */ s32 mUnk_1148;
    /* 114c */ s32 mUnk_114c;
    /* 1150 */ u8 pad_1150[0x8];
    /* 1158 */ s32 mUnk_1158;
    /* 115c */ s32 mUnk_115c;
    /* 1160 */ u8 pad_1160[0xc];
    /* 116c */ s32 mUnk_116c;
    /* 1170 */ s32 mUnk_1170;
};

struct Unkov002_020d3894B_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_18 mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ struct Unkov002_020d3894B_18 mUnk_70;
};

struct Unkov002_020d87d4B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0203f898_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0203fa74C ***mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x4];
};

struct Unkov002_020d7d20_2 {
    /* 0000 */ u8 mUnk_00[0xb0];
    /* 00b0 */ struct Unk0200d1d4_18 mUnk_b0;
    /* 0128 */ u8 pad_128[0xb28];
    /* 0c50 */ struct Unk02013fc4_5 mUnk_c50;
    /* 1dc4 */ u8 pad_1dc4[0x30];
    /* 1df4 */ s32 mUnk_1df4;
    /* 1df8 */ u8 pad_1df8[0x74];
    /* 1e6c */ Unkov003_0211e4dc mUnk_1e6c;
    /* 1ea4 */ u8 pad_1ea4[0x38];
    /* 1edc */ Unkov003_0211e4dc mUnk_1edc;
    /* 1f14 */ u8 pad_1f14[0x24];
    /* 1f38 */ struct Unk02012ae0_31 *mUnk_1f38;
    /* 1f3c */ struct Unk02012ae0_31 *mUnk_1f3c;
    /* 1f40 */ u8 pad_1f40[0x4];
    /* 1f44 */ s32 mUnk_1f44;
    /* 1f48 */ s32 mUnk_1f48;
    /* 1f4c */ u8 mUnk_1f4c[0x28];
    /* 1f74 */ struct Unk0203f898_4 mUnk_1f74;
    /* 1f84 */ u8 pad_1f84[0x14];
    /* 1f98 */ UnkStruct_02105938 mUnk_1f98;
    /* 1fa0 */ u8 mUnk_1fa0[0x18];
    /* 1fb8 */ u8 mUnk_1fb8[0x30];
    /* 1fe8 */ u8 mUnk_1fe8[0x30];
    /* 2018 */ u8 mUnk_2018[0x18];
    /* 2030 */ u8 mUnk_2030[0x18];
    /* 2048 */ u8 mUnk_2048[0x1e0];
    /* 2228 */ struct Unkov002_020d87d4B mUnk_2228;
    /* 2230 */ u8 pad_2230[0x34];
    /* 2264 */ s32 mUnk_2264;
    /* 2268 */ u8 pad_2268[0x4c];
    /* 22b4 */ s32 mUnk_22b4;
    /* 22b8 */ u8 pad_22b8[0xc];
    /* 22c4 */ Unkov003_0211e4dc mUnk_22c4;
    /* 22fc */ struct Unk02012ae0_31 mUnk_22fc;
    /* 2310 */ u8 pad_2310[0x6c];
    /* 237c */ struct Unk02012ae0_31 *mUnk_237c;
};

extern u8 data_ov002_02129248[];
extern s32 data_ov002_02129918;

void CFieldContext::func_v10() {
    struct Unkov002_020d7d20_2 *a0 = (struct Unkov002_020d7d20_2 *) this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_0200e978((struct Unk0200e724Z *) &a0->mUnk_1edc);
    func_02012ae0((struct Unk02012ae0_8 *) &a0->mUnk_22fc);
    func_0200e978((struct Unk0200e724Z *) &a0->mUnk_22c4);
    v1 = a0->mUnk_1f48;
    if (v1 != 0) {
        ((CFieldUpper *) v1)->func_ov002_021065e8();
    }
    ((UnkStruct_02105938 *) &a0->mUnk_1f98)->func_ov002_02105978();
    v2 = a0->mUnk_1f44;
    if (v2 != 0) {
        func_02012ae0((struct Unk02012ae0_8 *) v2);
    }
    func_02012ae0((struct Unk02012ae0_8 *) a0->mUnk_1f3c);
    func_02012ae0((struct Unk02012ae0_8 *) a0->mUnk_1f38);
    func_ov002_020e8f30((struct Unkov002_020e8f30 *) data_ov002_02129248);
    func_0200e978((struct Unk0200e724Z *) &a0->mUnk_1e6c);
    v3 = a0->mUnk_1df4;
    if (v3 != 0) {
        delete (UnkStruct_020f8854 *) v3;
        a0->mUnk_1df4 = 0;
    }
    func_02002150((struct Unk02002150Z *) a0->mUnk_1f4c);
    func_ov002_02105aac(a0->mUnk_2048);
    v4 = a0->mUnk_22b4;
    if (v4 != 0xffff) {
        func_020091b0(&data_020aa770, v4);
        a0->mUnk_22b4 = 0xffff;
    }
    func_02002150((struct Unk02002150Z *) a0->mUnk_2030);
    func_02002150((struct Unk02002150Z *) a0->mUnk_2018);
    func_02002150((struct Unk02002150Z *) a0->mUnk_1fe8);
    func_02002150((struct Unk02002150Z *) a0->mUnk_1fb8);
    func_02002150((struct Unk02002150Z *) a0->mUnk_1fa0);
    ((CLargeBmpMapBase *) &a0->mUnk_c50)->func_02014890();
    func_0203fa74((struct Unk0203f8f4Z *) &a0->mUnk_1f74);
    data_ov002_02129918 = 0;
    data_ov002_02129914.mUnk_00 = 0;
    data_ov002_0212991c.mUnk_00 = 0;
    data_020b6468.func_02023108();
    ((UnkStruct_020d3894 *) &a0->mUnk_b0)->func_ov002_020d3bc8();
    func_ov002_021048f4((UnkStruct_0210132c *) &data_ov002_02126158.mUnk_08);
    func_ov002_020d87d4((Unkov002_020d87d4X *) a0);
    data_020b617c.func_02021f7c();
}

struct Unkov002_020d7ed8Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 (*mUnk_28)(...);
};

void CFieldContext::func_ov002_020d7ed8(s32 a1) {
    u32 v4;
    Unk020bd32c *v1;
    s32 v2;
    s32 v3;

    func_ov002_020ec858((struct Unkov002_020ec858 *) &data_ov002_021298b0);
    func_ov002_020eccd4((struct Unkov002_020eccd4 *) &data_ov002_021298dc);
    func_ov002_02105b6c(&mUnk_2048);
    ((CFieldContext *) ((struct Unkov002_020d7ed8Z **) this))->func_v10();
    v1 = &data_020bd32c;
    v1->func_0205c668();
    for (v2 = 0; v2 < 4; v2++) {
        for (v3 = 0; v3 < v1->func_0205cbb4(v2); v3++) {
            v4 = v1->func_0205ccf0(v3, v2);
            if (a1 == (0xfff & (v4 >> 0x10))) {
                data_020bd32c.func_0205c3a4_inline()->mUnk_1ce8 |= 1 << (u16) v4;
            }
        }
    }
    data_020bd32c.func_0205c3a4_inline()->mUnk_2c = a1;
}

typedef s32 (*FN)(...);

void CFieldContext::func_ov002_020d7fd4() {
    CActor *v1;
    s32 i;

    for (i = 0; i < 0x20; i++) {
        if (data_020bd32c.func_0205c3a4_inline()->func_ov002_020d1cec_inline2(i)) {
            v1 = mUnk_1f38->func_02012dd0(i);
            if (v1) {
                v1->func_v7();
            }
        }
    }
    func_ov002_020d9f5c(TRUE);
    mUnk_128->func_v35();
    if (mUnk_12c) {
        mUnk_12c->func_v10(func_v11(-1)->func_v11());
    }
    func_ov002_020ea78c(&data_ov002_0212981c, func_v11(-1)->func_v11());
    func_ov002_020eb454((struct UnkStruct_020eb454 *) &data_ov002_02129858, func_v11(-1)->func_v11());
    if (!data_020b617c.func_02021c0c() && !data_020b617c.func_02021af8()) {
        data_020b617c.func_02021850();
        data_020b617c.func_02021900(0);
    }
    mUnk_2048.func_ov002_02105abc();
    if ((data_020bd32c.func_0205c3a4(11) || data_020bd32c.func_0205c3a4(18) || data_020bd32c.func_0205c3a4(19)) &&
        !data_020bd32c.func_0205c3a4_inline()->mUnk_00_5 && mUnk_22b8 == 0 &&
        !data_020bd32c.func_0205c3a4_inline()->mUnk_00_7) {
        mUnk_2184->func_0205a6a4(1, 1);
    } else {
        mUnk_2184->func_0205a6a4(1, 0);
    }
    func_ov002_020ec858((struct Unkov002_020ec858 *) &data_ov002_021298b0);
    func_ov002_020eccd4((struct Unkov002_020eccd4 *) data_ov002_021298dc);
}

void CFieldContext::func_v7(s32 a1, s32 a2, s32 a3) {
    Unk0203f4a8 *v1;
    s32 v2;

    func_ov002_020d7ed8(a1);
    v1 = (Unk0203f4a8 *) (func_v31());
    MIi_CpuClearFast(0, v1, 0xac);
    CFieldMapDataManage *m = &data_020b7954;
    m->func_v0(a1, a2, v1);
    v2 = a1 << 0x10;
    v1->mUnk_48 = v2 | 0x20000000;
    v1->mUnk_4c = v2 | 0x30000000;
    func_v9((struct Unk02022d24Y *) v1);
    func_ov002_020d7fd4();
}

void CFieldContext::func_v8(s32 a1, s32 a2, s32 a3, u16 a4, s32 a5) {
    CFieldContext *a0 = this;
    Unk020d6408G *v1;
    s32 v2;

    ((CFieldContext *) ((struct Unkov002_020d7ed8Z **) a0))->func_ov002_020d7ed8(a1);
    v1 = (a0->func_v31());
    MIi_CpuClearFast(0, v1, 0xac);
    data_020b7954.func_ov002_020d1cec_inline(a1, v1);
    v1->mUnk_5a = a2;
    v1->mUnk_5c = a3;
    v2 = a1 << 0x10;
    v1->mUnk_5e = a4;
    v1->mUnk_48 = v2 | 0x20000000;
    v1->mUnk_4c = v2 | 0x30000000;
    a0->func_v9((struct Unk02022d24Y *) v1);
    a0->func_ov002_020d7fd4();
}

extern u8 data_020bd3f4[];

void CFieldContext::func_ov002_020d832c(s32 a1) {
    struct Unk0205f364 *v1;
    Unk020d6408G *v2;

    v1 = (struct Unk0205f364 *) func_0205f364((void *) data_020bd3f4, a1);
    func_ov002_020d7ed8(v1->mUnk_00);
    func_ov002_020d8744((struct Unkov002_020d8744Z *) this);
    ::func_ov002_020d85e8((struct Unkov002_020d85e8Z *) this, a1);
    v2 = (Unk020d6408G *) (func_v31());
    MIi_CpuClearFast(0, v2, 0xac);
    data_020b7954.func_ov002_020d1cec_inline(v1->mUnk_00, v2);
    v2->mUnk_5a = v1->mUnk_04;
    v2->mUnk_5c = v1->mUnk_06;
    v2->mUnk_5e = 0x4000;
    v2->mUnk_48 = (v1->mUnk_00 << 0x10) | 0x20000000;
    v2->mUnk_4c = (v1->mUnk_00 << 0x10) | 0x30000000;
    func_v9((struct Unk02022d24Y *) v2);
    func_ov002_020d7fd4();
}
