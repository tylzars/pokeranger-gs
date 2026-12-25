#include "ov002/code_02106254.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_02108724.h"
#include "ov002/code_02109600.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020218b4.h"
#include "code_02094ec4.h"
#include "main/code_02019218.h"
#include "main/code_02016094.h"
#include "unk_virtuals.h"
#include "main/code_02020bd4.h"
#include "main/code_020667e0.h"
#include "main/code_020179ac.h"
#include "code_02076ecc.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02003060.h"
#include "ov002/code_020db61c.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016d6c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "registers.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "os_reset.h"
#include "main/code_0205c000.h"
#include "main/code_0201ab68.h"
#include "main/code_02041f14.h"
#include "main/code_02018650.h"
#include "main/code_02019e94.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02009e6c.h"
#include "main/code_02013b3c.h"
#include "main/code_0205b768.h"
#include "main/code_02009000.h"

inline CUpperScreenBaseReload::~CUpperScreenBaseReload() {}

struct Unkov002_02106254U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

char data_ov002_02124744[12] = "Touch%03d";
u8 data_ov002_02124798[24] = "BinaryFileLoadManage.h";
#pragma explicit_zero_data on
u8 data_ov002_021247b0[4] = {0, 0, 0, 0};
#pragma explicit_zero_data reset

static inline BOOL func_ov002_021061a4_inline(s32 a, s32 b, s32 c, s32 d, const struct Unk020031ac &e) {
    if (e.mUnk_00 >= a && e.mUnk_00 < a + c && e.mUnk_04 >= b && e.mUnk_04 < b + d) {
        return TRUE;
    }
    return FALSE;
}

s32 CFieldNpc::func_v0(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_v11();
    v1 = func_v11()->mUnk_00 + (mUnk_7fc << 0xc);
    v2 = func_v11()->mUnk_04 + (mUnk_7fe << 0xc);
    v3 = mUnk_800 << 0xc;
    v4 = mUnk_802 << 0xc;
    return func_ov002_021061a4_inline(v1, v2, v3, v4, Unk020031acB(a1, a2));
}

s32 CFieldNpc::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    if (a1->mUnk_1f14 == 1 && a1->mUnk_1f18 == 0) {
        if ((a1->func_v11(-1)->mUnk_7f4 == 0 || a1->func_v11(-1)->mUnk_7f4 == 1 || a1->func_v11(-1)->mUnk_7f4 == 2) &&
            (a1->func_v11(-1)->mUnk_83c < 0 || a1->func_v11(-1)->mUnk_870 == 0)) {
            struct Unk0200d140C v1;
            struct Unkov002_02106254U v3;
            struct Unkov002_02106254U v2;

            func_0200d140((struct Unk0200d140 *) &a1->mUnk_b0, (struct Unk0200d140B *) func_v11(), &v1);
            v3.mUnk_00 = v1.mUnk_00 + (mUnk_7fc << 0xc);
            v3.mUnk_04 = v1.mUnk_04 + (mUnk_7fe << 0xc);
            v3.mUnk_08 = mUnk_800 << 0xc;
            v3.mUnk_0c = mUnk_802 << 0xc;
            v2.mUnk_00 = 0x10000;
            v2.mUnk_04 = 0x18000;
            v2.mUnk_08 = 0xe0000;
            v2.mUnk_0c = 0x98000;
            if (func_02003880((struct Unk02003880Z *) &v3, (struct Unk02003880Y *) &v2) != 0) {
                func_ov002_021063d8(a1);
            }
        }
    }
    return 1;
}

s32 CFieldNpc::func_v3(CFieldContext *a1) {
    return 0;
}

void CFieldNpc::func_v5(CFieldContext *a1) {}

struct Unk020a20ec_21 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ u8 pad_2c[0x20];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk0200ad34B *mUnk_50;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unkov003_0211e4dc_69 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02052a1c_46 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_45 {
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
    /* 088 */ struct Unk02052a1c_46 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_69 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_69 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec_21 *mUnk_240;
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

struct Unkov003_020f7a00_19 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_19 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x6];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x5];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x48];
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 pad_71[0xf];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2f];
    /* b0 */ struct Unkov003_020f7a00_19 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8_19 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_19 mUnk_04;
    /* 1d8 */ u8 pad_1d8[0x1d4];
    /* 3ac */ s32 mUnk_3ac;
    /* 3b0 */ struct Unk0204f230 *mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
};

struct Unk02012ae0_44 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_44 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_43 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_44 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_44 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_43 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_44 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_43 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_44 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_44 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_44 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_43 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_69 mUnk_260;
    /* 298 */ struct Unk02012ae0_44 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02010448_18 {
    /* 0000 */ struct Unk020a20ec_21 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f1f8_19 mUnk_1d8;
    /* 05b0 */ u8 pad_5b0[0x30];
    /* 05e0 */ struct Unk020a20ec_21 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a20ec_21 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_45 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x260];
    /* 1274 */ struct Unk020a20ec_21 *mUnk_1274;
    /* 1278 */ u8 pad_1278[0x10a8];
    /* 2320 */ struct Unk02001fa4_44 mUnk_2320;
    /* 25d4 */ u8 pad_25d4[0x668];
    /* 2c3c */ struct Unk020a20ec_21 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a20ec_21 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_19 mUnk_36a0;
    /* 3a78 */ struct Unk020a20ec_21 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a20ec_21 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a20ec_21 *mUnk_3e20;
};

s32 CFieldNpc::func_ov002_021063d8(CFieldContext *a1) {
    struct Unk02021700B *v1;
    char v2[0x20];

    if (a1->mUnk_1f14 == 1) {
        if ((a1->func_v11(-1)->mUnk_7f4 == 0 || a1->func_v11(-1)->mUnk_7f4 == 1 || a1->func_v11(-1)->mUnk_7f4 == 2) &&
            (a1->func_v11(-1)->mUnk_83c < 0 || a1->func_v11(-1)->mUnk_870 == 0)) {
            v1 = (struct Unk02021700B *) func_02021700((struct Unk02021700 *) &a1->mUnk_2018);
            if (v1) {
                *--mUnk_844 = mUnk_08;
                OS_SPrintf(v2, data_ov002_02124744, mUnk_83c);
                func_02066e08((u8 *) &mUnk_840, v1, v2, 1);
            }
        }
    }
    return 1;
}

struct Unkov002_02106564 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

CFieldUpper::CFieldUpper() {
    mUnk_0c = 0;
    mUnk_04 = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_18 = 1;
    mUnk_1c = 0;
    mUnk_14 = 0;
}

CFieldUpper::~CFieldUpper() {}

void CFieldUpper::func_v2() {}

void CFieldUpper::func_v9() {
    func_ov002_021065e8(this);
    mUnk_10 = 0;
}

s32 CFieldUpper::func_v3() {
    return 1;
}

void CFieldUpper::func_v4() {
    func_v9();
}

void func_ov002_021065e8(CFieldUpper *a0) {
    struct Unkov002_02106884B *v1;
    struct Unkov002_02106884B *v2;

    v1 = a0->mUnk_0c;
    if (!v1) {
        return;
    }
    v1->mUnk_00->mUnk_18(v1);
    v2 = a0->mUnk_0c;
    if (v2) {
        if (v2) {
            v2->mUnk_00->mUnk_04(v2);
        }
        a0->mUnk_0c = 0;
    }
    a0->mUnk_0c = 0;
    a0->mUnk_04 = 0;
}

void func_ov002_02106654(CFieldUpper *a0, s32 a1) {
    func_ov002_021065e8(a0);
    a0->mUnk_04 = a1;
    switch (a1) {
        case 0:
            break;
        case 1:
            a0->mUnk_0c = (struct Unkov002_02106884B *) new CFieldUpperNormal;
            break;
        case 2:
            a0->mUnk_0c = (struct Unkov002_02106884B *) new CFieldUpperTarget;
            break;
        case 3:
            a0->mUnk_0c = (struct Unkov002_02106884B *) new CFieldUpperPokemon;
            break;
        case 4:
            a0->mUnk_0c = (struct Unkov002_02106884B *) new CFieldUpperSingle;
            break;
        case 5:
            a0->mUnk_0c = (struct Unkov002_02106884B *) new CFieldUpperLobby;
            break;
    }
}

s32 CFieldUpper::func_v5(s32 a1) {
    s32 v1;
    struct Unk020aa0c8 *v2;
    s32 v3;
    s32 v4;
    struct Unkov002_02106884B *v5;
    s32 v6;

    v1 = mUnk_04;
    v2 = (struct Unk020aa0c8 *) &data_020aa0c8;
    v3 = v2->mUnk_1c;
    v4 = mUnk_10;
    v5 = (struct Unkov002_02106884B *) func_02000ff0(v2, 1);
    if (v4 != 2) {
        v5 = mUnk_0c;
        if (v5) {
            v5->mUnk_00->mUnk_1c(v5);
            if (mUnk_1c != 0) {
                v6 = mUnk_14 + a1;
                mUnk_14 = v6;
                if (v6 >= 0xb4) {
                    mUnk_1c = 0;
                    mUnk_14 = 0;
                    if (v1 != 1) {
                        func_ov002_021068a8(this, 1, 0, 1, 0);
                    }
                }
            }
        }
    }
    func_ov002_02106b74();
    func_02000ff0(v2, v3);
    return 1;
}

struct Unkov002_021067dc {
    /* 00 */ struct Unkov002_021067dcB *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unkov002_021067dc *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_021067dcB {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

void CFieldUpper::func_v6() {
    struct Unkov002_021067dc *a0 = (struct Unkov002_021067dc *) this;
    s32 v1;

    v1 = a0->mUnk_10;
    if (v1 == 2 || !((a0 = a0->mUnk_0c))) {
        return;
    }
    a0->mUnk_00->mUnk_20(a0);
}

struct Unkov002_02106808 {
    /* 00 */ struct Unkov002_02106808B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unkov002_02106808 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_02106808B {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

void CFieldUpper::func_v7() {
    struct Unkov002_02106808 *a0 = (struct Unkov002_02106808 *) this;
    s32 v1;

    v1 = a0->mUnk_10;
    if (v1 == 2 || !((a0 = a0->mUnk_0c))) {
        return;
    }
    a0->mUnk_00->mUnk_24(a0);
}

struct Unkov002_02106834 {
    /* 00 */ struct Unkov002_02106834B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unkov002_02106834 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_02106834B {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

void CFieldUpper::func_v8() {
    struct Unkov002_02106834 *a0 = (struct Unkov002_02106834 *) this;
    s32 v1;

    v1 = a0->mUnk_10;
    if (v1 == 2 || !((a0 = a0->mUnk_0c))) {
        return;
    }
    a0->mUnk_00->mUnk_28(a0);
}

void CFieldUpper::func_ov002_02106860() {
    struct Unkov002_02106884B *v1;

    if (mUnk_04 != 1) {
        return;
    }
    v1 = mUnk_0c;
    if (v1) {
        v1->mUnk_2404 = 1;
    }
}

void CFieldUpper::func_ov002_02106884() {
    struct Unkov002_02106884B *v1;

    if (mUnk_04 != 1) {
        return;
    }
    v1 = mUnk_0c;
    if (v1) {
        v1->mUnk_2404 = 0;
    }
}

struct Unk020aa0c8_5 {
    /* 00 */ s32 mUnk_00[7];
    /* 1c */ s32 mUnk_1c;
};

struct Unk02000ff0 {
    /* 0000 */ struct Unkov002_02106970 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x23fc];
    /* 2404 */ s32 mUnk_2404;
};

struct Unkov002_02129980_4 {
    /* 00 */ struct Unkov002_020d4140D *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02000ff0 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020b61b0_10 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

// non-matching: regs, order
void func_ov002_021068a8(CFieldUpper *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    struct Unk020aa0c8_5 *v3;
    s32 v4;
    struct Unk020b61b0_10 *v5;

    a0->mUnk_14 = 0;
    if (a2 != 0) {
        a0->mUnk_1c = 1;
    } else {
        a0->mUnk_1c = 0;
    }
    a0->mUnk_14 = 0;
    if (a3 != 0) {
        a0->mUnk_04 = 0;
    } else {
        v1 = a0->mUnk_08;
        if (a1 != v1) {
            if (a1 == v1 || a0->mUnk_10 == 2) {
                return;
            }
        }
    }
    a0->mUnk_08 = a1;
    if (a4 != 0) {
        v3 = ((struct Unk020aa0c8_5 *) &data_020aa0c8);
        v4 = v3->mUnk_1c;
        func_02000ff0((struct Unk020aa0c8 *) v3, 1);
        func_ov002_02106970((struct Unkov002_02129980_4 *) a0, 1);
        func_02000ff0((struct Unk020aa0c8 *) ((struct Unk020aa0c8_5 *) &data_020aa0c8), v4);
        return;
    }
    a0->mUnk_10 = 1;
    if (a0->mUnk_18 == 0) {
        return;
    }
    v5 = ((struct Unk020b61b0_10 *) &data_020b61b0);
    if (func_02022580((s32) v5, (s32) 1) != 0) {
        return;
    }
    func_02022538((s32) v5, (s32) 1, (s32) 0xa, (s32) 1);
}

struct Unk02002330_11 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002190B_10 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_10 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002190B_10 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002190B_10 mUnk_6400;
};

struct Unk020aa2d4_10 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_11 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_10 mUnk_26c;
};

extern u8 data_ov002_02124798[];
extern u8 data_ov002_021247b0[];

struct W02106970 {
    virtual s32 f00();
    virtual s32 f04();
    virtual s32 f08();
    virtual s32 f0c();
    virtual s32 f10();
    virtual s32 f14();
    virtual s32 f18();
    virtual s32 f1c();
    virtual s32 f20();
    virtual s32 f24();
    virtual s32 f28();
    virtual s32 f2c();
    virtual s32 f30();
    virtual s32 f34();
};
s32 func_ov002_02106970(struct Unkov002_02129980_4 *a0, s32 a1) {
    __typeof__(data_020b61b0) &w = data_020b61b0;
    s32 v1;
    struct Unk020aa2d4_10 *v2;
    struct Unk02000ff0 *v3;
    struct Unk02000ff0 *v4;
    s32 v5;
    struct Unk02000ff0 *v6;
    struct Unk02000ff0 *v7;
    struct Unk02000ff0 *v8;
    struct Unk02000ff0 *v9;
    s32 v10;
    struct Unk02000ff0 *v11;
    struct Unk02000ff0 *v12;

    v1 = a0->mUnk_08;
    v2 = (*(struct Unk020aa2d4_10 **) &data_020aa2d4);
    if (a0->mUnk_04 == v1) {
        v3 = a0->mUnk_0c;
        if (v3->mUnk_04 != 0) {
            ((W02106970 *) v3)->f0c();
            v4 = a0->mUnk_0c;
            ((W02106970 *) v4)->f30();
            if (a1 != 0) {
                v5 = v2->mUnk_08;
                func_02002960(v2, 0, data_ov002_02124798, 0x18a, data_ov002_021247b0);
                do {
                    v6 = a0->mUnk_0c;
                } while (((W02106970 *) v6)->f34() == 0);
                func_02002960(v2, v5, data_ov002_02124798, 0x18a, data_ov002_021247b0);
                v7 = a0->mUnk_0c;
                ((W02106970 *) v7)->f08();
                if (a0->mUnk_18 == 0) {
                    a0->mUnk_10 = 0;
                } else {
                    w.func_020224f0(1, 0xa, 1);
                    a0->mUnk_10 = 4;
                }
            }
            return 1;
        }
    }
    func_ov002_02106654((CFieldUpper *) a0, v1);
    v8 = a0->mUnk_0c;
    ((W02106970 *) v8)->f0c();
    v9 = a0->mUnk_0c;
    ((W02106970 *) v9)->f10();
    if (a1 != 0) {
        v10 = v2->mUnk_08;
        func_02002960(v2, 0, data_ov002_02124798, 0x18a, data_ov002_021247b0);
        do {
            v11 = a0->mUnk_0c;
        } while (((W02106970 *) v11)->f14() == 0);
        func_02002960(v2, v10, data_ov002_02124798, 0x18a, data_ov002_021247b0);
        v12 = a0->mUnk_0c;
        ((W02106970 *) v12)->f08();
        if (a0->mUnk_18 == 0) {
            a0->mUnk_10 = 0;
        } else {
            w.func_020224f0(1, 0xa, 1);
            a0->mUnk_10 = 4;
        }
    }
    return 0;
}

void func_ov002_02106b74(struct Unkov002_02129980_4 *a0) {
    s32 v1;
    struct Unk020b61b0_10 *v2;
    s32 v3;
    struct Unk02000ff0 *v4;
    struct Unk02000ff0 *v5;
    struct Unk02000ff0 *v6;

    v1 = a0->mUnk_10;
    v2 = ((struct Unk020b61b0_10 *) &data_020b61b0);
    switch (v1) {
        case 0:
            break;
        case 1:
            if (func_02022664((struct Unk02022610 *) v2, 1) != 0) {
                return;
            }
            v3 = func_ov002_02106970(a0, 0) != 0 ? 3 : 2;
            a0->mUnk_10 = v3;
            a0->mUnk_08 = 0;
            return;
        case 2:
        case 3:
            switch (v1) {
                case 2:
                    v4 = a0->mUnk_0c;
                    if (v4->mUnk_00->mUnk_14(v4) == 0) {
                        return;
                    }
                    break;
                case 3:
                    v5 = a0->mUnk_0c;
                    if (v5->mUnk_00->mUnk_34(v5) == 0) {
                        return;
                    }
                    break;
            }
            if (a0->mUnk_08 != 0) {
                a0->mUnk_10 = 1;
                return;
            }
            v6 = a0->mUnk_0c;
            v6->mUnk_00->mUnk_08(v6);
            if (a0->mUnk_18 == 0) {
                a0->mUnk_10 = 0;
                return;
            }
            a0->mUnk_10 = 4;
            func_020224f0(v2, 1, 0xa, 1);
            return;
        case 4:
            if (func_02022664((struct Unk02022610 *) v2, 1) == 0) {
                a0->mUnk_10 = 0;
            }
            return;
    }
}

struct Unkov002_02106ca0 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

s32 func_ov002_02106ca0(struct Unkov002_02106ca0 *a0) {
    s32 v1;

    v1 = a0->mUnk_10;
    switch (v1) {
        case 1:
        case 2:
        case 3:
            return 0;
    }
    return 1;
}

CFieldUpperNormal::CFieldUpperNormal() {
    mUnk_23e8 = 0;
    mUnk_23f4 = 0;
    mUnk_23fc = 0;
    mUnk_2404 = 1;
}

CFieldUpperNormal::~CFieldUpperNormal() {
    if (mUnk_23fc) {
        delete mUnk_23fc;
        mUnk_23fc = 0;
    }
}

struct Unkov002_02106eb4Z {
    /* 00 */ s32 pad_00[17];
    /* 44 */ s32 (*mUnk_44)(...);
};

struct Unkov002_02106eb4Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02106eb4X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02106eb4W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void CFieldUpperNormal::func_v2() {
    struct Unkov002_02106eb4Y **v1;
    struct Unkov002_02106eb4X **v2;
    struct Unkov002_02106eb4W *v3;

    v1 = (Unkov002_02106eb4Y **) (data_ov002_021260e0);
    v2 = (Unkov002_02106eb4X **) (((UnkVirtuals *) v1)->func_v11(-1));
    v3 = (Unkov002_02106eb4W *) (((UnkVirtuals *) v2)->func_v11());
    func_v17(v3->mUnk_00 >> 0xf, v3->mUnk_04 >> 0xf);
}

void CFieldUpperNormal::func_v3() {
    func_v14();
}

struct Unkov002_02106f1cB {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ s32 (*mUnk_3c)(...);
};

struct Unkov002_02106f1cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov002_021247b4 data_ov002_021247b4 = {0x42, 0xad};
s32 data_ov002_021247bc[7] = {0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c};
s32 data_ov002_021247d8[7] = {0xb, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15};

void CFieldUpperNormal::func_v14() {
    u8 sp1c[32];
    struct Unk02009e6c sp0;

    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    u32 dispcnt = reg_GXS_DB_DISPCNT & 0xffcfffef;
    reg_GXS_DB_DISPCNT = dispcnt | 0x10;
    func_02009e34((struct Unk02009e34 *) (sp1c));
    func_02009e64((struct Unk02009e34 *) (sp1c), 4);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0xc;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_02009e64((struct Unk02009e34 *) (sp1c), 5);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0xd;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_02009e64((struct Unk02009e34 *) (sp1c), 6);
    sp0.mUnk_00 = 0;
    sp0.mUnk_08 = 0;
    sp0.mUnk_04 = 2;
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0xe;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_02009e64((struct Unk02009e34 *) (sp1c), 7);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0xf;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1f00;
    func_v15();
    OS_WaitVBlankIntr();
    func_02009e60((u8 *) (sp1c));
}

void CFieldUpperNormal::func_v15() {
    reg_G2S_DB_WIN0H = 0x6df9;
    reg_G2S_DB_WIN0V = 0x889;
    reg_G2S_DB_WIN1H = 0x65ff;
    reg_G2S_DB_WIN1V = 0x91;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x3f;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f00) | 0x2b00;
    reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x3b;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0xe000) | 0x6000;
}

void CFieldUpperNormal::func_v4() {
    (*(s32 *) ((u8 *) this + 0x23f4)) = 0;
    (*(s32 *) ((u8 *) this + 0x240c)) = 0;
}

struct Unkov002_0211fb68B_7 {
    /* 00 */ struct Unkov002_02118414 *mUnk_00[8];
};

struct Unk02012e70_8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 *mUnk_14;
    /* 18 */ s32 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ s32 *mUnk_20;
};

struct Unk0203fdd8_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0211e4dc_25 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unkov002_020f4d20_7 {
    /* 000 */ u8 pad_00[0xdf4];
    /* df4 */ s32 mUnk_df4;
    /* df8 */ u8 pad_df8[0x4];
    /* dfc */ struct Unkov003_0211e4dc_25 mUnk_dfc;
    /* e34 */ struct Unkov003_0211e4dc_25 mUnk_e34;
    /* e6c */ u8 pad_e6c[0x38];
    /* ea4 */ struct Unkov003_0211e4dc_25 mUnk_ea4;
    /* edc */ u8 pad_edc[0x38];
    /* f14 */ s32 mUnk_f14;
    /* f18 */ s32 mUnk_f18;
    /* f1c */ s32 mUnk_f1c;
    /* f20 */ u8 pad_f20[0x4];
    /* f24 */ s32 mUnk_f24;
    /* f28 */ s32 mUnk_f28;
    /* f2c */ s32 mUnk_f2c;
    /* f30 */ s32 mUnk_f30;
    /* f34 */ s32 mUnk_f34;
    /* f38 */ struct Unk020c15a8 *mUnk_f38;
    /* f3c */ struct Unk020c15a8 *mUnk_f3c;
    /* f40 */ struct Unk020c15a8 *mUnk_f40;
};

struct Unkov002_020f162cC_7 {
    /* 000 */ u8 pad_00[0x184];
    /* 184 */ struct Unk020b617c *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ u8 mUnk_18c[0x20];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ u8 pad_1b8[0x4];
    /* 1bc */ s32 mUnk_1bc;
};

struct Unkov002_020f6de4_6 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ struct Unkov002_020f4d20_7 mUnk_d04;
    /* 1c48 */ struct Unk020c15a8 *mUnk_1c48;
    /* 1c4c */ struct Unkov002_02129980 *mUnk_1c4c;
    /* 1c50 */ u8 pad_1c50[0x18];
    /* 1c68 */ s32 mUnk_1c68;
    /* 1c6c */ u16 mUnk_1c6c;
    /* 1c6e */ s16 mUnk_1c6e;
    /* 1c70 */ s16 mUnk_1c70;
    /* 1c72 */ s16 mUnk_1c72;
    /* 1c74 */ u16 mUnk_1c74;
    /* 1c76 */ u8 pad_1c76[0x2];
    /* 1c78 */ struct Unk0203fdd8_9 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ struct Unkov002_020f162cC_7 mUnk_1d04;
    /* 1ec4 */ s32 mUnk_1ec4;
    /* 1ec8 */ u8 pad_1ec8[0x4];
    /* 1ecc */ s32 mUnk_1ecc;
    /* 1ed0 */ s32 mUnk_1ed0;
    /* 1ed4 */ s32 mUnk_1ed4;
    /* 1ed8 */ s32 mUnk_1ed8;
    /* 1edc */ s32 mUnk_1edc;
    /* 1ee0 */ u8 pad_1ee0[0xdc];
    /* 1fbc */ u16 mUnk_1fbc;
    /* 1fbe */ u16 mUnk_1fbe;
    /* 1fc0 */ u8 pad_1fc0[0x40];
    /* 2000 */ struct Unk02012e70_8 mUnk_2000;
};

struct Unkov002_020d3894B_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_8 mUnk_18;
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
    /* 70 */ struct Unkov002_020e3c00C_8 mUnk_70;
};

struct Unkov002_020f4670_7 {
    /* 000 */ u8 pad_00[0x698];
    /* 698 */ s32 mUnk_698;
};

struct Unkov002_021260e0_7 {
    /* 0000 */ struct Unkov002_0211fb68B_7 mUnk_00;
    /* 0020 */ u8 pad_20[0x90];
    /* 00b0 */ struct Unk0200d1d4_8 mUnk_b0;
    /* 0128 */ struct Unkov002_020d9e58B **mUnk_128;
    /* 012c */ struct Unkov002_0211ab24 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1cc];
    /* 02fc */ struct Unkov002_020f6de4_6 mUnk_2fc;
    /* 2320 */ s32 mUnk_2320;
    /* 2324 */ s32 mUnk_2324;
    /* 2328 */ s32 mUnk_2328;
    /* 232c */ s16 mUnk_232c;
    /* 232e */ u8 pad_232e[0x2];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ s32 mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ s32 mUnk_2344;
    /* 2348 */ u8 pad_2348[0x4];
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ u8 pad_2350[0x8];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x2b];
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ u8 pad_2388[0x4];
    /* 238c */ s32 mUnk_238c;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ u8 pad_2398[0x8];
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x90];
    /* 2434 */ struct Unkov002_020f51d0B *mUnk_2434;
    /* 2438 */ u8 pad_2438[0x2bc8];
    /* 5000 */ struct Unkov002_020f4670_7 mUnk_5000;
};

struct Unk02040ec4;
s32 _Znwm(...);
struct Unk02040ec4 *func_02040ec4(...);

struct Unk02040ec4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 mUnk_04[0x94];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u8 pad_a0[0x4];
    /* a4 */ s32 mUnk_a4;
};

s32 CFieldUpperNormal::func_v5() {
    s32 a0 = (s32) this;
    switch (*(s32 *) (a0 + 0x23f4)) {
        case 0: {
            DC_StoreAll();
            func_0201620c((struct Unk020161dc_5 *) (a0 + 8), 1, 0);
            void *p = *(void **) (a0 + 0x23fc);
            if (p != 0) {
                if (p != 0) {
                    ((Unk02019b54Z *) p)->Unk02019b54Z::~Unk02019b54Z();
                    func_0200119c(p);
                }
                *(void **) (a0 + 0x23fc) = 0;
            }
            ((UnkVirtuals *) a0)->func_v15();
            func_02018354((struct Unk02018354Y_2 *) (a0 + 8), 1, 0x1358, 0, 0x1c00, 0xc, 0, 0);
            *(s32 *) (a0 + 0x23f4) = 1;
            *(s32 *) (a0 + 0x240c) = 0;
        }
        case 1:
            if (func_0201849c((struct Unk0201849cZ *) (a0 + 8)) == 0) {
                break;
            }
            ((CFieldUpperNormal *) a0)->func_ov002_021077b8();
            *(s32 *) (a0 + 0x23f4) = 0x65;
        case 0x65:
            if (func_ov002_0210783c((struct Unkov002_0210783c *) a0) == 0) {
                break;
            }
            ((CFieldUpperNormal *) a0)->func_ov002_02107c98();
            ((CFieldUpperNormal *) a0)
                ->func_ov002_02107e00(*(u16 *) (((UnkVirtuals *) *(s32 *) &data_ov002_021260e0)->func_v31() + 0x76));
            {
                UnkVirtuals *q = *(UnkVirtuals **) (a0 + 0x23e8);
                if (q != 0) {
                    if (q != 0) {
                        q->func_v1();
                    }
                    *(UnkVirtuals **) (a0 + 0x23e8) = 0;
                }
                struct Unk02040ec4 *n = (struct Unk02040ec4 *) ((struct Unk02040ec4 * (*) (...)) _Znwm)(0x28cc);
                if (n) {
                    n = (struct Unk02040ec4 *) func_02040ec4(n);
                }
                *(struct Unk02040ec4 **) (a0 + 0x23e8) = n;
            }
            (*(UnkVirtuals **) (a0 + 0x23e8))->func_v5(0x65, 2, 0xa0, 0x90);
            *(s32 *) (a0 + 0x23f4) = 0x66;
        case 0x66:
            ((s32(*)(...)) func_02016704)(a0 + 8, 1, 0, 0, 0x1000115, -1, -1);
            func_02016704((struct Unk02016704 *) (a0 + 8), 1, 1, 1, 0x1000115, -1, -1);
            func_ov002_02107cd8(a0);
            *(s32 *) (a0 + 0x23f4) = 2;
            func_ov002_0210779c((struct Unkov002_02106884B *) a0,
                                *(s32 *) ((u8 *) (&data_020bd32c) + 8) << 0x1e >> 0x1f);
        case 2:
            if ((*(UnkVirtuals **) (a0 + 0x23e8))->func_v3(1, 2, 8) == 0) {
                break;
            }
            ((UnkVirtuals *) a0)->func_v18(*(s32 *) (*(u8 **) &data_ov002_021260e0 + 0x1f34));
            *(s32 *) (a0 + 0x23f4) = 3;
        case 3:
            if (((UnkVirtuals *) a0)->func_v19() == 0) {
                break;
            }
            ::func_ov002_02107f5c(a0);
            *(s32 *) (a0 + 0x23f4) = 4;
        case 4:
            return 1;
    }
    return 0;
}

void CFieldUpperNormal::func_v12() {
    *(s32 *) ((u8 *) this + 0x23f8) = 0;
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) this) + 0x48))(
        this, *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_021260e0) + 0x1f34));
}

struct Unkov002_0210747cZ {
    /* 00 */ s32 pad_00[19];
    /* 4c */ s32 (*mUnk_4c)(...);
};

struct Unkov002_0210747cY {
    /* 00 */ s32 pad_00[31];
    /* 7c */ s32 (*mUnk_7c)(...);
};

struct Unkov002_0210747cX {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

s32 CFieldUpperNormal::func_v13() {
    struct Unkov002_0210747cY **v1;

    if (func_v19() == 0) {
        return 0;
    }
    ((CFieldUpperNormal *) ((struct Unkov002_0210747cZ **) this))->func_ov002_02107c98();
    func_ov002_02107cd8((s32) ((struct Unkov002_0210747cZ **) this));
    v1 = (*(struct Unkov002_0210747cY ***) &data_ov002_021260e0);
    ((CFieldUpperNormal *) ((struct Unkov002_0210747cZ **) this))
        ->func_ov002_02107e00(*(u16 *) ((u8 *) ((UnkVirtuals *) v1)->func_v31() + 0x76));
    func_ov002_0210779c((struct Unkov002_02106884B *) ((struct Unkov002_0210747cZ **) this),
                        (*(struct Unkov002_0210747cX *) &data_020bd32c).mUnk_08 << 0x1e >> 0x1f);
    return 1;
}

struct Unk02017d5cD_3 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5cE_3 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5c_3 {
    /* 000 */ u8 mUnk_00[0x4];
    /* 004 */ struct Unk02017d5cH **mUnk_04;
    /* 008 */ struct Unk02017d5cD_3 mUnk_08;
    /* 080 */ u8 pad_80[0x348];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ struct Unk02017d5cE_3 mUnk_3d8;
    /* 450 */ u8 pad_450[0xb88];
    /* fd8 */ u32 mUnk_fd8;
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 mUnk_fe0;
    /* fe4 */ u8 pad_fe4[0x90];
};

struct Unk020161dc_3 {
    /* 0000 */ u8 pad_00[0x274];
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct Unk02017d5c_3 mUnk_27c;
    /* 12f0 */ u8 pad_12f0[0x1074];
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368[0x4];
    /* 236c */ s32 (*mUnk_236c)(...);
    /* 2370 */ s32 (*mUnk_2370)(...);
    /* 2374 */ s32 (*mUnk_2374)(...);
};

struct Unkov002_021074f4 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk020161dc_3 mUnk_08;
    /* 2380 */ u8 pad_2380[0x68];
    /* 23e8 */ struct Unkov002_021074f4C **mUnk_23e8;
    /* 23ec */ u8 pad_23ec[0x8];
    /* 23f4 */ s32 mUnk_23f4;
};

struct Unkov002_021074f4C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 (*mUnk_10)(...);
};

void CFieldUpperNormal::func_v6() {
    struct Unkov002_021074f4 *a0 = (struct Unkov002_021074f4 *) this;
    struct Unkov002_021074f4C **v1;
    struct Unkov002_021074f4C **v2;

    v1 = a0->mUnk_23e8;
    if (v1) {
        (*v1)->mUnk_10(v1);
    }
    v2 = a0->mUnk_23e8;
    if (v2) {
        if (v2) {
            (*v2)->mUnk_04(v2);
        }
        a0->mUnk_23e8 = 0;
    }
    a0->mUnk_23f4 = 0;
    func_02017d5c((struct Unk02017d5cU_2 *) &a0->mUnk_08);
}

struct Unkov002_0210755c {
    /* 0000 */ u8 pad_00[0x23e8];
    /* 23e8 */ struct Unkov002_0210755cC **mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
};

struct Unkov002_0210755cC {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

void CFieldUpperNormal::func_v17(s32 a1, s32 a2) {
    struct Unkov002_0210755c *a0 = (struct Unkov002_0210755c *) this;
    struct Unkov002_0210755cC **v1;

    a0->mUnk_23ec = a1;
    a0->mUnk_23f0 = a2 - 0x10 / func_ov002_02108184((CFieldUpperNormal *) a0);
    v1 = a0->mUnk_23e8;
    if (!v1) {
        return;
    }
    (*v1)->mUnk_18(v1, a0->mUnk_23ec, a0->mUnk_23f0);
}

void CFieldUpperNormal::func_ov002_021075b0(s32 a1, s32 a2, s32 a3) {
    (*(s32 *) ((u8 *) this + 0x23ec)) = a1;
    (*(s32 *) ((u8 *) this + 0x23f0)) = a2 - 0x10 / a3;
}

s32 CFieldUpperNormal::func_v7() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(s32 *) ((u8 *) &data_ov002_021260e0);
    if (*(s32 *) ((u8 *) this + 0x2404) != 0) {
        v2 = ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x2c))(v1, -1);
        v3 = ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v2) + 0x2c))(v2);
        v4 = func_ov002_02108184(this);
        func_ov002_021075b0((*(s32 *) ((u8 *) v3) >> 0xc) / v4, (*(s32 *) ((u8 *) v3 + 4) >> 0xc) / v4, v4);
    }
    func_02017f4c((struct Unk02017f7cY *) ((s32) this + 8), 0x1000);
    func_ov002_02107f5c();
    if (*(s32 *) ((u8 *) this + 0x23e8) != 0) {
        func_020411ac();
    }
    return -2;
}

struct Unk020182e8B {
    /* 0000 */ u8 pad_00[0x1000];
    /* 1000 */ u8 mUnk_1000[0x4];
};

struct Unkov002_02107698 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ u8 mUnk_08[0x23e0];
    /* 23e8 */ struct Unkov002_02107698C **mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
};

struct Unkov002_02107698C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void CFieldUpperNormal::func_v8() {
    struct Unkov002_02107698 *a0 = (struct Unkov002_02107698 *) this;
    struct Unkov002_02107698C **v1;

    func_020182e8(a0->mUnk_08);
    v1 = a0->mUnk_23e8;
    if (!v1) {
        return;
    }
    (*v1)->mUnk_1c(v1, a0->mUnk_23ec, a0->mUnk_23f0);
    func_020411b4((struct Unk01ff8050B **) a0->mUnk_23e8);
}

void CFieldUpperNormal::func_v9() {}

void CFieldUpperNormal::func_v10() {
    struct Unk020418ac *v1;

    v1 = (*(struct Unk020418ac **) ((u8 *) this + 0x23e8));
    if (v1 == 0) {
        return;
    }
    func_020411b8(v1);
}

void CFieldUpperNormal::func_v18(s32 a1) {
    struct Unk01ff8050B **v1;

    v1 = (*(struct Unk01ff8050B ***) ((u8 *) this + 0x23e8));
    if (!v1) {
        return;
    }
    (*v1)->mUnk_20(v1, a1);
}

s32 CFieldUpperNormal::func_v19() {
    struct Unk01ff8050B **v1;

    v1 = (*(struct Unk01ff8050B ***) ((u8 *) this + 0x23e8));
    if (!v1) {
        return 0;
    }
    return (*v1)->mUnk_24(v1);
}

void CFieldUpperNormal::func_v11() {}

void CFieldUpperNormal::func_v16() {
    s32 v1;
    s32 v2;

    v1 = data_ov002_021247b4.mUnk_04;
    v2 = data_ov002_021247b4.mUnk_00;
    func_02016d6c((struct Unk02016c84Y *) (((s32) this) + 8), 1, 0xa, 1);
    func_0201734c((struct Unk02016c84Y *) (((s32) this) + 8), 1, 0xa, v1, v2);
}

void func_ov002_0210779c(struct Unkov002_02106884B *a0, s32 a1) {
    func_02016fb8((struct Unk02016c84Y *) a0->mUnk_08, 1, 0xa, a1);
}

struct Unkov002_02117438_3 {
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

struct Unk0200b8f8_2 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_3 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_3 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_3 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_2 mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
};

struct Unkov002_0210783c {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ u8 mUnk_08[0x22d0];
    /* 22d8 */ struct Unk0201a5f8_3 *mUnk_22d8;
    /* 22dc */ u8 pad_22dc[0x59c];
    /* 2878 */ s32 mUnk_2878;
    /* 287c */ s32 mUnk_287c[7];
    /* 2898 */ s32 mUnk_2898[1];
};

extern s32 data_ov002_021247bc[];
extern s32 data_ov002_021247d8[];

void CFieldUpperNormal::func_ov002_021077b8() {
    s32 v1;

    v1 = data_020bd32c.func_0205c3a4_inline2();
    if (v1) {
        v1 = 1;
    }
    *(struct Unk02018cb0Z **) ((u8 *) this + 0x2878) =
        func_02018cb0((struct Unk02018cb0X *) ((u8 *) this + 8), 1, (v1 << 2) + 0xd8e, (v1 << 2) + 0xd8d,
                      (v1 << 2) + 0xd8f, (v1 << 2) + 0xd90, 1, 1);
    func_ov002_02107a0c((s32) this);
}

// non-matching: order
s32 func_ov002_0210783c(struct Unkov002_0210783c *a0) {
    s32 v2;
    Unk020bd32c *v1;
    struct Unkov002_02117438_3 *v3;
    s32 v4;
    s32 v5;

    if (func_02018fc4((struct Unk02018fc4 *) a0->mUnk_08) != 0) {
        ((struct Unk0201a5f8_3 *) func_0201a5f8((struct Unk0201a5f8Y *) a0->mUnk_22d8, 0x2c))->mUnk_04 = 0;
        func_02016f68((struct Unk02016c84Y *) a0->mUnk_08, 1, 0xa, (void *) a0->mUnk_2878, 0);
        v1 = &data_020bd32c;
        v2 = 0;
        for (; v2 < func_0205cbb4(v1, -1); v2++) {
            v3 = (struct Unkov002_02117438_3 *) func_0205f25c(&data_020bd37c, func_0205cc5c(v1, v2, -1));
            func_02016f68((struct Unk02016c84Y *) a0->mUnk_08, 1, data_ov002_021247d8[v2], (void *) a0->mUnk_287c[v2],
                          0);
            func_02016f68((struct Unk02016c84Y *) a0->mUnk_08, 1, data_ov002_021247bc[v2], (void *) a0->mUnk_2898[v2],
                          0);
            v4 = v3->mUnk_31;
            v5 = (u32) func_0205ccf0(v1, v2, -1) == 0x58010fff ||
                 (0xfff & ((u32) func_0205ccf0(v1, v2, -1) >> 0x10)) == 0x801 ||
                 (0xfff & ((u32) func_0205ccf0(v1, v2, -1) >> 0x10)) == 0x803;
            func_ov002_02107bb0((s32) a0, (s32) v2, (s32) v4, (s32) v5);
        }
        while (v2 < 7) {
            func_ov002_02107bb0((s32) a0, (s32) v2, (s32) -1, (s32) 0);
            v2++;
        }
        return 1;
    }
    return 0;
}

struct Unkov002_02107a0cZ {
    /* 00 */ s32 pad_00[12];
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 pad_31[0xb];
    /* 3c */ u16 mUnk_3c;
};

struct Unkov002_02107a0cA {
    /* 0000 */ u8 pad_00[0x287c];
    /* 287c */ s32 mUnk_287c[7];
    /* 2898 */ s32 mUnk_2898[7];
};

void func_ov002_02107a0c(s32 a0) {
    struct Unkov002_02107a0cA *t = (struct Unkov002_02107a0cA *) a0;
    Unk020bd32c *g = &data_020bd32c;
    UnkStruct_020bd37c *d = &data_020bd37c;
    s32 i;

    for (i = 0; i < g->func_0205cbb4(-1); i++) {
        struct Unkov002_02107a0cZ *v2 = ((struct Unkov002_02107a0cZ *) d->func_0205f25c(g->func_0205cc5c(i, -1)));
        if (v2) {
            s32 v3 = v2->mUnk_3c * 0x4;
            t->mUnk_287c[i] = (s32) func_02018cb0((struct Unk02018cb0X *) (a0 + 8), 1, v3 + 0xe7a, v3 + 0xe79,
                                                  v3 + 0xe7b, v3 + 0xe7c, 1, 1);
        }
    }
    s32 v5 = 3;
    s32 j;
    for (j = 0; j < g->func_0205cbb4(-1); j++) {
        s32 v6 = ((struct Unkov002_02107a0cZ *) d->func_0205f25c(g->func_0205cc5c(j, -1)))->mUnk_30 * 0x4;
        t->mUnk_2898[j] = (s32) func_02018cb0((struct Unk02018cb0X *) (a0 + 8), 1, v6 + 0xe4a, v6 + 0xe49, v6 + 0xe4b,
                                              v6 + 0xe4c, v5, 1);
        v5 = -3;
    }
    for (; j < 7; j++) {
        t->mUnk_287c[j] = 0;
        t->mUnk_2898[j] = 0;
    }
}

struct Unkov002_02107bb0Z {
    /* 00 */ s32 mUnk_00[7];
};

s32 data_ov002_021247f4[124] = {
    0,    0,    0,    0,    0,    0,    0,    0,    0x25, 0x60, 0x23, 0x5d, 0x27, 0x5e, 0x2c, 0x53, 0x24, 0x53,
    0x24, 0x4f, 0x32, 0x56, 0x2f, 0x5b, 0x2f, 0x5b, 0x37, 0x53, 0x37, 0x52, 0x37, 0x4f, 0x31, 0x4f, 0x2a, 0x4d,
    0x31, 0x4b, 0x38, 0x48, 0x3e, 0x49, 0x44, 0x48, 0x48, 0x42, 0x46, 0x3f, 0x4f, 0x3f, 0x48, 0x45, 0x54, 0x41,
    0x52, 0x46, 0x59, 0x4b, 0x59, 0x4b, 0x4c, 0x23, 0x4c, 0x1e, 0x46, 0x22, 0x48, 0x16, 0x3a, 0x1a, 0x3e, 0x24,
    0x3d, 0x21, 0x3d, 0x21, 0x61, 0x5a, 0x1c, 0x30, 0x1b, 0x20, 0xb,  0x4c, 0xb,  0x4c, 0x2c, 0x5c, 0x61, 0x18,
    0x61, 0x18, 0x38, 0x35, 0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

static inline s32 func_ov002_02107bb0_inline(s32 a0) {
    return *(s32 *) ((u8 *) a0 + 0x22d8);
}

void func_ov002_02107bb0(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov002_02107bb0Z sp1c = {29, 30, 31, 32, 33, 34, 35};
    struct Unkov002_02107bb0Z sp0 = {2, 3, 4, 5, 6, 7, 8};

    v2 = func_ov002_02107bb0_inline(a0);
    v3 = (s32) func_0201a5f8((struct Unk0201a5f8Y *) v2, sp1c.mUnk_00[a1]);
    v4 = (s32) func_0201a5f8((struct Unk0201a5f8Y *) v2, sp0.mUnk_00[a1]);
    if (a2 < 0) {
        *(s32 *) ((u8 *) v3 + 4) = 0;
        *(s32 *) ((u8 *) v4 + 4) = 0;
    } else {
        *(s32 *) ((u8 *) v4 + 4) = 1;
        *(s32 *) ((u8 *) v3 + 4) = 1;
        func_0201a96c((struct Unk02016fb8X *) v3, a2);
    }
    if (a3 == 0) {
        return;
    }
    v5 = (s32) func_0201a5f8((struct Unk0201a5f8Y *) v2, 0x2c);
    *(s32 *) ((u8 *) v5 + 4) = 1;
    v6 = *(s32 *) ((u8 *) v4 + 0x18);
    *(s32 *) ((u8 *) v5 + 0x14) = *(s32 *) ((u8 *) v4 + 0x14);
    *(s32 *) ((u8 *) v5 + 0x18) = v6;
}

void CFieldUpperNormal::func_ov002_02107c98() {
    struct Unk0201a6e0 *v1;

    v1 = (struct Unk0201a6e0 *) mUnk_08.mUnk_27c[1].mUnk_fe0;
    func_0201a6e0(v1, 0);
    if (data_020bd32c.func_0205c3a4(1) == 0) {
        return;
    }
    func_0201a6e0(v1, 9);
}

struct Unkov002_02107cd8Z {
    /* 00 */ s32 pad_00[31];
    /* 7c */ s32 (*mUnk_7c)(...);
};

void func_ov002_02107cd8(s32 a0) {
    void *v1;
    s32 v3;
    s32 v4;

    v1 = &data_020aa770;
    struct Unkov002_02107cd8Z **v2 = (*(struct Unkov002_02107cd8Z ***) &data_ov002_021260e0);
    if (!v2) {
        return;
    }
    v3 = *(u16 *) ((u8 *) ((UnkVirtuals *) v2)->func_v31() + 0x76);
    v4 = *(u16 *) ((u8 *) ((UnkVirtuals *) v2)->func_v31() + 0x78);
    func_02016878((struct Unk02016750 *) (a0 + 8), 1, 0, 0);
    func_02016878((struct Unk02016750 *) (a0 + 8), 1, 1, 0);
    if (v3 != 0 && v3 >= 0) {
        func_02016750((struct Unk02016750 *) (a0 + 8), 1, 0,
                      (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x100010a, v3), 0x38, 0, 7, 1,
                      0);
    }
    if (v4 != 0 && v4 >= 0) {
        func_02016750((struct Unk02016750 *) (a0 + 8), 1, 1,
                      (void *) ((s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x100010a, v4 + 0xd)), 0x38, 0,
                      1, 1, 0);
    }
    func_ov002_02107ebc((struct Unkov002_02107ebcZ *) a0);
}

void CFieldUpperNormal::func_ov002_02107e00(s32 a1) {
    struct Unk0201a6e0 *v1;
    s32 v2;

    v1 = (struct Unk0201a6e0 *) mUnk_08.mUnk_27c[1].mUnk_fe0;
    v2 = -1;
    switch (a1) {
        case 0:
        case 0xd:
            return;
        case 1:
            v2 = 7;
            break;
        case 2:
            func_0201a6e0(v1, 0xa);
            v2 = 5;
            break;
        case 3:
            v2 = 4;
            break;
        case 5:
            v2 = 1;
            break;
        case 4:
            v2 = 3;
            break;
        case 7:
            v2 = 0xb;
            break;
        case 6:
            v2 = 2;
            break;
        case 0xc:
            v2 = 6;
            break;
    }
    if (v2 == -1) {
        return;
    }
    func_0201a6e0(v1, v2);
}

struct Unkov002_02107ebcZ {
    /* 0000 */ s32 pad_00[2230];
    /* 22d8 */ s32 mUnk_22d8;
};

struct Unkov002_02107ebcX {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[3];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

extern s32 data_ov002_021247f4[];

// non-matching: order
void func_ov002_02107ebc(struct Unkov002_02107ebcZ *a0) {
    s32 v2;
    struct Unkov002_02107ebcX *v3;
    s32 v4 __attribute__((aligned(4)));
    s32 v5;
    s32 v6;

    CFieldContext *ctx = data_ov002_021260e0;
    if (!ctx) {
        return;
    }
    v2 = *(u16 *) ((u8 *) ctx->func_v31() + 0x78);
    v3 = (struct Unkov002_02107ebcX *) func_0201a5f8((struct Unk0201a5f8Y *) a0->mUnk_22d8, 9);
    v4 = 1;
    if (v2 == 0 || v2 == 2 || v2 == 3) {
        v4 = 0;
    }
    if (v4 != 0 && v2 >= 0 && (u32) v2 < 0x3e) {
        v3->mUnk_04 = 1;
        v5 = data_ov002_021247f4[v2 * 0x2];
        v6 = data_ov002_021247f4[(v2 << 1) + 1];
        v3->mUnk_14 = v5;
        v3->mUnk_18 = v6;
        return;
    }
    v3->mUnk_04 = 0;
}

struct Unkov002_02107f5cZ {
    /* 00 */ s32 mUnk_00[8];
};

typedef s32 (*FN)(...);

struct Unkov002_02107f5cA {
    /* 0000 */ u8 pad_00[0x22d8];
    /* 22d8 */ s32 mUnk_22d8;
    /* 22dc */ u8 pad_22dc[0x110];
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
};

struct Unkov002_02107f5cB {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

// non-matching: regs, sched
void func_ov002_02107f5c(s32 a0) {
    struct Unkov002_02107f5cA *self = (struct Unkov002_02107f5cA *) a0;
    s32 v1;
    s32 v3;
    s32 v2;
    s32 v7;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v5;
    s32 v15;
    s32 v17;
    s32 v18;
    s32 v20;
    u32 v10;
    s32 count;
    s32 i;

    s32 sp10[8] = {36, 37, 38, 39, 40, 41, 42, 43};
    v2 = self->mUnk_22d8;
    if (v2 == 0) {
        return;
    }
    v3 = (s32) func_0201a5f8((struct Unk0201a5f8Y *) v2, 0xa);
    if (v3 == 0 || (v1 = *(s32 *) &data_ov002_021260e0) == 0) {
        return;
    }
    v5 = *(s32 *) ((u8 *) v1 + 0x1f44);
    if (v5 == 0) {
        return;
    }
    count = *(s32 *) ((u8 *) v5 + 0xc);
    v7 = func_ov002_02108184((CFieldUpperNormal *) a0);
    ((UnkVirtuals *) ((UnkVirtuals *) v1)->func_v11(-1))->func_v11();
    v10 = 0;
    for (i = 0; i < count; i++) {
        v12 = func_02012dd0((struct Unk02012dd0Z *) v5, i);
        if (v12 != 0 && (u32) (*(s32 *) ((u8 *) v12 + 4) << 0x1f) >> 0x1f != 0) {
            v13 = *(s32 *) ((u8 *) v12 + 0x58c);
            switch (v13) {
                case 7:
                    v14 = 1;
                    break;
                case 8:
                    v14 = 2;
                    break;
                default:
                    continue;
            }
            v15 = (s32) func_0201a5f8((struct Unk0201a5f8Y *) v2, sp10[v10]);
            s32 x = *(s32 *) ((u8 *) ((UnkVirtuals *) v12)->func_v11());
            s32 y = *(s32 *) ((u8 *) ((UnkVirtuals *) v12)->func_v11() + 4);
            v17 = (x >> 0xc) / v7 + 8 - self->mUnk_23ec + ((struct Unkov002_02107f5cB *) v3)->mUnk_14;
            v18 = (y >> 0xc) / v7 + 8 - self->mUnk_23f0 + ((struct Unkov002_02107f5cB *) v3)->mUnk_18;
            if (v17 >= 0x69 && v18 >= 4 && v17 <= 0xfd && v18 <= 0x8d) {
                *(s32 *) ((u8 *) v15 + 4) = 1;
                func_0201a96c((struct Unk02016fb8X *) v15, v14);
                *(s32 *) ((u8 *) v15 + 0xb4) = 2;
                *(s32 *) ((u8 *) v15 + 0x14) = v17;
                v10++;
                *(s32 *) ((u8 *) v15 + 0x18) = v18;
                if (v10 >= 8) {
                    break;
                }
            }
        }
    }
    for (; v10 < 8; v10++) {
        v20 = (s32) func_0201a5f8((struct Unk0201a5f8Y *) v2, sp10[v10]);
        *(s32 *) ((u8 *) v20 + 4) = 0;
    }
}

s32 func_ov002_02108184(CFieldUpperNormal *a0) {
    CFieldContext *v1;

    v1 = (CFieldContext *) data_ov002_021260e0;
    if (v1 == 0) {
        return 0;
    }
    return v1->func_v31()->mUnk_7a != 0 ? 8 : 4;
}

CFieldUpperSingle::CFieldUpperSingle() {}

CFieldUpperSingle::~CFieldUpperSingle() {}

void CFieldUpperSingle::func_v2() {}

void CFieldUpperSingle::func_v3() {
    struct Unk02009e34 b28;
    struct Unk02009e6c b0;

    func_02009e34(&b28);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e64(&b28, 7);
    b0.mUnk_08 = 0xc;
    b0.mUnk_14 = 0;
    b0.mUnk_18 = 0;
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 0xc;
    b0.mUnk_0c = 0;
    b0.mUnk_10 = 0;
    func_02009e6c(&b28, &b0);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
    func_02009e60((u8 *) &b28);
}

void CFieldUpperSingle::func_v4() {
    mUnk_2390 = 0;
    mUnk_2394 = data_020bd32c.func_0205c418(0);
    mUnk_2398 = data_020bd32c.func_0205c418(1) - 1;
    mUnk_239c = 0;
    if (mUnk_2394 >= 0xf) {
        mUnk_2394 = 1;
    }
}

s32 CFieldUpperSingle::func_v5() {
    u32 v2;
    s32 v3;

    switch (mUnk_2390) {
        case 0:
            mUnk_08.func_0201620c(1, 0);
            mUnk_08.func_02018354(1, mUnk_2394 + 0x135c, 0, 0, 0, 1, 0);
            mUnk_2390 = 1;
            return 0;
        case 1:
            if (mUnk_08.func_0201849c() != 0) {
                if (mUnk_2394 == 6) {
                    mUnk_23a0 = 0;
                    v2 = data_020bd32c.func_0205c3a4_inline()->mUnk_32;
                    if (v2 == 0x21) {
                        mUnk_08.func_02016d6c(1, 0, 1);
                        mUnk_08.func_02016d6c(1, 1, 1);
                        mUnk_08.func_02016d6c(1, 2, 1);
                        mUnk_08.func_02016d6c(1, 3, 1);
                        mUnk_08.func_02016d6c(1, 4, 1);
                        if (data_020bd32c.func_0205c3c8(0) == 1) {
                            mUnk_08.func_02016c84(1, 0, 2);
                            mUnk_23a0 |= 1;
                        }
                        if (data_020bd32c.func_0205c3c8(1) == 1) {
                            mUnk_08.func_02016c84(1, 1, 2);
                            mUnk_23a0 |= 2;
                        }
                        if (data_020bd32c.func_0205c3c8(2) == 1) {
                            mUnk_08.func_02016c84(1, 2, 2);
                            mUnk_23a0 |= 4;
                        }
                        if (data_020bd32c.func_0205c3c8(4) == 1) {
                            mUnk_08.func_02016c84(1, 3, 2);
                            mUnk_23a0 |= 8;
                        }
                        if (data_020bd32c.func_0205c3c8(5) == 5) {
                            mUnk_08.func_02016c84(1, 4, 2);
                            mUnk_23a0 |= 0x10;
                        }
                        v3 = mUnk_23a0;
                        if ((v3 & 0x1f) == 0x1f) {
                            mUnk_08.func_02016c84(1, 5, 6);
                        } else if ((v3 & 0xf) == 0xf) {
                            mUnk_08.func_02016c84(1, 5, 5);
                        } else if ((v3 & 7) == 7) {
                            mUnk_08.func_02016c84(1, 5, 4);
                        } else {
                            if ((v3 & 3) == 3) {
                                mUnk_08.func_02016c84(1, 5, 3);
                            } else {
                                mUnk_08.func_02016d6c(1, 5, 0);
                            }
                        }
                    } else if (v2 > 0x21) {
                        mUnk_08.func_02016c84(1, 0, 2);
                        mUnk_08.func_02016c84(1, 1, 2);
                        mUnk_08.func_02016c84(1, 2, 2);
                        mUnk_08.func_02016c84(1, 3, 2);
                        mUnk_08.func_02016c84(1, 4, 2);
                        mUnk_08.func_02016c84(1, 5, 6);
                    }
                }
                mUnk_2390 = 2;
                return 1;
            }
            break;
        case 2:
            return 1;
    }
    return 0;
}

void CFieldUpperSingle::func_v6() {
    func_02017d5c((struct Unk02017d5cU_2 *) &mUnk_08);
}
