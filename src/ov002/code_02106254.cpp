#include "ov002/code_02106254.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_02107bb0.h"
#include "ov002/code_02108724.h"
#include "ov002/code_02109600.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020218b4.h"
#include "code_02094ec4.h"
#include "main/code_02019218.h"
#include "main/code_02016094.h"
#include "unk_virtuals.h"

struct Unkov002_02106254U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_02003880(...);

s32 UnkStruct_02105db8::func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3) {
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
            if (func_02003880(&v3, &v2) != 0) {
                func_ov002_021063d8(a1);
            }
        }
    }
    return 1;
}

s32 UnkStruct_02105db8::func_v3(UnkStruct_020d3fe4 *a1) {
    return 0;
}

void UnkStruct_02105db8::func_v5(UnkStruct_020d3fe4 *a1) {}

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

struct Unk02010448_18 *func_ov002_021064fc(struct Unk02010448_18 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_19 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unk02010448_18 *func_ov002_0210652c(struct Unk02010448_18 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_19 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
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

extern u8 data_ov002_02124770[];

void func_ov002_02106564(struct Unkov002_02106564 *a0) {
    a0->mUnk_00 = data_ov002_02124770;
    a0->mUnk_0c = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 1;
    a0->mUnk_1c = 0;
    a0->mUnk_14 = 0;
}

UnkStruct_02106564::~UnkStruct_02106564() {}

void UnkStruct_02106564::func_v2() {}

void UnkStruct_02106564::func_v9() {
    func_ov002_021065e8(this);
    mUnk_10 = 0;
}

s32 UnkStruct_02106564::func_v3() {
    return 1;
}

void UnkStruct_02106564::func_v4() {
    func_v9();
}

void func_ov002_021065e8(UnkStruct_02106564 *a0) {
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

void UnkStruct_02124a90::func_v6() {}

void func_ov002_02106654(UnkStruct_02106564 *a0, s32 a1) {
    struct Unkov002_02106884B *v1;
    struct Unkov002_02106884B *v2;
    struct Unkov002_02106884B *v3;
    struct Unkov002_02106884B *v4;
    UnkStruct_02109720 *v5;

    func_ov002_021065e8(a0);
    a0->mUnk_04 = a1;
    switch (a1) {
        case 0:
            break;
        case 1:
            v1 = (struct Unkov002_02106884B *) func_02001164(0x28b4);
            if (v1 != 0) {
                v1 = func_ov002_02106cc4(v1);
            }
            a0->mUnk_0c = v1;
            break;
        case 2:
            v2 = (struct Unkov002_02106884B *) func_02001164(0x2480);
            if (v2 != 0) {
                v2 = func_ov002_02108b04(v2);
            }
            a0->mUnk_0c = v2;
            break;
        case 3:
            v3 = (struct Unkov002_02106884B *) func_02001164(0x23c8);
            if (v3 != 0) {
                v3 = func_ov002_021089d0(v3);
            }
            a0->mUnk_0c = v3;
            break;
        case 4:
            v4 = (struct Unkov002_02106884B *) func_02001164(0x23a4);
            if (v4 != 0) {
                v4 = func_ov002_021081e0(v4);
            }
            a0->mUnk_0c = v4;
            break;
        case 5:
            v5 = (UnkStruct_02109720 *) func_02001164(0x23f4);
            if (v5 != 0) {
                v5 = func_ov002_02109720(v5);
            }
            a0->mUnk_0c = (struct Unkov002_02106884B *) v5;
            break;
    }
}

s32 UnkStruct_02106564::func_v5(s32 a1) {
    s32 v1;
    struct Unk020aa0c8 *v2;
    s32 v3;
    s32 v4;
    struct Unkov002_02106884B *v5;
    s32 v6;

    v1 = mUnk_04;
    v2 = &data_020aa0c8;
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

s32 UnkStruct_02124a90::func_v7() {
    return 0;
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

void func_ov002_021067dc(struct Unkov002_021067dc *a0) {
    s32 v1;

    v1 = a0->mUnk_10;
    if (v1 == 2 || !((a0 = a0->mUnk_0c))) {
        return;
    }
    a0->mUnk_00->mUnk_20(a0);
}

void UnkStruct_02124a90::func_v8() {}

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

void func_ov002_02106808(struct Unkov002_02106808 *a0) {
    s32 v1;

    v1 = a0->mUnk_10;
    if (v1 == 2 || !((a0 = a0->mUnk_0c))) {
        return;
    }
    a0->mUnk_00->mUnk_24(a0);
}

void UnkStruct_02124a90::func_v9() {}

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

void func_ov002_02106834(struct Unkov002_02106834 *a0) {
    s32 v1;

    v1 = a0->mUnk_10;
    if (v1 == 2 || !((a0 = a0->mUnk_0c))) {
        return;
    }
    a0->mUnk_00->mUnk_28(a0);
}

void UnkStruct_02124a90::func_v10() {}

void UnkStruct_02106564::func_ov002_02106860() {
    struct Unkov002_02106884B *v1;

    if (mUnk_04 != 1) {
        return;
    }
    v1 = mUnk_0c;
    if (v1) {
        v1->mUnk_2404 = 1;
    }
}

void UnkStruct_02106564::func_ov002_02106884() {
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

s32 func_ov002_02106970(...);

// non-matching: regs, order: 12 words differ (first +0x8)
void func_ov002_021068a8(UnkStruct_02106564 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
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
        ((struct Unk02000ff0 * (*) (...)) func_02000ff0)(v3, 1);
        func_ov002_02106970(a0, 1);
        ((struct Unk02000ff0 * (*) (...)) func_02000ff0)(((struct Unk020aa0c8_5 *) &data_020aa0c8), v4);
        return;
    }
    a0->mUnk_10 = 1;
    if (a0->mUnk_18 == 0) {
        return;
    }
    v5 = ((struct Unk020b61b0_10 *) &data_020b61b0);
    if (((s32(*)(...)) func_02022580)(v5, 1) != 0) {
        return;
    }
    ((s32(*)(...)) func_02022538)(v5, 1, 0xa, 1);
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

// non-matching: size, frame: 16 bytes smaller (0x1d4 vs 0x1e4); 65 words differ (first +0x0)
s32 func_ov002_02106970(struct Unkov002_02129980_4 *a0, s32 a1) {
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
            v3->mUnk_00->mUnk_0c(v3);
            v4 = a0->mUnk_0c;
            v4->mUnk_00->mUnk_30(v4);
            if (a1 != 0) {
                v5 = v2->mUnk_08;
                ((s32(*)(...)) func_02002960)(v2, 0, data_ov002_02124798, 0x18a, data_ov002_021247b0);
                do {
                    v6 = a0->mUnk_0c;
                } while (v6->mUnk_00->mUnk_34(v6) == 0);
                ((s32(*)(...)) func_02002960)(v2, v5, data_ov002_02124798, 0x18a, data_ov002_021247b0);
                v7 = a0->mUnk_0c;
                v7->mUnk_00->mUnk_08(v7);
                if (a0->mUnk_18 == 0) {
                    a0->mUnk_10 = 0;
                } else {
                    ((s32(*)(...)) func_020224f0)(((struct Unk020b61b0_10 *) &data_020b61b0), 1, 0xa, 1);
                    a0->mUnk_10 = 4;
                }
            }
            return 1;
        }
    }
    ((s32(*)(...)) func_ov002_02106654)(a0, v1);
    v8 = a0->mUnk_0c;
    v8->mUnk_00->mUnk_0c(v8);
    v9 = a0->mUnk_0c;
    v9->mUnk_00->mUnk_10(v9);
    if (a1 != 0) {
        v10 = v2->mUnk_08;
        ((s32(*)(...)) func_02002960)(v2, 0, data_ov002_02124798, 0x18a, data_ov002_021247b0);
        do {
            v11 = a0->mUnk_0c;
        } while (v11->mUnk_00->mUnk_14(v11) == 0);
        ((s32(*)(...)) func_02002960)(v2, v10, data_ov002_02124798, 0x18a, data_ov002_021247b0);
        v12 = a0->mUnk_0c;
        v12->mUnk_00->mUnk_08(v12);
        if (a0->mUnk_18 == 0) {
            a0->mUnk_10 = 0;
        } else {
            ((s32(*)(...)) func_020224f0)(((struct Unk020b61b0_10 *) &data_020b61b0), 1, 0xa, 1);
            a0->mUnk_10 = 4;
        }
    }
    return 0;
}

void UnkStruct_02124a90::func_v3() {}

void UnkStruct_02124a90::func_v12() {}

s32 UnkStruct_02124a90::func_v13() {
    return 1;
}

void UnkStruct_02124a90::func_v2() {}

void UnkStruct_02124a90::func_v4() {}

s32 UnkStruct_02124a90::func_v5() {
    return 0;
}

// non-matching: size: 4 bytes larger (0x130 vs 0x12c); 15 words differ (first +0x18)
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
        case 2:
        case 3:
            break;
        default:
            return;
        case 0:
            return;
        case 1:
            if (((s32(*)(...)) func_02022664)(v2, 1) != 0) {
                return;
            }
            v3 = ((s32(*)(...)) func_ov002_02106970)(a0, 0) == 0 ? 2 : 3;
            a0->mUnk_10 = v3;
            a0->mUnk_08 = 0;
            return;
        case 4:
            if (((s32(*)(...)) func_02022664)(v2, 1) == 0) {
                a0->mUnk_10 = 0;
            }
            return;
    }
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
    ((s32(*)(...)) func_020224f0)(v2, 1, 0xa, 1);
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

struct Unkov002_02106cc4Z_2 {
    /* 00 */ s32 pad_00[44];
    /* b0 */ u8 mUnk_b0[0x4];
};

struct Unkov002_02106cc4Y {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08[0x2388];
    /* 2390 */ u8 mUnk_2390[0x58];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 pad_23ec[2];
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 pad_23f8[1];
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 pad_2400[1];
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 pad_2408[2];
    /* 2410 */ struct Unkov002_02106cc4Z_2 mUnk_2410;
};

extern u8 data_ov002_02124a50[];
extern u8 data_ov002_02124a90[];
extern u8 data_ov002_02124ad0[];

struct Unkov002_02106cc4Y *func_ov002_02106cc4(struct Unkov002_02106cc4Y *a0) {
    struct Unkov002_02106cc4Z_2 *v1;

    a0->mUnk_00 = data_ov002_02124a90;
    a0->mUnk_04 = 0;
    a0->mUnk_00 = data_ov002_02124a50;
    a0->mUnk_04 = 1;
    a0->mUnk_00 = data_ov002_02124ad0;
    func_02016094((s32) a0->mUnk_08);
    func_0200a82c(a0->mUnk_2390);
    v1 = &a0->mUnk_2410;
    ((s32(*)(...)) func_02094fd8)(v1, 2, 0x58, func_0200a82c, func_0200a854);
    ((s32(*)(...)) func_02094fd8)(v1->mUnk_b0, 7, 0x88, func_0200b248, func_0200b294);
    a0->mUnk_23e8 = 0;
    a0->mUnk_23f4 = 0;
    a0->mUnk_23fc = 0;
    a0->mUnk_2404 = 1;
    return a0;
}

struct Unkov002_02106d84 {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ u8 mUnk_08[0x2388];
    /* 2390 */ u8 mUnk_2390[0x6c];
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ u8 pad_2400[0x10];
    /* 2410 */ u8 mUnk_2410[0xb0];
    /* 24c0 */ u8 mUnk_24c0[0x4];
};

struct Unkov002_02106d84 *func_ov002_02106d84(struct Unkov002_02106d84 *a0) {
    s32 v1;

    a0->mUnk_00 = ((u8 *) &data_ov002_02124ad0);
    v1 = a0->mUnk_23fc;
    if (v1 != 0) {
        if (v1 != 0) {
            func_02019b88((void *) v1);
            func_0200119c((void *) v1);
        }
        a0->mUnk_23fc = 0;
    }
    ((s32(*)(...)) func_02095118)(a0->mUnk_24c0, 7, 0x88, func_0200b294);
    ((s32(*)(...)) func_02095118)(a0->mUnk_2410, 2, 0x58, func_0200a854);
    func_0200a854(a0->mUnk_2390);
    func_020161dc((s32) a0->mUnk_08);
    return a0;
}

struct Unkov002_02106e18 {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ u8 mUnk_08[0x2388];
    /* 2390 */ u8 mUnk_2390[0x6c];
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ u8 pad_2400[0x10];
    /* 2410 */ u8 mUnk_2410[0xb0];
    /* 24c0 */ u8 mUnk_24c0[0x4];
};

struct Unkov002_02106e18 *func_ov002_02106e18(struct Unkov002_02106e18 *a0) {
    s32 v1;

    a0->mUnk_00 = ((u8 *) &data_ov002_02124ad0);
    v1 = a0->mUnk_23fc;
    if (v1 != 0) {
        if (v1 != 0) {
            func_02019b88((void *) v1);
            func_0200119c((void *) v1);
        }
        a0->mUnk_23fc = 0;
    }
    ((s32(*)(...)) func_02095118)(a0->mUnk_24c0, 7, 0x88, func_0200b294);
    ((s32(*)(...)) func_02095118)(a0->mUnk_2410, 2, 0x58, func_0200a854);
    func_0200a854(a0->mUnk_2390);
    func_020161dc((s32) a0->mUnk_08);
    func_0200119c(a0);
    return a0;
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

void func_ov002_02106eb4(struct Unkov002_02106eb4Z **a0) {
    struct Unkov002_02106eb4Y **v1;
    struct Unkov002_02106eb4X **v2;
    struct Unkov002_02106eb4W *v3;

    v1 = (Unkov002_02106eb4Y **) (data_ov002_021260e0);
    v2 = (Unkov002_02106eb4X **) (((UnkVirtuals *) v1)->func_v11(-1));
    v3 = (Unkov002_02106eb4W *) (((UnkVirtuals *) v2)->func_v11());
    ((UnkVirtuals *) a0)->func_v17(v3->mUnk_00 >> 0xf, v3->mUnk_04 >> 0xf);
}

void UnkStruct_02106cc4::func_v3() {
    func_v14();
}
