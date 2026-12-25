#include "ov002/code_020d4a24.h"
#include "ov002/code_020db61c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d2f50.h"
#include "main/code_0200c14c.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "array_delete.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02009000.h"
#include "main/code_020096fc.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020d6408.h"
#include "main/code_02022580.h"
#include "ov002/code_020e9be0.h"
#include "main/code_02062d28.h"
#include "ov002/code_02105590.h"

CTextureVramBlock::CTextureVramBlock() : mUnk_20(0) {}

struct Unk02012ae0_18 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_17 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_18 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_17 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_17 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_17 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ Unkov003_0211e4dc mUnk_260;
    /* 298 */ struct Unk02012ae0_18 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unkov003_02115bac_13 {
    /* 000 */ struct Unk02012e2c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0xc];
    /* 014 */ u8 mUnk_14[0x10];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x6c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unk020c15a8_12 {
    /* 000 */ struct Unkov002_0210d3ecD_6 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_13 mUnk_28;
    /* 25c */ u8 pad_25c[0x10];
    /* 26c */ s32 mUnk_26c[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ u8 pad_27c[0x1b0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unk0200d1d4_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unk0202a2e0_17 mUnk_18;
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
    /* 70 */ struct Unk0202a2e0_17 mUnk_70;
};

struct Unkov002_020ffb2c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov002_020ffb2cB *mUnk_04;
};

struct Unkov002_020d4ae8C {
    /* 0000 */ u8 pad_00[0x998];
    /* 0998 */ s32 mUnk_998;
    /* 099c */ u8 pad_99c[0x1178];
    /* 1b14 */ s32 mUnk_1b14;
    /* 1b18 */ u8 pad_1b18[0x28];
    /* 1b40 */ u8 mUnk_1b40[0x38];
    /* 1b78 */ u8 mUnk_1b78[0x38];
    /* 1bb0 */ u8 mUnk_1bb0[0x38];
    /* 1be8 */ u8 mUnk_1be8[0x38];
    /* 1c20 */ u8 mUnk_1c20[0x48];
    /* 1c68 */ s32 mUnk_1c68;
    /* 1c6c */ s32 mUnk_1c6c;
    /* 1c70 */ s32 mUnk_1c70;
    /* 1c74 */ u8 pad_1c74[0x8];
    /* 1c7c */ CActorManage *mUnk_1c7c;
    /* 1c80 */ CActorManage *mUnk_1c80;
    /* 1c84 */ u8 pad_1c84[0x4];
    /* 1c88 */ CActorManage *mUnk_1c88;
    /* 1c8c */ u8 pad_1c8c[0x1c];
    /* 1ca8 */ s32 mUnk_1ca8;
    /* 1cac */ u8 pad_1cac[0x344];
    /* 1ff0 */ s32 mUnk_1ff0;
    /* 1ff4 */ u8 pad_1ff4[0x4];
    /* 1ff8 */ s32 mUnk_1ff8;
    /* 1ffc */ u16 mUnk_1ffc;
    /* 1ffe */ u16 mUnk_1ffe;
    /* 2000 */ struct Unkov002_020ffb2c mUnk_2000;
};

struct Unkov002_020d4ae8 {
    /* 0000 */ u8 pad_00[0xb0];
    /* 00b0 */ struct Unk0200d1d4_12 mUnk_b0;
    /* 0128 */ u8 pad_128[0x194];
    /* 02bc */ struct Unkov002_020d4ae8C mUnk_2bc;
    /* 22c4 */ u8 mUnk_22c4[0x38];
    /* 22fc */ CActorManage mUnk_22fc;
};

struct Unkov002_0211fa00B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov002_020d4ae8B {
    /* 00 */ struct Unkov002_0211fa00B mUnk_00;
};

struct Unkov002_0210d3ecD_6 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

extern s32 data_ov002_02129918;

void func_ov002_020d4ae8(struct Unkov002_020d4ae8 *a0, struct Unkov002_020d4ae8B *a1) {
    CActorManage *v1;
    CActorManage *v2;
    CActorManage *v3;
    CActorManage *v4;
    s32 v5;
    struct Unkov002_020d4ae8C *v6;
    s32 v7;
    s32 v8;

    data_ov002_02129918 = 0;
    data_ov002_02129914.mUnk_00 = 0;
    data_ov002_0212991c.mUnk_00 = 0;
    func_0200e4f0((struct Unk0200e724Z *) a0->mUnk_2bc.mUnk_1b40, a1->mUnk_00.mUnk_00);
    func_0200e4f0((struct Unk0200e724Z *) a0->mUnk_2bc.mUnk_1b78, a1->mUnk_00.mUnk_04 + a1->mUnk_00.mUnk_08);
    func_0200e4f0((struct Unk0200e724Z *) a0->mUnk_2bc.mUnk_1be8, a1->mUnk_00.mUnk_0c);
    func_0200e4f0((struct Unk0200e724Z *) a0->mUnk_2bc.mUnk_1bb0, a1->mUnk_00.mUnk_10);
    func_0200e4f0((struct Unk0200e724Z *) a0->mUnk_2bc.mUnk_1c20, a1->mUnk_00.mUnk_2c);
    func_ov002_020ec7d0((struct Unkov002_020ec7d0 *) &data_ov002_021298b0, a1->mUnk_00.mUnk_18);
    func_ov002_020ecc58((struct Unkov002_020ecc58 *) data_ov002_021298dc, a1->mUnk_00.mUnk_1c);
    v1 = a0->mUnk_2bc.mUnk_1c7c;
    v1->func_v3(a1->mUnk_00.mUnk_20);
    v2 = a0->mUnk_2bc.mUnk_1c80;
    v2->func_v3(a1->mUnk_00.mUnk_24);
    v3 = a0->mUnk_2bc.mUnk_1c88;
    if (v3) {
        v3->func_v3(a1->mUnk_00.mUnk_28);
    }
    (*(struct Unk020c15a8_12 *) &data_ov002_0212981c)
        .mUnk_00->mUnk_0c(((struct Unk020c15a8_12 *) &data_ov002_0212981c), a1->mUnk_00.mUnk_04);
    (*(struct Unk020c15a8_12 *) &data_ov002_02129858)
        .mUnk_00->mUnk_0c(((struct Unk020c15a8_12 *) &data_ov002_02129858), a1->mUnk_00.mUnk_08);
    a0->mUnk_2bc.mUnk_998 = 0x80000000;
    a0->mUnk_2bc.mUnk_1c68 = -1;
    a0->mUnk_2bc.mUnk_1c6c = 0;
    a0->mUnk_2bc.mUnk_1b14 = -1;
    a0->mUnk_2bc.mUnk_1c70 = -1;
    a0->mUnk_2bc.mUnk_1ca8 = -1;
    a0->mUnk_2bc.mUnk_1ff0 = 0;
    a0->mUnk_2bc.mUnk_1ff8 = 0xffff;
    a0->mUnk_2bc.mUnk_1ffc = 0;
    a0->mUnk_2bc.mUnk_1ffe = 0;
    func_0200e4f0((struct Unk0200e724Z *) a0->mUnk_22c4, 0x20);
    v4 = &a0->mUnk_22fc;
    v4->func_v3(0x20);
    func_ov002_020ffb2c((struct Unkov002_020ffb2c_2 *) &a0->mUnk_2bc.mUnk_2000);
    v5 = 0x411;
    v6 = &a0->mUnk_2bc;
    v7 = -v5;
    v8 = v5 + 0x14;
    do {
        func_ov002_020ffc84((s32) &v6->mUnk_2000, v5 + v7, v5);
        v5++;
    } while (v5 < v8);
    ((UnkStruct_020d3894 *) &a0->mUnk_b0)->func_ov002_020d37a8();
}

struct UnkStruct_020eb058 *func_ov002_020d4ccc(void) {
    return (struct UnkStruct_020eb058 *) &data_ov002_0212981c;
}

struct UnkStruct_020eb454 *func_ov002_020d4cd8(void) {
    return (struct UnkStruct_020eb454 *) &data_ov002_02129858;
}

struct Unk02058a20G_14 {
    /* 00 */ struct Unk02058a20K *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unk020b617c_14 {
    /* 0000 */ Unk020a1e78 *mUnk_00;
    /* 0004 */ Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20K *mUnk_14;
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
    /* 0148 */ struct Unk020114d4 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ Unk0204f2c4 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B mUnk_824;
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
    /* 0870 */ struct Unk020b617c_14 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20K *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20K *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B mUnk_1000;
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
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_14 mUnk_2230;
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

struct Unkov002_020ffae4_3 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov002_020ffbe0 *mUnk_04;
};

struct Unkov002_020d4140_2 {
    /* 0000 */ struct Unkov002_020d8200 *mUnk_00;
    /* 0004 */ u8 pad_04[0x124];
    /* 0128 */ struct Unk020b617c_14 *mUnk_128;
    /* 012c */ struct Unk020b617c_14 *mUnk_12c;
    /* 0130 */ struct Unkov002_020ea270 mUnk_130;
    /* 0c3c */ u8 pad_c3c[0x11c0];
    /* 1dfc */ Unkov003_0211e4dc mUnk_1dfc;
    /* 1e34 */ Unkov003_0211e4dc mUnk_1e34;
    /* 1e6c */ Unkov003_0211e4dc mUnk_1e6c;
    /* 1ea4 */ Unkov003_0211e4dc mUnk_1ea4;
    /* 1edc */ Unkov003_0211e4dc mUnk_1edc;
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ u8 pad_1f18[0x18];
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ u8 pad_1f34[0x4];
    /* 1f38 */ struct Unk020c15a8 *mUnk_1f38;
    /* 1f3c */ struct Unk020c15a8 *mUnk_1f3c;
    /* 1f40 */ s32 mUnk_1f40;
    /* 1f44 */ struct Unkov002_02129960B **mUnk_1f44;
    /* 1f48 */ struct Unkov002_02129980_2 *mUnk_1f48;
    /* 1f4c */ u8 pad_1f4c[0x4c];
    /* 1f98 */ struct Unkov002_02105924 mUnk_1f98;
    /* 1fa0 */ u8 mUnk_1fa0[0x18];
    /* 1fb8 */ u8 mUnk_1fb8[0x18];
    /* 1fd0 */ struct Unk02001fa4_18 mUnk_1fd0;
    /* 2284 */ u8 pad_2284[0x2c];
    /* 22b0 */ s32 mUnk_22b0;
    /* 22b4 */ s32 mUnk_22b4;
    /* 22b8 */ u16 mUnk_22b8;
    /* 22ba */ u8 pad_22ba[0x2];
    /* 22bc */ struct Unkov002_020ffae4_3 mUnk_22bc;
    /* 22c4 */ Unkov003_0211e4dc mUnk_22c4;
    /* 22fc */ struct Unkov002_020d4f3cB *mUnk_22fc;
    /* 2300 */ u8 pad_2300[0x20];
    /* 2320 */ s32 mUnk_2320;
    /* 2324 */ s32 mUnk_2324;
    /* 2328 */ s32 mUnk_2328;
    /* 232c */ u8 pad_232c[0x1c];
    /* 2348 */ struct Unk0200bb78 **mUnk_2348;
    /* 234c */ struct Unkov002_020d4140C *mUnk_234c;
    /* 2350 */ struct Unkov002_020d4140C *mUnk_2350;
    /* 2354 */ u8 pad_2354[0x4];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x3];
    /* 235c */ struct Unk0200bb78 *mUnk_235c;
    /* 2360 */ struct Unk0200bb78 *mUnk_2360;
    /* 2364 */ struct Unk0200bb78 *mUnk_2364;
    /* 2368 */ struct Unkov002_020d4140C *mUnk_2368;
    /* 236c */ struct Unk0200bb78 **mUnk_236c;
    /* 2370 */ struct Unk0200bb78 **mUnk_2370;
    /* 2374 */ struct Unk0200bb78 **mUnk_2374;
    /* 2378 */ struct Unk020b617c_14 *mUnk_2378;
    /* 237c */ struct Unkov002_0210dc74B **mUnk_237c;
    /* 2380 */ u8 pad_2380[0x3320];
    /* 56a0 */ u8 mUnk_56a0[0x4];
};

struct Unkov002_02129980_2 {
    /* 00 */ struct Unkov002_020d4140D_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02000ff0 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_020d4140C {
    /* 00 */ struct Unk0200bb78 mUnk_00[1];
};

struct Unkov002_020d4140D_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

void CFieldContext::func_v3() {
    struct Unkov002_020d4140_2 *a0 = (struct Unkov002_020d4140_2 *) this;
    struct Unkov002_02129980_2 *v1;
    struct Unk020b617c_14 *v2;
    struct Unk020b617c_14 *v3;
    struct Unk0200bb78 **v4;
    struct Unk0200bb78 **v5;
    s32 v6;
    s32 v7;
    struct Unk0200bb78 **v8;
    struct Unkov002_020d4140C *v9;
    struct Unkov002_020d4140C *v10;
    struct Unkov002_020d4140C *v11;
    struct Unk0200bb78 **v12;

    (&data_ov002_02126138)->func_02012868();
    func_02002150((struct Unk02002150Z *) a0->mUnk_1fd0.mUnk_30);
    ((CFieldContext *) a0)->func_ov002_020d8bd0();
    func_ov002_020d4f3c((struct Unkov002_020d4140_5 *) a0);
    v1 = a0->mUnk_1f48;
    if (v1) {
        v1->mUnk_00->mUnk_10(v1);
    }
    v2 = a0->mUnk_128;
    if (v2) {
        if (v2) {
            v2->mUnk_00->mUnk_04(v2);
        }
        a0->mUnk_128 = 0;
    }
    v3 = a0->mUnk_2378;
    if (v3) {
        if (v3) {
            delete (struct Unk02009064 *) v3;
        }
        a0->mUnk_2378 = 0;
    }
    v4 = a0->mUnk_2374;
    if (v4) {
        func_02001124(v4);
        a0->mUnk_2374 = 0;
    }
    v5 = a0->mUnk_2370;
    if (v5) {
        func_02001124(v5);
        a0->mUnk_2370 = 0;
    }
    v6 = a0->mUnk_22b4;
    if (v6 != 0xffff) {
        data_020aa770.func_020091b0(v6);
        a0->mUnk_22b4 = 0xffff;
    }
    if (a0->mUnk_236c) {
        for (v7 = 0; v7 < 2; v7++) {
            data_020ab014.func_0200c37c((u32) a0->mUnk_236c[v7]);
        }
        v8 = a0->mUnk_236c;
        if (v8) {
            func_02001124(v8);
            a0->mUnk_236c = 0;
        }
    }
    v9 = a0->mUnk_2368;
    if (v9) {
        delete[] (CTextureVramBlock *) v9;
        a0->mUnk_2368 = 0;
    }
    data_020ab014.func_0200c37c((u32) a0->mUnk_2364);
    data_020ab014.func_0200c37c((u32) a0->mUnk_2360);
    data_020ab014.func_0200c37c((u32) a0->mUnk_235c);
    v10 = a0->mUnk_2350;
    if (v10) {
        delete[] (CFieldPartyNpc *) v10;
        a0->mUnk_2350 = 0;
    }
    v11 = a0->mUnk_234c;
    if (v11) {
        delete[] (CFieldPokemon *) v11;
        a0->mUnk_234c = 0;
    }
    v12 = a0->mUnk_2348;
    if (!v12) {
        return;
    }
    func_02001124(v12);
    a0->mUnk_2348 = 0;
}
