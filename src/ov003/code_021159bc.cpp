#include "ov003/code_021159bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107494.h"
#include "ov003/code_02116654.h"
#include "code_0206ac44.h"
#include "array_delete.h"
#include "main/code_020652dc.h"
#include "main/code_020667e0.h"
#include "main/code_02020bd4.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "registers.h"
#include "ov003/code_02113810.h"

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov003_0211d858[];
extern u8 data_ov003_0211d890[];

const s16 data_ov003_0211983c[4] = {7, 7, 6, 4};

UnkStruct_021159bc::UnkStruct_021159bc() : mUnk_224(0), mUnk_228(0), mUnk_22c(0x80), mUnk_234(this) {}

void func_ov003_02115b60(void) {}

struct Unkov003_020f7a00_8 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk02052a1c_64 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_64 {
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
    /* 088 */ struct Unk02052a1c_64 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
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
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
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

struct Unk0204f340_8 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unk0204f1f8_8 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_8 mUnk_04;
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

struct Unk02010448_8 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ u8 mUnk_1d8[0xe];
    /* 01e6 */ u8 mUnk_1e6;
    /* 01e7 */ u8 pad_1e7[0x5];
    /* 01ec */ u16 mUnk_1ec;
    /* 01ee */ u8 pad_1ee[0x6];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ u8 pad_1f8[0x48];
    /* 0240 */ u16 mUnk_240;
    /* 0242 */ u16 mUnk_242;
    /* 0244 */ s32 mUnk_244;
    /* 0248 */ s32 mUnk_248;
    /* 024c */ u8 mUnk_24c;
    /* 024d */ u8 pad_24d[0xf];
    /* 025c */ u8 mUnk_25c;
    /* 025d */ u8 pad_25d[0x2f];
    /* 028c */ struct Unkov003_020f7a00_8 mUnk_28c;
    /* 0294 */ u8 pad_294[0x34c];
    /* 05e0 */ struct Unk020a1e78 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a1e78 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_64 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x1c28];
    /* 2c3c */ struct Unk020a1e78 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a1e78 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_8 mUnk_36a0;
    /* 3a78 */ struct Unk020a1e78 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a1e78 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a1e78 *mUnk_3e20;
};

struct Unk0200b8f8_15 {
    /* 00 */ struct Unk0201eb90_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201eb90_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ u8 mUnk_38[0x14];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ u8 mUnk_54[0x14];
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0xc];
};

struct Unk0201e4f0_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unk0201eb90_2 mUnk_10;
    /* 088 */ struct Unk0201eb90_2 mUnk_88;
    /* 100 */ struct Unk0201eb90_2 mUnk_100;
    /* 178 */ u8 pad_178[0x78];
    /* 1f0 */ struct Unk0200b8f8_15 mUnk_1f0;
    /* 278 */ struct Unk0200b8f8_15 mUnk_278;
    /* 300 */ struct Unk0200b8f8_15 mUnk_300;
    /* 388 */ struct Unk0200b8f8_15 mUnk_388;
    /* 410 */ struct Unk0200b8f8_15 mUnk_410;
    /* 498 */ struct Unk0200b8f8_15 mUnk_498;
    /* 520 */ struct Unk0200b8f8_15 mUnk_520;
    /* 5a8 */ struct Unk0200b8f8_15 mUnk_5a8;
    /* 630 */ struct Unk0200b8f8_15 mUnk_630;
    /* 6b8 */ struct Unk0200b8f8_15 mUnk_6b8;
    /* 740 */ struct Unk0200b8f8_15 mUnk_740;
    /* 7c8 */ struct Unk0200b8f8_15 mUnk_7c8;
    /* 850 */ u8 pad_850[0x220];
    /* a70 */ s32 mUnk_a70;
    /* a74 */ s32 mUnk_a74;
    /* a78 */ s32 mUnk_a78;
    /* a7c */ s32 mUnk_a7c;
    /* a80 */ s32 mUnk_a80;
    /* a84 */ s32 mUnk_a84;
    /* a88 */ s32 mUnk_a88;
    /* a8c */ s32 mUnk_a8c;
    /* a90 */ s32 mUnk_a90;
    /* a94 */ s32 mUnk_a94;
    /* a98 */ s32 mUnk_a98;
    /* a9c */ s32 mUnk_a9c;
    /* aa0 */ s32 mUnk_aa0;
    /* aa4 */ s32 mUnk_aa4;
    /* aa8 */ s32 mUnk_aa8;
    /* aac */ s32 mUnk_aac;
    /* ab0 */ s32 mUnk_ab0;
    /* ab4 */ s32 mUnk_ab4;
    /* ab8 */ s32 mUnk_ab8;
    /* abc */ s32 mUnk_abc;
    /* ac0 */ s32 mUnk_ac0;
    /* ac4 */ s32 mUnk_ac4;
    /* ac8 */ s32 mUnk_ac8;
    /* acc */ s32 mUnk_acc;
    /* ad0 */ u8 pad_ad0[0x20];
    /* af0 */ s32 mUnk_af0;
};

struct Unk0201dcc0 {
    /* 00 */ u8 pad_00[0x88];
};

struct Unk02007b08_2 {
    /* 00 */ struct Unk02007b08B *mUnk_00;
    /* 04 */ struct Unk02007b08B *mUnk_04;
    /* 08 */ struct Unk02007ba8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x54];
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[0x18];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ u8 pad_e0[0x28];
};

struct Unk0200b874_3 {
    /* 00 */ struct Unkov030_020d5294B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x70];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ u8 pad_84[0x4];
};

struct Unk0200724c {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk0200724cB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02006d08 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ u8 pad_10[0x38];
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ struct Unk0200724c mUnk_50;
    /* 0064 */ u8 pad_64[0x34];
    /* 0098 */ struct Unk02007b08_2 mUnk_98[3];
    /* 03b0 */ s32 mUnk_3b0;
    /* 03b4 */ s32 mUnk_3b4;
    /* 03b8 */ s32 mUnk_3b8;
    /* 03bc */ s32 mUnk_3bc;
    /* 03c0 */ s32 mUnk_3c0;
    /* 03c4 */ s32 mUnk_3c4;
    /* 03c8 */ s32 mUnk_3c8;
    /* 03cc */ s32 mUnk_3cc;
    /* 03d0 */ s32 mUnk_3d0;
    /* 03d4 */ s32 mUnk_3d4;
    /* 03d8 */ s32 mUnk_3d8;
    /* 03dc */ u8 pad_3dc[0x58];
    /* 0434 */ s32 mUnk_434;
    /* 0438 */ u8 pad_438[0x78];
    /* 04b0 */ u8 mUnk_4b0[0x88];
    /* 0538 */ s32 mUnk_538;
    /* 053c */ s32 mUnk_53c;
    /* 0540 */ struct Unk0201dcc0 mUnk_540;
    /* 05c8 */ u8 pad_5c8[0x1b8];
    /* 0780 */ struct Unk0200b874_3 mUnk_780;
    /* 0808 */ struct Unk0200b874_3 mUnk_808;
    /* 0890 */ s32 mUnk_890;
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ s32 mUnk_8a8;
    /* 08ac */ s32 mUnk_8ac;
    /* 08b0 */ s32 mUnk_8b0;
    /* 08b4 */ s32 mUnk_8b4;
    /* 08b8 */ s32 mUnk_8b8;
    /* 08bc */ struct Unk0201e4f0_2 mUnk_8bc;
    /* 13b0 */ s32 mUnk_13b0;
};

struct Unk02010448_8 *func_ov003_02115b64(struct Unk02010448_8 *a0) {
    ((struct Unk02006d08 * (*) (...)) func_02006d08)(&a0->mUnk_1d4);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_8 *func_ov003_02115b84(struct Unk02010448_8 *a0) {
    ((struct Unk02006d08 * (*) (...)) func_02006d08)(&a0->mUnk_1d4);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov003_02115bac_3 {
    /* 000 */ struct Unkov003_02115d64 *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64C *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unkov003_02115d64C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov003_02115bac(struct Unkov003_02115bac_3 *a0, s32 a1, s32 a2) {
    struct Unkov003_02115d64C **v1;
    s32 v2;

    a0->mUnk_220 = a1;
    a0->mUnk_21c = a2;
    a0->mUnk_230 = -1;
    v1 = &a0->mUnk_1d4;
    ((UnkVirtuals *) v1)->func_v2(1);
    v2 = a0->mUnk_220;
    func_02006de4(&a0->mUnk_1d4, 0, 0, -0xf8fffd80, 0x20, 2, 0, 0, 0x280, a0->mUnk_230, 4, v2 == 0x1000115 ? 0xe : 0xf,
                  v2, a0->mUnk_21c, 0);
}

void func_ov003_02115c50(s32 a0) {
    func_02006d98((void *) (a0 + 0x1d4));
}

void UnkStruct_021159bc::func_ov003_02115c60(struct Unk0200e61cY *a1) {
    func_02010668((struct Unk02010668 *) func_0200e61c(a1, 0x252c, -1, 5), 0);
    mUnk_128 = 1;
    mUnk_130 = 0x2000;
    mUnk_148.mUnk_8a = 4;
    func_v5(1, 0);
}

void func_ov003_02115cc0(UnkStruct_020103f4 *a0, s32 a1) {
    func_0201046c((struct Unk0201046cY *) a0, a1);
    Unk020031ac p = *a0->func_v11();

    func_ov003_02115e80((struct Unkov003_02115bac_3 *) a0, (struct Unkov003_02115e80_2 *) &p);
}

void UnkStruct_021159bc::func_v3() {
    s32 v1;

    v1 = *(s32 *) ((u8 *) this + 0x224);
    if ((v1 & 1) == 0) {
        return;
    }
    if ((v1 & 4) != 0) {
        func_0200ce9c((struct Unk0200ce64 *) ((s32) &data_020ab4a0), (struct Unk0200cef8 *) ((s32) this + 0x234));
        return;
    }
    func_0201071c((struct Unk0201071c *) this);
}

struct Unkov003_02115d3c_2 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ struct Unkov003_02115d3cC *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x4c];
    /* 224 */ s32 mUnk_224;
};

struct Unkov003_02115d3cC {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

void func_ov003_02115d3c(struct Unkov003_02115d3c_2 *a0) {
    struct Unkov003_02115d3cC **v1;

    if ((a0->mUnk_224 & 1) == 0) {
        return;
    }
    v1 = &a0->mUnk_1d4;
    ((UnkVirtuals *) v1)->func_v10(0);
}

void func_ov003_02115d64(struct Unkov003_02115bac *a0, u8 *a1, s32 a2) {
    ((UnkVirtuals *) &a0->mUnk_1d4)->func_v7(0, a0->mUnk_21c);
    s32 b = func_ov003_02115ef0((struct Unkov003_02115bac_3 *) a0, (s32) a1);

    if (a0->mUnk_224 & 2) {
        a0->mUnk_22c = b + 0x20;
        a0->mUnk_228 = 0x11;
        func_ov003_02115e28(a0, (0x80 - (a0->mUnk_22c >> 1)) << 0xc, ((UnkStruct_020103f4 *) a0)->func_v11()->mUnk_04,
                            0);
    } else {
        a0->mUnk_228 = (a0->mUnk_22c - b) >> 1;
    }
    ((UnkVirtuals *) &a0->mUnk_1d4)->func_v3(0, 0, 0, a2, a1, 0);
}

void func_ov003_02115e28(struct Unkov003_02115bac *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    struct Unkov003_02115e80 b0;

    b0.mUnk_00 = a1;
    b0.mUnk_04 = a2;
    if (a3 != 0) {
        b0.mUnk_00 = a1 - (a0->mUnk_22c >> 1 << 0xc);
    }
    v1 = b0.mUnk_04;
    v2 = b0.mUnk_00;
    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = v2;
    a0->mUnk_b8 = v1;
    a0->mUnk_ec = 0;
    a0->mUnk_e8 = 0;
    func_ov003_02115e80(a0, &b0);
}

struct Unkov003_02115e80_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_02115e80(struct Unkov003_02115bac_3 *a0, struct Unkov003_02115e80_2 *a1) {
    func_02007228((UnkStruct_02006cf8 *) &a0->mUnk_1d4, 0, (a1->mUnk_00 >> 0xc) + a0->mUnk_228,
                  (a1->mUnk_04 >> 0xc) + 1);
}

void UnkStruct_021159bc::func_ov003_02115eac(struct Unkov003_02106bbc_108 *a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    struct Unkov003_02115eacZ b0;

    v1 = a1->mUnk_00;
    v2 = a1->mUnk_04;
    b0.mUnk_00 = v1;
    b0.mUnk_04 = v2;
    if (a3 != 0) {
        b0.mUnk_00 = v1 - (mUnk_22c >> 1 << 0xc);
    }
    func_020139a0((struct Unk020139a0 *) &mUnk_b0, (struct Unk020139a0B *) (&b0), a2);
}

struct Unk02008fb8B_3 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[0x1c];
};

struct Unk020aa750_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_02115ef0(struct Unkov003_02115bac_3 *a0, s32 a1) {
    s32 v1;

    return func_0206ac44((NNSG2dFont *) (((struct Unk02008fb8B_3 * (*) (...))
                                              func_02008fb8)(((struct Unk020aa750_3 *) &data_020aa750), a0->mUnk_220)),
                         (v1 = a0->mUnk_230), (const u8 *) a1, 0);
}

struct Unkov003_02115f20 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov003_02115f20C **mUnk_0c;
};

struct Unkov003_02115f20C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

s32 func_ov003_02115f20(struct Unkov003_02115f20 *a0, s32 a1) {
    struct Unkov003_02115f20C **v1;
    s32 v3;

    *(volatile s32 *) 0x4000450 = 0;
    v1 = a0->mUnk_0c;
    v3 = *(s32 *) ((u8 *) ((UnkVirtuals *) v1)->func_v11() + 4) >> 0xc;
    *(volatile s32 *) 0x4000470 = (*(s32 *) ((u8 *) ((UnkVirtuals *) a0->mUnk_0c)->func_v11()) >> 0xc) + 4;
    *(volatile s32 *) 0x4000470 = v3 + 8;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    return 1;
}

static inline void func_ov003_02115f94_inline(s16 a0, s16 a1) {
    reg_G3_VTX_XY = (u16) a0 | ((u16) a1 << 16);
}

static inline void func_ov003_02115f94_inline2(s16 a0, s16 a1, s16 a2) {
    reg_G3_VTX_16 = (u16) a0 | ((u16) a1 << 16);
    reg_G3_VTX_16 = (u16) a2;
}

static inline void func_ov003_02115f94_inline3(s16 a0, s16 a1, s16 a2, s16 a3) {
    func_ov003_02115f94_inline2(a0, a1, 0);
    func_ov003_02115f94_inline(a2, a1);
    func_ov003_02115f94_inline(a2, a3);
    func_ov003_02115f94_inline(a0, a3);
}

void func_ov003_02115f94(struct Unkov003_02115f94 *a0) {
    reg_G3_TEXIMAGE_PARAM = 0x20000000;
    reg_G3_POLYGON_ATTR = (a0->mUnk_0c->mUnk_13c << 16) | 0xc0;
    reg_G3_COLOR = 0;
    s16 w = a0->mUnk_0c->mUnk_22c - 8;

    reg_G3_BEGIN_VTXS = 1;
    func_ov003_02115f94_inline2(0, -8, 0);
    func_ov003_02115f94_inline(w, -8);
    func_ov003_02115f94_inline(w, 8);
    func_ov003_02115f94_inline(0, 8);
    reg_G3_END_VTXS = 0;
    reg_G3_BEGIN_VTXS = 1;
    for (s32 i = 0; i < 4; i++) {
        s16 t = data_ov003_0211983c[i];

        func_ov003_02115f94_inline3(-i, -t, -(i + 1), t);
    }
    reg_G3_END_VTXS = 0;
    reg_G3_MTX_TRANS = w;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_TRANS = 0;
    reg_G3_BEGIN_VTXS = 1;
    for (s32 i = 0; i < 4; i++) {
        s16 t = data_ov003_0211983c[i];

        func_ov003_02115f94_inline3(i, -t, i + 1, t);
    }
    reg_G3_END_VTXS = 0;
}

void UnkStruct_021159bc::func_v7() {
    (*(s32 *) ((u8 *) this + 0x224)) = (*(s32 *) ((u8 *) this + 0x224)) & ~1;
}

s32 func_ov003_02116168(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

Unkov003_0211617c::Unkov003_0211617c() {
    mUnk_00 = 0;
    mUnk_04 = 0;
}

Unkov003_0211617c::~Unkov003_0211617c() {
    func_ov003_021161e0((struct Unkov003_0211618c *) this);
}

void func_ov003_021161a0(struct Unkov003_0211618c *a0, s32 a1) {
    func_ov003_021161e0(a0);
    a0->mUnk_00 = a1;
    a0->mUnk_04 = func_02094f20(a1, 0x264, 8, (s32(*)(...)) func_ov003_021163f4, (s32(*)(...)) func_ov003_02116448);
}

struct Unkov003_0211618c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_021161e0(struct Unkov003_0211618c_2 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    if (v1 != 0) {
        ((s32(*)(...)) __cxa_vec_delete)(v1, 0x264, 8, func_ov003_02116448);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_00 = 0;
}

void func_ov003_0211621c(struct Unkov003_0211618c *a0) {
    func_ov003_021161e0(a0);
}

struct Unkov003_02101e64_4 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_02116228B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02100de4C_2 {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ struct Unkov003_02116228B_2 mUnk_90;
    /* 09c */ u8 pad_9c[0xa58];
    /* af4 */ struct Unkov003_02101e64_4 mUnk_af4;
    /* b1c */ u8 mUnk_b1c[0xd0];
    /* bec */ struct Unkov003_02100de4N *mUnk_bec;
    /* bf0 */ u8 pad_bf0[0x10];
    /* c00 */ u8 mUnk_c00[0x14];
    /* c14 */ s32 mUnk_c14;
    /* c18 */ u8 pad_c18[0x1c];
    /* c34 */ s32 mUnk_c34;
};

struct Unkov003_02114dc4_4 {
    /* 000 */ struct Unkov003_02114dc4B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ u8 mUnk_b0[0x124];
    /* 1d4 */ struct Unkov003_02114dc4G *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0xac];
    /* 284 */ u8 mUnk_284[0x4cc];
    /* 750 */ struct Unkov003_02114dc4H *mUnk_750;
    /* 754 */ u8 pad_754[0xac];
    /* 800 */ u8 mUnk_800[0x8c];
    /* 88c */ s32 mUnk_88c;
    /* 890 */ u8 pad_890[0x94];
    /* 924 */ struct Unkov003_02114dc4I *mUnk_924;
    /* 928 */ u8 pad_928[0xac];
    /* 9d4 */ u8 mUnk_9d4[0x8c];
    /* a60 */ s32 mUnk_a60;
    /* a64 */ u8 pad_a64[0x94];
    /* af8 */ struct Unkov003_02114dc4J *mUnk_af8;
    /* afc */ u8 pad_afc[0xac];
    /* ba8 */ u8 mUnk_ba8[0x124];
    /* ccc */ s32 mUnk_ccc;
    /* cd0 */ s32 mUnk_cd0;
    /* cd4 */ s32 mUnk_cd4;
    /* cd8 */ s32 mUnk_cd8;
    /* cdc */ u8 pad_cdc[0x4];
    /* ce0 */ s32 mUnk_ce0;
};

struct Unkov003_02113f94_3 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ struct Unkov003_02113f94D *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x248];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

struct Unkov003_02100de4_2 {
    /* 0000 */ u8 pad_00[0x18];
    /* 0018 */ struct Unkov003_02100de4H *mUnk_18;
    /* 001c */ u8 pad_1c[0x1ec];
    /* 0208 */ struct Unkov003_02100de4C_2 mUnk_208;
    /* 0e40 */ u8 pad_e40[0x8];
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ u8 pad_e4c[0x8];
    /* 0e54 */ struct Unkov003_02100de4J **mUnk_e54;
    /* 0e58 */ struct Unkov003_02100de4K **mUnk_e58;
    /* 0e5c */ struct Unkov003_02100de4L **mUnk_e5c;
    /* 0e60 */ struct Unkov003_02113f94_3 mUnk_e60;
    /* 128c */ struct Unkov003_02114dc4_4 mUnk_128c;
    /* 1f70 */ u8 mUnk_1f70[0x2b8];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x48];
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ u16 mUnk_227c;
    /* 227e */ u16 mUnk_227e;
    /* 2280 */ s32 mUnk_2280;
    /* 2284 */ u8 pad_2284[0x12c];
    /* 23b0 */ struct Unkov003_02100de4M **mUnk_23b0;
};

struct Unkov003_02116228 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0211644c *mUnk_04;
};

struct Unkov003_0211644c {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x8];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ u8 mUnk_2c[0x24];
    /* 050 */ u8 mUnk_50[0x200];
    /* 250 */ s32 mUnk_250;
    /* 254 */ s8 *mUnk_254;
    /* 258 */ s32 mUnk_258;
    /* 25c */ u8 pad_25c[0x4];
    /* 260 */ s32 mUnk_260;
};

struct Unkov003_02116228Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02116228Y {
    /* 00 */ struct Unkov003_02116228B_2 mUnk_00;
};

s32 func_ov003_0211644c(...);

// non-matching: size: 20 bytes larger (0xb8 vs 0xa4); 15 words differ (first +0x20)
void func_ov003_02116228(struct Unkov003_02116228 *a0, struct Unkov003_02100de4_2 *a1) {
    s32 v2;
    struct Unkov003_0211644c *v4;
    struct Unkov003_02116228Z sp0;
    struct Unkov003_02116228Y sp8;

    if (!a0->mUnk_04) {
        return;
    }
    sp8.mUnk_00 = a1->mUnk_208.mUnk_90;
    sp0.mUnk_00 = sp8.mUnk_00.mUnk_00;
    sp0.mUnk_04 = sp8.mUnk_00.mUnk_08;
    v2 = 0;
    for (; v2 < a0->mUnk_00; v2++) {
        v4 = &a0->mUnk_04[v2];
        if (v4->mUnk_10 != 0 && func_ov003_0211644c(v4, a1, (&sp0)) == 1) {
            return;
        }
    }
}

struct Unkov003_0212653c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_02104b60B_2 *mUnk_04;
};

struct Unkov003_02104b60C_2 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x244];
    /* 258 */ s32 mUnk_258;
    /* 25c */ u8 pad_25c[0x8];
};

struct Unkov003_02104b60B_2 {
    /* 00 */ struct Unkov003_02104b60C_2 mUnk_00[1];
};

struct Unkov003_021162ccZ {
    /* 00 */ s32 pad_00[4];
};

struct Unkov003_021162ccY {
    /* 00 */ struct Unkov003_021162ccZ mUnk_00;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_021162ccX {
    /* 00 */ struct Unkov003_021162ccZ mUnk_00;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

// non-matching: size, frame: 24 bytes larger (0x94 vs 0x7c); 24 words differ (first +0x4)
s32 func_ov003_021162cc(struct Unkov003_0212653c_2 *a0, s32 a1, struct Unkov003_021162ccX a2) {
    struct Unkov003_021162ccY x1 __attribute__((aligned(4)));

    if (a1 >= a0->mUnk_00) {
        return -1;
    }
    x1.mUnk_10 = a2.mUnk_10;
    x1.mUnk_14 = a2.mUnk_14;
    x1.mUnk_00 = a2.mUnk_00;
    ((s32(*)(...)) func_ov003_021165e8)(&a0->mUnk_04[a1], a1, x1);
    return a1;
}

struct Unkov003_02116348Z {
    /* 00 */ s32 pad_00[3];
};

struct Unkov003_02116348Y {
    /* 00 */ struct Unkov003_02116348Z mUnk_00;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_02116348X {
    /* 00 */ struct Unkov003_02116348Z mUnk_00;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

// non-matching: size, frame: 24 bytes larger (0x94 vs 0x7c); 23 words differ (first +0x4)
s32 func_ov003_02116348(struct Unkov003_0212653c_2 *a0, s32 a1, struct Unkov003_02116348X a2) {
    struct Unkov003_02116348Y x1 __attribute__((aligned(4)));

    if (a1 >= a0->mUnk_00) {
        return -1;
    }
    x1.mUnk_0c = a2.mUnk_0c;
    x1.mUnk_10 = a2.mUnk_10;
    x1.mUnk_00 = a2.mUnk_00;
    ((s32(*)(...)) func_ov003_02116654)(&a0->mUnk_04[a1], a1, x1);
    return a1;
}

s32 func_ov003_021163c4(struct Unkov003_0212653c *a0, s32 a1, s32 a2, s32 a3) {
    if (a1 >= a0->mUnk_00) {
        return -1;
    }
    func_ov003_021166b8((struct Unkov003_021166b8 *) (&a0->mUnk_04[a1]), a1, a2, a3);
    return a1;
}

void func_ov003_021163f4(s32 a0) {
    s32 v1;
    u8 b0[16];

    v1 = (s32) b0;
    *(s32 *) ((u8 *) v1) = 0;
    *(s32 *) ((u8 *) v1 + 4) = 0;
    *(s32 *) ((u8 *) v1 + 8) = 0;
    *(s32 *) ((u8 *) v1 + 0xc) = 0;
    *(s32 *) ((u8 *) a0) = 0;
    *(s32 *) ((u8 *) a0 + 4) = *(s32 *) ((u8 *) b0 + 4);
    *(s32 *) ((u8 *) a0 + 8) = *(s32 *) ((u8 *) b0 + 8);
    *(s32 *) ((u8 *) a0 + 0xc) = *(s32 *) ((u8 *) b0 + 0xc);
    *(s32 *) ((u8 *) a0 + 0x10) = 0;
    *(s32 *) ((u8 *) a0 + 0x14) = 0;
    *(s32 *) ((u8 *) a0 + 0x250) = 2;
    *(s32 *) ((u8 *) a0 + 0x258) = 0;
}

void func_ov003_02116448(void) {}

struct Unk02021700B_2 {
    /* 00 */ struct Unk02021700B_2 *mUnk_00;
};

struct Unkov003_0211644cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_02065a80(...);

// non-matching: size: 8 bytes larger (0x1a4 vs 0x19c); 18 words differ (first +0x20)
s32 func_ov003_0211644c(struct Unkov003_0211644c *a0, s32 a1, struct Unkov003_0211644cB *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = a0->mUnk_14;
    if (v1 != 1 && v1 != 2) {
        switch (v1) {
            case 3:
                v2 = func_02065a80(a0->mUnk_2c, 0xfffff);
                a0->mUnk_250 = v2;
                if (v2 == 2) {
                    a0->mUnk_14 = 2;
                }
                break;
        }
    } else {
        v3 = ((a2->mUnk_04 >> 0xc) + 0xcc0) * 0xc0;
        v4 = (a2->mUnk_00 >> 0xc) + 0x1100 * 0x100;
        v5 = v4 / 0x2200;
        v6 = v3 / 0x1980;
        v7 = 0;
        if (a0->mUnk_260 == 0) {
            v8 = a0->mUnk_00;
            v7 = v5 >= v8 && v5 < v8 + a0->mUnk_08 && v6 >= a0->mUnk_04 && v6 < a0->mUnk_04 + a0->mUnk_0c;
        } else {
            v10 = v6 - a0->mUnk_04;
            v11 = v5 - a0->mUnk_00;
            v12 = a0->mUnk_08;
            if (v11 * v11 + v10 * v10 < v12 * v12) {
                v7 = 1;
            }
        }
        if ((a0->mUnk_258 & 1) != 0) {
            v7 = v7 == 0;
        }
        v13 = 0;
        if (v7 == 1) {
            if (v1 == 1) {
                ((s32(*)(...)) func_ov003_021140b8)(a1 + 0xe60, a0->mUnk_20, a0->mUnk_24);
            } else {
                ((s32(*)(...)) func_02065940)(a0->mUnk_2c, a0->mUnk_50, 0x80);
                ((s32(*)(...)) func_020667e0)(
                    a0->mUnk_2c, ((struct Unk02021700B_2 * (*) (...)) func_02021700)(a1 + 0x1fd0), a0->mUnk_254);
                a0->mUnk_14 = 3;
                v13 = 1;
            }
        }
        if (1 != 0) {
            v2 = func_02065a80(a0->mUnk_2c, 0xfffff);
            a0->mUnk_250 = v2;
            if (v2 == 2) {
                a0->mUnk_14 = 2;
            }
        }
    }
    return 0;
}

void func_ov003_021165e8(struct Unkov003_021165e8 *a0, s32 a1, struct Unkov003_021165e8Z a2) {
    a0->mUnk_10 = 1;
    a0->mUnk_00 = a2.mUnk_00;
    a0->mUnk_04 = a2.mUnk_04;
    a0->mUnk_08 = a2.mUnk_08;
    a0->mUnk_0c = a2.mUnk_0c;
    a0->mUnk_18 = a1;
    a0->mUnk_254 = a2.mUnk_14;
    a0->mUnk_14 = 2;
    if (a2.mUnk_10 != 0) {
        a0->mUnk_258 = a0->mUnk_258 | 1;
    }
    a0->mUnk_25c = 2;
    a0->mUnk_260 = 0;
}
