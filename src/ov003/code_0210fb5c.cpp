#include "ov003/code_0210fb5c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_0202b3ec.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_0210aa8c.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210ef20.h"
#include "ov003/code_02109db8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "ov003/code_021113a4.h"
#include "unk_virtuals.h"
#include "main/code_02065000.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_021106e4.h"
#include "main/code_02003060.h"
#include "code_02070dfc.h"

struct Unk020c15a8_4 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470_6 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470_6 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470_6 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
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

struct Unk020a1e78_13 {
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
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unk02001fa4_7 {
    /* 00 */ struct Unk020a1e78_13 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8_4 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_6 {
    /* 000 */ struct Unk020a1e78_13 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_7 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

void func_ov003_0210fb5c(struct Unk020c15a8_4 *a0) {
    u32 v1 __attribute__((aligned(4)));
    struct Unk0200e470_6 *v2;

    v1 = 0;
    if (v1 >= a0->mUnk_04) {
        return;
    }
    do {
        v2 = a0->mUnk_08[v1];
        if ((*(u32 *) &v2->mUnk_1e8 & 0x8000000) != 0) {
            v2->mUnk_1e8 = (v2->mUnk_1e8 | 1 | 0x42000000) & 0xc79fffff;
            v2->mUnk_1d4 = 0xd;
            v2->mUnk_13c = 0x1f;
            ((UnkVirtuals *) v2)->func_v6();
        }
        if ((*(u32 *) &v2->mUnk_1e8 & 0x4000) != 0) {
            func_02025fc4((struct Unk020b6468_17 *) &data_020b6468, 0xfb, 0, 0);
            func_02025fc4((struct Unk020b6468_17 *) &data_020b6468, 0xfc, 0, 0);
            func_02025fc4((struct Unk020b6468_17 *) &data_020b6468, 0xfa, 0, 0);
        }
        v1++;
    } while (v1 < a0->mUnk_04);
}

UnkStruct_0211d544::~UnkStruct_0211d544() {}

UnkStruct_0210fc5c::UnkStruct_0210fc5c() {}

void func_ov003_0210fc8c(struct Unkov003_02111e08B *a0, void *a1) {
    u32 v1;

    *(s32 *) ((u8 *) a0 + 0x1d4) = 0;
    *(s32 *) ((u8 *) a0 + 0x210) = 0;
    *(s32 *) ((u8 *) a0 + 0x780) = 0;
    *(s32 *) ((u8 *) a0 + 0x77c) = 0x16c;
    *(s32 *) ((u8 *) a0 + 0x1d8) = (s32) a1;
    func_ov003_0210aba8((void *) ((s32) a0 + 0x258), *(s32 *) ((u8 *) &data_ov003_02123148) + 0xe08, a0, 0, 0, 0x20000);
    func_ov003_0210b3a8((struct Unkov003_0210b3a8 *) ((s32) a0 + 0x258), a1);
    *(s32 *) ((u8 *) a0 + 0x788) = 0;
    v1 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v1;
    *(s32 *) ((u8 *) a0 + 0x78c) = (u16) ((u32) ((v1 >> 0x10) * 0xf0) >> 0x10);
    *(s32 *) ((u8 *) a0 + 0x784) = 0;
    *(s32 *) ((u8 *) a0 + 0x790) = 0;
    *(s32 *) ((u8 *) a0 + 0x9ec) = 0;
    *(u16 *) ((u8 *) a0 + 0x9fa) = 0;
    *(s32 *) ((u8 *) a0 + 0xa24) = 0;
    *(s32 *) ((u8 *) a0 + 0xa00) = 0xb00;
    func_ov003_0210b448((struct Unkov003_0210b448Y *) ((s32) a0 + 0xa30), (struct Unkov003_02111e08B *) a0,
                        (struct Unkov003_02122df4 *) (*(s32 *) ((u8 *) a0 + 0x1d8)));
    func_ov003_0210b4e0((struct Unkov003_0210a90c *) ((s32) a0 + 0xa30), 0x20);
}

static inline void func_ov003_0210fd6c_inline(UnkStruct_0210fc5c *a0, Vec3 a1) {
    a0->mUnk_1dc.x = a1.x;
    a0->mUnk_1dc.y = a1.y;
    a0->mUnk_1dc.z = a1.z;
}

struct Unkov003_02110478_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d5ca0_6 {
    /* 000 */ u8 mUnk_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x2c];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xc0];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unk0204f71cB_6 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_6 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_6 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_6 mUnk_04;
};

struct Unk02072638_5 {
    /* 00 */ struct Unkov003_021007a8 *mUnk_00;
    /* 04 */ struct Unkov003_0210e190C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210acc8B_3 {
    /* 000 */ struct Unkov003_0210acc8C *mUnk_00;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02072638_5 mUnk_1c;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x4];
    /* 044 */ s32 mUnk_44;
    /* 048 */ struct Unkov003_02112308B *mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0xc];
    /* 060 */ struct Unkov003_0210cbb4 *mUnk_60;
    /* 064 */ struct Unk0204f71c_6 mUnk_64;
    /* 23c */ u8 pad_23c[0x1c];
};

struct Unkov003_0210acc8_3 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unkov003_0210acc8B_3 mUnk_04;
    /* 25c */ u8 pad_25c[0x4];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x1dc];
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ s32 mUnk_448;
    /* 44c */ s32 mUnk_44c;
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov003_0210c22cE *mUnk_460;
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x1c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ u8 pad_488[0x34];
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ u8 pad_4c0[0x18];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210dfd4D_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210dfd4_4 {
    /* 000 */ u8 mUnk_00[0x18];
    /* 018 */ struct Unkov003_0210dfd4D_4 mUnk_18;
    /* 030 */ u8 pad_30[0x124];
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ u8 pad_164[0x2c];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

struct Unkov003_0210dfd4B_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210a16c_4 {
    /* 000 */ struct Unkov003_0210a16cB_2 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x8];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x12];
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x64];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 mUnk_b0[0x44];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x34];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6c];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unkov003_021007a8 *mUnk_1d8;
    /* 1dc */ struct Unkov003_0210dfd4B_4 mUnk_1dc;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ struct Unkov003_0211e4dc *mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ u8 pad_234[0x24];
    /* 258 */ struct Unkov003_0210acc8_3 mUnk_258;
    /* 734 */ u8 pad_734[0xc];
    /* 740 */ struct Unkov003_02110478_3 mUnk_740;
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ u8 pad_770[0x18];
    /* 788 */ s32 mUnk_788;
    /* 78c */ s32 mUnk_78c;
    /* 790 */ s32 mUnk_790;
    /* 794 */ s32 mUnk_794;
    /* 798 */ s32 mUnk_798;
    /* 79c */ s32 mUnk_79c;
    /* 7a0 */ u8 mUnk_7a0[0xf0];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ s32 mUnk_8a8;
    /* 8ac */ s32 mUnk_8ac;
    /* 8b0 */ s32 mUnk_8b0;
    /* 8b4 */ struct Unkov003_0210c22cD *mUnk_8b4;
    /* 8b8 */ u8 pad_8b8[0x10e];
    /* 9c6 */ u16 mUnk_9c6;
    /* 9c8 */ u8 pad_9c8[0x20];
    /* 9e8 */ s32 mUnk_9e8;
    /* 9ec */ s32 mUnk_9ec;
    /* 9f0 */ s32 mUnk_9f0;
    /* 9f4 */ s32 mUnk_9f4;
    /* 9f8 */ s16 mUnk_9f8;
    /* 9fa */ s16 mUnk_9fa;
    /* 9fc */ s16 mUnk_9fc;
    /* 9fe */ s16 mUnk_9fe;
    /* a00 */ u8 pad_a00[0x4];
    /* a04 */ s32 mUnk_a04;
    /* a08 */ s32 mUnk_a08;
    /* a0c */ s32 mUnk_a0c;
    /* a10 */ s32 mUnk_a10;
    /* a14 */ s32 mUnk_a14;
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ s32 mUnk_a2c;
    /* a30 */ struct Unkov003_0210fd6cC *mUnk_a30;
    /* a34 */ u8 pad_a34[0xe0];
    /* b14 */ s32 mUnk_b14;
    /* b18 */ s32 mUnk_b18;
    /* b1c */ s32 mUnk_b1c;
    /* b20 */ s32 mUnk_b20;
    /* b24 */ s32 mUnk_b24;
    /* b28 */ s32 mUnk_b28;
    /* b2c */ s32 mUnk_b2c;
    /* b30 */ s32 mUnk_b30;
    /* b34 */ s32 mUnk_b34;
    /* b38 */ u16 mUnk_b38;
    /* b3a */ u16 mUnk_b3a;
    /* b3c */ struct Unkov003_0210dfd4_4 mUnk_b3c;
};

struct Unkov003_0210a16cB_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 (*mUnk_54)(...);
};

void func_ov003_0210fd6c(UnkStruct_0210fc5c *a0, s32 a1) {
    if ((a0->mUnk_1e8 & 0x10000000) && !(a0->mUnk_1e8 & 0x8200000)) {
        ((UnkStruct_02065970 *) ((u8 *) a0 + 0x7a0))->func_02065a80(0xfffff);
    }
    switch (a0->mUnk_1d4) {
        case 7:
            func_ov003_021113a4((struct Unkov003_0210a16c_6 *) a0);
            func_ov003_021112d4((struct Unkov003_0210a16c_5 *) a0);
            a0->func_ov003_02111c24();
            a0->mUnk_1d4 = 0;
            break;
        case 8: {
            Vec3 a = a0->mUnk_1dc;

            a.z += a0->mUnk_76c;
            func_ov003_0210fd6c_inline(a0, a);
            break;
        }
        case 9: {
            Vec3 a = a0->mUnk_1dc;

            if (a.z > -0xf000 && a.z < 0x5000 && func_ov003_02111650((struct Unkov003_02111650Y *) a0) == 1) {
                func_ov003_0210d4b4((struct Unkov003_0210d4b4Z *) ((u8 *) data_ov003_02123148 + 0x18), 0, 0, 0x3c, 5);
            }
            a.z += a0->mUnk_76c;
            func_ov003_0210fd6c_inline(a0, a);
            break;
        }
        case 10:
            func_ov003_02110028((struct Unkov003_0210a16c_4 *) a0);
            break;
        case 12:
            func_ov003_0211019c((struct Unkov003_0211019cY *) a0);
            break;
        case 11:
            func_ov003_02110380((struct Unkov003_0210a16c_4 *) a0);
            break;
        case 13:
            func_ov003_02110478((struct Unkov003_0210a16c_4 *) a0);
            break;
        case 14:
            func_ov003_02110028((struct Unkov003_0210a16c_4 *) a0);
            break;
        case 15:
            func_ov003_021106e4((struct Unkov003_021106e4Z *) a0);
            break;
        case 16:
            func_ov003_02110a3c((struct Unkov003_0210a16c_5 *) a0);
            break;
    }
    if (a0->mUnk_1e8 & 0x1000) {
        return;
    }
    func_ov003_02111ac8((struct Unkov003_0210a16c_6 *) a0);
    func_ov003_02111bb8((struct Unkov003_0210a16c *) a0);
    func_ov003_02110f5c((struct Unkov003_02110f5cY *) a0);
    func_ov003_02110ad4((struct Unkov003_02110ad4Z *) a0);
    func_ov003_02110d1c((struct Unkov003_0210a16c *) a0);
    func_ov003_0210a6ac((struct Unkov003_0210a16c_2 *) a0, 0, 0);
    a0->UnkStruct_02109db8::func_v2(a1);
    if (a0->mUnk_1e8 & 1) {
        func_ov003_0210a704((struct Unkov003_0210a704 *) a0);
        a0->func_02053858_inline4(*(s32 *) ((u8 *) a0 + 0x230), *(s32 *) ((u8 *) a0 + 0x230));
    }
    ((UnkVirtuals *) ((u8 *) a0 + 0x258))->func_v0(a1);
    if ((a0->mUnk_1e8 & 0x1000000) && (a0->mUnk_1e8 & 0x20000000)) {
        func_ov003_0211175c((struct Unkov003_0210a16c_6 *) a0);
        a0->func_ov003_021118c8();
    }
    if (a0->mUnk_1e8 & 0x80) {
        ((UnkVirtuals *) &a0->mUnk_a30)->func_v2(a1);
    }
}

void func_ov003_02110028(struct Unkov003_0210a16c_4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    if ((a0->mUnk_1e8 & 1) != 0) {
        v1 = a0->mUnk_768 + 1;
        a0->mUnk_768 = v1;
        v2 = a0->mUnk_764;
        if (v1 >= v2) {
            a0->mUnk_768 = v2;
            a0->mUnk_1d4 = 1;
        }
        v3 = a0->mUnk_74c;
        a0->mUnk_1dc.mUnk_00 = v3 + a0->mUnk_768 * (a0->mUnk_758 - v3) / a0->mUnk_764;
        v4 = a0->mUnk_750;
        a0->mUnk_1dc.mUnk_04 = v4 + a0->mUnk_768 * (a0->mUnk_75c - v4) / a0->mUnk_764;
        v5 = a0->mUnk_754;
        a0->mUnk_1dc.mUnk_08 = v5 + a0->mUnk_768 * (a0->mUnk_760 - v5) / a0->mUnk_764;
        return;
    }
    *(u32 *) &a0->mUnk_1e8 = *(u32 *) &a0->mUnk_1e8 & ~0x40000000;
    if (a0->mUnk_760 != a0->mUnk_1dc.mUnk_08) {
        v6 = a0->mUnk_768 + 1;
        a0->mUnk_768 = v6;
        v7 = a0->mUnk_764;
        if (v6 >= v7) {
            a0->mUnk_768 = v7;
        }
        v8 = a0->mUnk_754;
        a0->mUnk_1dc.mUnk_08 = v8 + a0->mUnk_768 * (a0->mUnk_760 - v8) / a0->mUnk_764;
        if ((a0->mUnk_1e8 & 0x10000) == 0) {
            v9 = func_ov003_0210a634((struct Unkov003_0210a634 *) a0, (struct Unk0207178c *) &a0->mUnk_1dc);
            if (v9 <= 0 || v9 > 0x6000) {
                a0->mUnk_1e8 = a0->mUnk_1e8 | 0x40000000;
            }
            v10 = a0->mUnk_230;
            v11 = (s32) (((s64) v10 * v9 + 0x800) >> 12);
            a0->mUnk_214 = v11;
            a0->mUnk_160 = v11;
            a0->mUnk_164 = v11;
        }
    }
    if (((UnkVirtuals *) a0)->func_v13() == 0) {
        a0->mUnk_1d4 = 1;
    }
}

struct Unkov003_0211019cZ {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov003_0211019cY {
    /* 000 */ struct Unkov003_0211019cZ *mUnk_00;
    /* 004 */ s32 pad_04[87];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 pad_168[27];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[1];
    /* 1dc */ u8 mUnk_1dc[0x8];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[10];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 pad_218[6];
    /* 230 */ s32 mUnk_230;
    /* 234 */ s32 pad_234[326];
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 pad_76c[10];
    /* 794 */ s32 mUnk_794;
    /* 798 */ s32 mUnk_798;
};

struct Unkov003_0211019cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_0211019cW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: regs, sched: 37 words differ (first +0xc4)
void func_ov003_0211019c(struct Unkov003_0211019cY *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov003_0211019cX sp0;
    struct Unkov003_0211019cW sp8;

    v1 = a0->mUnk_768 + 1;
    a0->mUnk_768 = v1;
    v2 = a0->mUnk_764;
    if (v1 >= v2) {
        a0->mUnk_768 = v2;
        a0->mUnk_1d4 = 1;
    }
    v3 = a0->mUnk_760;
    v4 = a0->mUnk_754;
    if (v3 != v4 && (a0->mUnk_1e8 & 0x10000) == 0) {
        a0->mUnk_1e4 = v4 + a0->mUnk_768 * (v3 - v4) / a0->mUnk_764;
        v6 = (s32) (((s64) a0->mUnk_230 *
                         func_ov003_0210a634((struct Unkov003_0210a634 *) a0, (struct Unk0207178c *) a0->mUnk_1dc) +
                     0x800) >>
                    12);
        a0->mUnk_214 = v6;
        a0->mUnk_160 = v6;
        a0->mUnk_164 = v6;
    }
    v7 = (u16) ((a0->mUnk_768 << 0xf) / a0->mUnk_764) >> 4 << 1;
    v8 = -(s32) (((s64) ((s16 *) &data_0209cb44)[v7 + 1] * a0->mUnk_794 + 0x800) >> 12);
    v9 = (s32) (((s64) ((s16 *) &data_0209cb44)[v7] * a0->mUnk_798 + 0x800) >> 12);
    v10 = FX_Atan2Idx(a0->mUnk_75c - a0->mUnk_750, a0->mUnk_758 - a0->mUnk_74c) >> 4 << 1;
    func_02070dfc(&sp8, ((s16 *) &data_0209cb44)[v10], ((s16 *) &data_0209cb44)[v10 + 1]);
    sp0.mUnk_00 = a0->mUnk_74c +
                  ((s32) (((s64) sp8.mUnk_00 * v8 + 0x800) >> 12) + (s32) (((s64) sp8.mUnk_08 * v9 + 0x800) >> 12));
    sp0.mUnk_04 = a0->mUnk_750 +
                  ((s32) ((v8 * (s64) sp8.mUnk_04 + 0x800) >> 12) + (s32) ((v9 * (s64) sp8.mUnk_0c + 0x800) >> 12));
    ((UnkVirtuals *) a0)->func_v10(&sp0);
}

struct Unkov002_0210b5bc_29 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_30 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_30 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_30 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02013730_37 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8C_30 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_30 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_37 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_30 mUnk_148;
};

struct Unk02057ec8F_30 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_30 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_30 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_37 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_30 mUnk_148;
};

struct Unkov003_020e3874F_29 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_29 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_30 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_30 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_30 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_37 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_30 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_37 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_34 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02056300_30 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unkov002_020ec5d8_30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_30 {
    /* 000 */ struct Unkov002_020ec5d8_30 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_29 *mUnk_108;
    /* 10c */ struct Unk020b617c_29 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_29 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_30 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_31 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_31 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_29 *mUnk_08;
    /* 0c */ struct Unk020b617c_29 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_31 mUnk_58[1];
};

struct Unk02013d90_34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_35 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_35 {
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
    /* 088 */ struct Unk02052a1c_35 mUnk_88;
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

struct Unkov003_020f1e6c_36 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_36 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_36 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_36 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_36 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_35 mUnk_1f8;
};

struct Unk020b617c_29 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_31 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_30 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_34 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_34 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_36 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_30 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_30 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_29 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_30 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_30 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_29 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_30 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_30 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_29 mUnk_2230;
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

struct Unkov003_02110380Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_02110380(struct Unkov003_0210a16c_4 *a0) {
    struct V2 {
        s32 x, y;
    };
    s32 v1;
    struct Unkov003_02110380Z *v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_790 == 0) {
        func_ov003_02110f5c((struct Unkov003_02110f5cY *) a0);
        v1 = func_02023648(&data_020b6468, 0xf3);
        v2 = (Unkov003_02110380Z *) (((UnkVirtuals *) a0)->func_v11());
        V2 *vq = (V2 *) &v2->mUnk_00;
        V2 sp0 = *vq;
        sp0.y += 0x18000;
        func_02025dfc((struct Unk020b6468_2 *) &data_020b6468, 0xf3, v1, (void *) &sp0);
        func_02025e2c(&data_020b6468, 0xf3, v1, ((UnkVirtuals *) a0)->func_v21() + 1);
    }
    v4 = a0->mUnk_790 + 1;
    a0->mUnk_790 = v4;
    if (v4 == 0xf) {
        data_020b617c.func_0202208c(0x1c4);
        return;
    }
    if (v4 == 0x1e) {
        a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x40000000;
        return;
    }
    if (v4 < 0x3c) {
        return;
    }
    a0->mUnk_790 = 0;
    a0->mUnk_1d4 = 1;
}

struct Unk0207178cB_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov003_021007a8_2 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x2c];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x4];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ u8 pad_7c[0x4];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x4];
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ u8 pad_9c[0x4];
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ struct Unk0207178cB_2 mUnk_a4;
    /* 0d4 */ u8 pad_d4[0x30];
    /* 104 */ struct Unkov003_02100998 *mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ s32 mUnk_110;
    /* 114 */ u8 pad_114[0xc4];
    /* 1d8 */ struct Unkov003_021007a8_2 *mUnk_1d8;
};

struct Unkov003_02110478Z {
    /* 00 */ struct Unkov003_02110478_3 mUnk_00;
};

// non-matching: size, frame: 28 bytes smaller (0x130 vs 0x14c); 39 words differ (first +0x0)
struct P478 {
    s32 x, y;
};
static inline s32 len478(struct P478 p) {
    return func_02003108(p.x, p.y);
}
static inline void set478(s32 *d, struct Unkov003_02110478_3 v) {
    d[0] = v.mUnk_00;
    d[1] = v.mUnk_04;
    d[2] = v.mUnk_08;
}
s32 func_ov003_02110478(struct Unkov003_0210a16c_4 *a0) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov003_021007a8_2 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unkov003_02110478Z sp10;

    v1 = a0->mUnk_1d8->mUnk_20 != 0;
    if (v1 != 0) {
        return v1;
    }
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x1000;
    v2 = (Unkov003_021007a8_2 *) (a0->mUnk_1d8);
    struct P478 d = {a0->mUnk_740.mUnk_00 - v2->mUnk_24, a0->mUnk_740.mUnk_08 - v2->mUnk_2c};
    v9 = len478(d);
    v10 = (s16) ((s16) FX_Atan2Idx(-d.x, -d.y) - a0->mUnk_1d8->mUnk_5c);
    if (v10 < 0) {
        v10 = -v10;
    }
    if ((v10 <= 0x4000 || v9 <= 0x258000) && v9 <= 0x5dc000) {
        return 0x5dc000;
    }
    func_ov003_021112d4((struct Unkov003_0210a16c_5 *) a0);
    a0->mUnk_1e8 = a0->mUnk_1e8 | 1;
    set478((s32 *) &a0->mUnk_1dc, a0->mUnk_740);
    if ((*(u32 *) &a0->mUnk_1e8 & 0x800000) == 0) {
        a0->mUnk_1e8 &= ~0x40000000;
    } else {
        func_ov003_02111a40((struct Unkov003_0210a90c *) a0);
        a0->mUnk_1e8 |= 0x30000000;
    }
    a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x1000;
    a0->mUnk_14 = 0x1000;
    a0->mUnk_13c = 0x1f;
    a0->mUnk_1d4 = 1;
    return 1;
}

struct Unkov003_021105c4Z {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[1];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[344];
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ s32 pad_770[328];
    /* c90 */ s32 mUnk_c90;
    /* c94 */ s32 mUnk_c94;
    /* c98 */ s32 mUnk_c98;
    /* c9c */ s32 mUnk_c9c;
};

struct Unkov003_021105c4Y {
    /* 000 */ u8 pad_00[0x27a];
    /* 27a */ u16 mUnk_27a;
};

extern s16 data_0209db44;

// non-matching: frame, regs, order: push {r3, r4, r5, lr} vs {r4, r5, r6, lr}; data_0209cb44 pool word at +0x118 vs
// +0x114
void func_ov003_021105c4(struct Unkov003_021105c4Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    a0->mUnk_74c = a0->mUnk_1dc;
    a0->mUnk_750 = a0->mUnk_1e0;
    a0->mUnk_754 = a0->mUnk_1e4;
    v1 = a0->mUnk_76c * 0x1e;
    v2 = (*(struct Unkov003_021105c4Y **) &data_ov003_02123148)->mUnk_27a >> 4 << 1;
    s16 *tb = (s16 *) &data_0209cb44;
    v3 = tb[v2];
    v4 = tb[v2 + 1];
    a0->mUnk_758 = a0->mUnk_1dc - (s32) ((v3 * (s64) v1 + 0x800) >> 12);
    a0->mUnk_75c = a0->mUnk_1e0 - 0x80000;
    a0->mUnk_760 = a0->mUnk_1e4 - (s32) (((s64) v1 * v4 + 0x800) >> 12);
    a0->mUnk_750 = a0->mUnk_1e0 - (data_0209db44 << 6);
    a0->mUnk_764 = 0x3c;
    a0->mUnk_768 = 0;
    a0->mUnk_1e8 &= ~0x30400000;
    a0->mUnk_1e8 &= ~0xc0000;
    func_ov003_02111b78((struct Unkov003_0210a16c *) a0, 0, 0x3c);
    a0->mUnk_c90 = -1;
    a0->mUnk_c94 = a0->mUnk_1dc;
    a0->mUnk_c98 = a0->mUnk_1e0;
    a0->mUnk_c9c = a0->mUnk_1e4;
    a0->mUnk_c98 = -0x40000;
    a0->mUnk_1d4 = 0xf;
}
