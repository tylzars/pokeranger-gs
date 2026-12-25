#include "ov003/code_02112084.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02113810.h"
#include "main/code_02023108.h"
#include "code_020727d4.h"
#include "ov003/code_0210aa8c.h"
#include "code_020744a4.h"
#include "unk_virtuals.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_0210cff4.h"

void func_ov003_02112084(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 v1;
    UnkStruct_0211c94c *v2;
    s32 v3;

    v1 = (s32) a0 + 0x18;
    v2 = (UnkStruct_0211c94c *) (*(s32 *) ((u8 *) &data_ov003_02123148));
    v3 = v1 + ((s32) a1 << 5);
    *(s32 *) ((u8 *) v3 + 8) = a2;
    *(s32 *) ((u8 *) v1 + ((s32) a1 << 5)) = 0;
    func_ov003_02101b48(v2, a2);
    *(s32 *) ((u8 *) v3 + 0xc) = a3;
    *(s32 *) ((u8 *) v3 + 4) = 0;
    if (a3 >= 0) {
        func_ov003_02101b48(v2, a3);
    }
    *(s32 *) ((u8 *) v3 + 0x10) = a4;
    *(s32 *) ((u8 *) v3 + 0x14) = a5;
    *(s32 *) ((u8 *) v3 + 0x18) = a6;
    *(s32 *) ((u8 *) v3 + 0x1c) = a7;
}

struct Unk020b6468_15 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ u8 mUnk_e8[0x700];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unk02023088_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0x2];
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 pad_6e[0x8];
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
};

struct Unkov003_021120fcZ {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x26];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

struct Unkov003_021120fcY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk02023088_2 *func_02023088(...);

// non-matching: frame, regs, order: 12 words differ (first +0x14)
void func_ov003_021120fc(s32 a0, struct Unkov003_021120fcY a1) {
    struct Unkov003_021120fcZ sp0;

    func_02023088(&sp0);
    sp0.mUnk_02 = 0x23;
    sp0.mUnk_34 = a1.mUnk_00;
    sp0.mUnk_38 = a1.mUnk_04;
    sp0.mUnk_2c = 0;
    sp0.mUnk_30 = a1.mUnk_0c;
    sp0.mUnk_04 = a1.mUnk_08;
    ((s32(*)(...)) func_020237f0)(((struct Unk020b6468_15 *) &data_020b6468), &sp0);
}

struct Unkov003_02111e08B_3 {
    /* 000 */ struct Unkov003_02112160 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1cc];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x64];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x34];
    /* 294 */ s32 mUnk_294;
    /* 298 */ s32 mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ s32 mUnk_2a0;
};

struct Unkov003_02112160 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0xc];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov003_02112160Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x8];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 pad_10[7];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 pad_44[14];
};

struct Unkov003_02112160Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_02111e08B_3 *func_ov003_02111e08(...);
s32 func_ov003_021125a0(...);

// non-matching: regs, sched: 6 words differ (first +0x48)
void func_ov003_02112160(s32 a0, s32 a1, struct Unkov003_02112160Y a2) {
    struct Unkov003_02111e08B_3 *v1;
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
    struct Unkov003_02112160Z sp0;

    v1 = func_ov003_02111e08(a0);
    if (!v1) {
        return;
    }
    func_ov003_021125a0(v1);
    v1->mUnk_1d4 = 6;
    ((UnkVirtuals *) v1)->func_v10(&a2.mUnk_08);
    v2 = a2.mUnk_1c;
    v3 = a2.mUnk_10 + v2;
    v1->mUnk_294 = v2 + 0x3c;
    v4 = a2.mUnk_14;
    v1->mUnk_298 = v3;
    v1->mUnk_25c = v4;
    v1->mUnk_1e8 = v1->mUnk_1e8 | 0x200 | 0xa0000000;
    ((UnkVirtuals *) v1)->func_v6();
    ((struct Unk02023088_2 * (*) (...)) func_02023088)(&sp0);
    switch (a1) {
        case 0:
            sp0.mUnk_02 = 0x24;
            v1->mUnk_1f4 = 0x60000;
            break;
        case 1:
            sp0.mUnk_02 = 0x25;
            v1->mUnk_1f4 = 0x68000;
            break;
        case 2:
            sp0.mUnk_02 = 0x26;
            v1->mUnk_1f4 = 0x70000;
            break;
    }
    v5 = a2.mUnk_04;
    v6 = a2.mUnk_08;
    v7 = a2.mUnk_0c;
    v8 = a2.mUnk_18;
    v9 = a2.mUnk_10;
    v10 = a2.mUnk_1c;
    sp0.mUnk_34 = a2.mUnk_00;
    sp0.mUnk_38 = v5;
    sp0.mUnk_3c = v6;
    sp0.mUnk_40 = v7;
    sp0.mUnk_2c = 0;
    sp0.mUnk_30 = v8;
    sp0.mUnk_04 = v9;
    sp0.mUnk_0e = v10;
    v11 = ((s32(*)(...)) func_020237f0)(((struct Unk020b6468_15 *) &data_020b6468), &sp0);
    v1->mUnk_2a0 = sp0.mUnk_02;
    v1->mUnk_29c = v11;
}

UnkStruct_02111cf8::~UnkStruct_02111cf8() {}

struct Unk020a1e78_32 {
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

struct Unk02013730_71 {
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

struct Unkov003_02109db8B_4 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02109db8_3 *mUnk_0c;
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

struct Unkov003_0210bee0C_4 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_0210bee0B_4 *mUnk_0c;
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

struct Unkov003_0210bee0B_4 {
    /* 000 */ struct Unk020a1e78_32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_71 mUnk_b0;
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
    /* 148 */ struct Unkov003_0210bee0C_4 mUnk_148;
};

struct Unkov003_0210bee0_3 {
    /* 000 */ u8 pad_00[0x35c];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ s32 mUnk_364;
    /* 368 */ s32 mUnk_368;
    /* 36c */ u8 pad_36c[0x4];
    /* 370 */ s32 mUnk_370;
    /* 374 */ u8 pad_374[0x8];
    /* 37c */ struct Unkov003_0210bee0B_4 mUnk_37c;
    /* 550 */ u8 pad_550[0xc];
    /* 55c */ s32 mUnk_55c;
    /* 560 */ s32 mUnk_560;
    /* 564 */ u8 pad_564[0x4];
    /* 568 */ s32 mUnk_568;
    /* 56c */ u8 pad_56c[0xc];
    /* 578 */ u8 mUnk_578[0x288];
    /* 800 */ struct Unk020a1e78_32 *mUnk_800;
    /* 804 */ s32 mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ struct Unkov003_02109db8_3 *mUnk_80c;
    /* 810 */ u8 mUnk_810[0x188];
    /* 998 */ s32 mUnk_998;
};

struct Unkov003_02109db8_3 {
    /* 000 */ struct Unk020a1e78_32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_71 mUnk_b0;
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
    /* 148 */ struct Unkov003_02109db8B_4 mUnk_148;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0xc];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ struct Unk020a1e78_32 *mUnk_234;
    /* 238 */ s32 mUnk_238;
    /* 23c */ s32 mUnk_23c;
    /* 240 */ struct Unkov003_02109db8_3 *mUnk_240;
    /* 244 */ u8 pad_244[0x14];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x14];
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ u8 pad_28c[0x18];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4;
    /* 2b8 */ s32 mUnk_2b8;
    /* 2bc */ s32 mUnk_2bc;
    /* 2c0 */ u8 mUnk_2c0[0x7c];
    /* 33c */ struct Unkov003_0210bee0_3 mUnk_33c;
};

extern struct Unk020a1e78_32 data_ov003_0211d660;

UnkStruct_021122e0::UnkStruct_021122e0() {}

struct Unkov003_02110478_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d5ca0_16 {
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

struct Unk0204f71cB_16 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_16 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_16 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_16 mUnk_04;
};

struct Unk02072638_13 {
    /* 00 */ struct Unkov003_021007a8 *mUnk_00;
    /* 04 */ struct Unkov003_0210e190C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210acc8B_9 {
    /* 000 */ struct Unkov003_0210acc8C *mUnk_00;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02072638_13 mUnk_1c;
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
    /* 064 */ struct Unk0204f71c_16 mUnk_64;
    /* 23c */ u8 pad_23c[0x1c];
};

struct Unkov003_0210acc8_9 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unkov003_0210acc8B_9 mUnk_04;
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

struct Unkov003_0210dfd4D_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210dfd4_9 {
    /* 000 */ u8 mUnk_00[0x18];
    /* 018 */ struct Unkov003_0210dfd4D_9 mUnk_18;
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

struct Unkov003_0210dfd4B_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210a16c_9 {
    /* 000 */ struct Unkov003_0210a16cB *mUnk_00;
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
    /* 1dc */ struct Unkov003_0210dfd4B_11 mUnk_1dc;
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
    /* 258 */ struct Unkov003_0210acc8_9 mUnk_258;
    /* 734 */ u8 pad_734[0xc];
    /* 740 */ struct Unkov003_02110478_8 mUnk_740;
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
    /* b3c */ struct Unkov003_0210dfd4_9 mUnk_b3c;
};

struct Unkov003_02112308B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

s32 func_ov003_02112390(...);
s32 func_ov003_021125ec(...);
s32 func_ov003_0210a16c(...);

void func_ov003_02112308(struct Unkov003_0210a16c_9 *a0, s32 a1) {
    s32 v1;
    struct Unkov003_02112308B **v2;

    v1 = a0->mUnk_1d4;
    switch (v1) {
        case 2:
            func_ov003_02112390(a0);
            break;
        case 3:
            func_ov003_0211259c();
            break;
        case 6:
            func_ov003_02112524(a0);
            break;
    }
    func_ov003_0210a6ac((struct Unkov003_0210a16c_2 *) a0, 0, 0);
    func_ov003_021125ec(a0);
    func_ov003_0210a16c(a0, a1);
    if ((a0->mUnk_1e8 & 0x80) == 0) {
        return;
    }
    v2 = &a0->mUnk_258.mUnk_04.mUnk_48;
    ((UnkVirtuals *) v2)->func_v2(a1);
}

struct Unkov003_02112390Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[1];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_02112390Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02112390X {
    /* 000 */ struct Unkov003_02112390Z *mUnk_00;
    /* 004 */ s32 pad_04[75];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 pad_134[11];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 pad_168[28];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ struct Unkov003_02112390Y mUnk_1dc;
    /* 1e8 */ s32 pad_1e8[3];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 pad_1f8[13];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 pad_230[10];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 pad_25c[4];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 pad_270[1];
    /* 274 */ s32 mUnk_274;
    /* 278 */ u8 mUnk_278[0x8];
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 pad_284[141];
    /* 4b8 */ s32 mUnk_4b8;
};

struct Unkov003_02112390W {
    /* 00 */ struct Unkov003_02112390Y mUnk_00;
};

s32 func_ov003_021007a8(...);

// non-matching: size, frame: 8 bytes larger (0x19c vs 0x194); 31 words differ (first +0xc)
void func_ov003_02112390(struct Unkov003_02112390X *a0) {
    struct Unkov003_02112390W *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov003_02112390W sp14;
    struct Unkov003_02112390W sp8;
    s32 sp4;
    s32 sp0;

    v1 = &sp14;
    v1->mUnk_00 = a0->mUnk_1dc;
    ((s32(*)(...)) VEC_MultAdd)(a0->mUnk_258, a0->mUnk_278, v1, v1);
    a0->mUnk_258 = a0->mUnk_258 + a0->mUnk_274;
    sp8.mUnk_00 = sp14.mUnk_00;
    a0->mUnk_1dc.mUnk_00 = sp8.mUnk_00.mUnk_00;
    a0->mUnk_1dc.mUnk_04 = sp8.mUnk_00.mUnk_04;
    a0->mUnk_1dc.mUnk_08 = sp8.mUnk_00.mUnk_08;
    a0->mUnk_22c = ((s32(*)(...)) func_ov003_02100968)(a0->mUnk_1d8, &a0->mUnk_1dc);
    v2 = a0->mUnk_22c;
    v3 = (s32) ((0xa646e000 / (s64) v2));
    if (a0->mUnk_280 > 0 && (v4 = sp14.mUnk_00.mUnk_08) < 0) {
        v5 = a0->mUnk_26c;
        v6 = v4 - v5;
        if (v6 < 0) {
            v6 = -v6;
        }
        if (v5 < 0) {
            v5 = -v5;
        }
        v7 = v6 / (v5 >> 0xc);
        v3 = (s32) (((s64) v3 * v7 + 0x800) >> 12);
        a0->mUnk_4b8 = v3;
    }
    a0->mUnk_160 = v3;
    a0->mUnk_164 = v3;
    v8 = ((s32(*)(...)) func_ov003_02100998)(a0->mUnk_1d8, &sp14);
    a0->mUnk_130 = 0xc00 - (v8 >> 0xc);
    func_ov003_021007a8(a0->mUnk_1d8, &sp14, &sp4, &sp0);
    ((UnkVirtuals *) a0)->func_v9(sp4 << 0xc, sp0 << 0xc);
    if (v3 >= 0) {
        if (v8 < 0) {
            v8 = -v8;
        }
        if (v8 <= 0x400000 && func_ov003_021127bc(a0, (s32) (((s64) v3 * a0->mUnk_1f4 + 0x800) >> 12) + 0x20000) != 1) {
            return;
        }
    }
    ((UnkVirtuals *) a0)->func_v7();
}

void func_ov003_0211259c(void) {}

struct Unkov003_0210a90c_3 {
    /* 000 */ struct Unkov003_0210f810 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x120];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6a];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x1c];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ struct Unkov003_0211e4dc *mUnk_224;
    /* 228 */ u8 pad_228[0x4];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ u8 pad_234[0x24];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x4];
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ u8 pad_290[0x4b0];
    /* 740 */ s32 mUnk_740;
    /* 744 */ s32 mUnk_744;
    /* 748 */ s32 mUnk_748;
    /* 74c */ u8 pad_74c[0x20];
    /* 76c */ s32 mUnk_76c;
    /* 770 */ u8 pad_770[0x254];
    /* 9c4 */ u16 mUnk_9c4;
    /* 9c6 */ u16 mUnk_9c6;
    /* 9c8 */ u8 mUnk_9c8[0x38];
    /* a00 */ s32 mUnk_a00;
    /* a04 */ u8 pad_a04[0x214];
    /* c18 */ s32 mUnk_c18;
};

struct Unkov003_021125a0 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0xa4];
    /* 290 */ s32 mUnk_290;
    /* 294 */ u8 pad_294[0x10];
    /* 2a4 */ struct Unkov003_0210a90c_3 mUnk_2a4;
};

struct Unkov003_02122df4_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x54];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
};

extern struct Unkov003_02122df4_3 data_ov003_02122df4;

void func_ov003_021125a0(struct Unkov003_021125a0 *a0) {
    a0->mUnk_1d4 = 0;
    a0->mUnk_1e8 = 0;
    a0->mUnk_1e8 |= 0x100;
    a0->mUnk_290 = 0;
    ((s32 (*)(...)) func_ov003_0210b448)(&a0->mUnk_2a4, a0, &data_ov003_02122df4);
    a0->mUnk_2a4.mUnk_1e8 = a0->mUnk_2a4.mUnk_1e8 | 0x80000000;
    ((s32 (*)(...)) func_ov003_0210b4e0)(&a0->mUnk_2a4, 0x20);
}

struct Unkov003_021125ecZ {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[1];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_021125ecY {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_021125ecX {
    /* 000 */ struct Unkov003_021125ecZ *mUnk_00;
    /* 004 */ s32 pad_04[117];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ struct Unkov003_021125ecY mUnk_1dc;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[28];
    /* 25c */ s32 mUnk_25c;
};

struct Unkov003_021125ecW {
    /* 00 */ struct Unkov003_021125ecY mUnk_00;
};

struct Unkov003_021125ecV {
    /* 000 */ s32 pad_00[6];
    /* 018 */ u8 mUnk_18[0xe30];
    /* e48 */ s32 mUnk_e48;
};

s32 func_ov003_021126e8(...);

struct Unkov003_02112524 {
    /* 000 */ u8 pad_00[0x25c];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x30];
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ s32 mUnk_298;
};

void func_ov003_02112524(void *a0) {
    struct Unkov003_02112524 *v1 = (struct Unkov003_02112524 *) a0;

    s32 v2 = ++v1->mUnk_290;
    if (v2 >= v1->mUnk_298) {
        ((UnkVirtuals *) a0)->func_v7();
        return;
    }
    if (v2 <= v1->mUnk_294) {
        return;
    }
    struct Unkov003_021125ecV *v3 = (struct Unkov003_021125ecV *) data_ov003_02123148;

    if (func_ov003_021126e8((struct Unkov003_0210a16c_9 *) a0, (struct Unkov003_0210d198_10 *) v3->mUnk_18) != 1) {
        return;
    }
    ((s32(*)(...)) func_ov003_0210d4b4)(v3->mUnk_18, 0, 0, 0x3c, v1->mUnk_25c);
}

void func_ov003_021125ec(struct Unkov003_021125ecX *a0) {
    s32 v2;
    struct Unkov003_021125ecV *v3;
    s32 sp8;
    s32 sp4;

    if ((a0->mUnk_1e8 & 0x80000000) != 0) {
        return;
    }
    struct Vec3 spc = *(struct Vec3 *) &a0->mUnk_1dc;
    v2 = spc.z;
    v3 = (Unkov003_021125ecV *) (data_ov003_02123148);
    if (v2 <= -0x5000) {
        return;
    }
    if (v2 >= 0x5000) {
        return;
    }
    func_ov003_021007a8(a0->mUnk_1d8, (struct Unkov003_021125ecW *) &spc, &sp8, &sp4);
    ((UnkVirtuals *) a0)->func_v9(sp8 << 0xc, sp4 << 0xc);
    if ((v3->mUnk_e48 & 0x80) == 0) {
        return;
    }
    if (func_ov003_021126e8(a0, v3->mUnk_18) != 1) {
        return;
    }
    a0->mUnk_1e8 = (a0->mUnk_1e8 | 0x80000000) & ~2;
    ((s32(*)(...)) func_ov003_0210d4b4)(v3->mUnk_18, 0, 0, 0x3c, a0->mUnk_25c);
    ((UnkVirtuals *) a0)->func_v7();
}

struct Unk02001fa4_19 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_18 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_19 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_02102180_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x20];
    /* 30 */ u8 mUnk_30[0x20];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02102b7cB_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x58];
    /* 5c */ struct Unkov003_02102180_11 mUnk_5c;
};

struct Unkov003_02101e2c_12 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_02113f94B_10 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0x18];
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ s32 mUnk_38;
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ u8 pad_40[0x8];
    /* 0048 */ struct Unkov003_0210a16c_9 *mUnk_48;
    /* 004c */ u8 pad_4c[0x3d8];
    /* 0424 */ s32 mUnk_424;
    /* 0428 */ s32 mUnk_428;
    /* 042c */ s32 mUnk_42c;
    /* 0430 */ s32 mUnk_430;
    /* 0434 */ u8 pad_434[0x10];
    /* 0444 */ struct Unkov003_0210de04B *mUnk_444;
    /* 0448 */ u8 pad_448[0x1e0];
    /* 0628 */ s32 mUnk_628;
    /* 062c */ s32 mUnk_62c;
    /* 0630 */ s32 mUnk_630;
    /* 0634 */ u8 pad_634[0x26c];
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ u8 pad_8a8[0x1c8];
    /* 0a70 */ struct Unkov003_02101e2c_12 mUnk_a70;
    /* 0a98 */ struct Unkov003_02102b7cB_10 mUnk_a98;
    /* 0b54 */ u8 pad_b54[0x28];
    /* 0b7c */ struct Unk0200e470_18 mUnk_b7c;
    /* 0d68 */ u8 pad_d68[0x28c];
    /* 0ff4 */ s32 mUnk_ff4;
    /* 0ff8 */ u8 pad_ff8[0xcd8];
    /* 1cd0 */ s32 mUnk_1cd0;
    /* 1cd4 */ s32 mUnk_1cd4;
    /* 1cd8 */ u8 pad_1cd8[0x4];
    /* 1cdc */ s32 mUnk_1cdc;
};

struct Unkov003_0210d198_10 {
    /* 000 */ struct Unkov003_021044a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ u8 mUnk_b0[0x12c];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x28];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ u8 pad_264[0x10];
    /* 274 */ struct Unkov003_02113f94B_10 mUnk_274;
};

s32 func_ov003_021126e8(struct Unkov003_0210a16c_9 *a0, struct Unkov003_0210d198_10 *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a1->mUnk_1ec - a0->mUnk_1ec;
    v2 = a1->mUnk_1f0 - a0->mUnk_1f0;
    v3 = a1->mUnk_1f4 + a0->mUnk_1f4;
    v4 = 0;
    if ((v1 < 0 ? -v1 : v1) > v3) {
        return v4;
    }
    if ((v2 < 0 ? -v2 : v2) > v3) {
        return v4;
    }
    if ((s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12) <=
        (s32) (((s64) v3 * v3 + 0x800) >> 12)) {
        v4 = 1;
    }
    return v4;
}

struct Unkov003_02112784 {
    /* 000 */ u8 pad_00[0x1e8];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0xb8];
    /* 2a4 */ struct Unkov003_02112784C *mUnk_2a4;
};

struct Unkov003_02112784C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

s32 func_ov003_0210a200(...);

void func_ov003_02112784(struct Unkov003_02112784 *a0) {
    struct Unkov003_02112784C **v1;

    if ((a0->mUnk_1e8 & 0x20000000) != 0) {
        return;
    }
    func_ov003_0210a200(a0);
    if ((a0->mUnk_1e8 & 0x80) == 0) {
        return;
    }
    v1 = &a0->mUnk_2a4;
    ((UnkVirtuals *) v1)->func_v3();
}

static inline s32 func_ov003_021127bc_inline(Unk020031ac *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    if (a0->mUnk_00 >= a1 && a0->mUnk_00 < a1 + a3 && a0->mUnk_04 >= a2 && a0->mUnk_04 < a2 + a4) {
        return 1;
    }
    return 0;
}

s32 func_ov003_021127bc(void *a0, s32 a1) {
    UnkStruct_02109db8 *v1 = (UnkStruct_02109db8 *) a0;
    s32 v3 = a1 * 2 + 0x100000;
    s32 v4 = a1 * 2 + 0xc0000;
    s32 v2 = -a1;

    if ((v1->mUnk_1e8 & 0x40000000) != 0) {
        if (!func_ov003_021127bc_inline(v1->func_v11(), v2, v2, v3, v4)) {
            return 1;
        }
    } else if (func_ov003_021127bc_inline(v1->func_v11(), v2, v2, v3, v4)) {
        v1->mUnk_1e8 |= 0x40000000;
    }
    return 0;
}

s32 func_ov003_0210b418(...);

s32 func_ov003_02112888(s32 a0) {
    func_ov003_0210b418(a0 + 0x2a4);
    func_02010448((void **) a0);
    return a0;
}

s32 func_ov003_021128a8(s32 a0) {
    ((s32(*)(...)) func_ov003_0210b418)(a0 + 0x2a4);
    func_02010448((void **) a0);
    func_0200119c((void *) a0);
    return a0;
}

struct Unkov003_021128d0_4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

extern u8 data_ov003_0211d6d4[];

void func_ov003_021128d0(struct Unkov003_021128d0_4 *a0) {
    a0->mUnk_00 = data_ov003_0211d6d4;
    a0->mUnk_0c = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_10 = 0;
}

void func_ov003_021128f0(s32 a0) {}

s32 func_ov003_021128f4(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_021128d0::func_v2() {}

struct Unkov003_0211290c {
    /* 00 */ struct Unkov003_0211290cB *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_0211290cB {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

void func_ov003_0211290c(struct Unkov003_0211290c *a0) {
    ((UnkVirtuals *) a0)->func_v4();
    a0->mUnk_10 = 0;
}

s32 UnkStruct_021128d0::func_v3() {
    return 1;
}

void UnkStruct_021128d0::func_v4() {
    func_ov003_02112940(this);
}

void func_ov003_02112940(UnkStruct_021128d0 *a0) {
    struct Unk01ff8050B **v1;
    struct Unk01ff8050B **v2;

    v1 = a0->mUnk_0c;
    if (!v1) {
        return;
    }
    (*v1)->mUnk_18(v1);
    v2 = a0->mUnk_0c;
    if (v2) {
        if (v2) {
            (*v2)->mUnk_04(v2);
        }
        a0->mUnk_0c = 0;
    }
    a0->mUnk_0c = 0;
    a0->mUnk_04 = 0;
}

void func_ov003_02112994(UnkStruct_021128d0 *a0, s32 a1) {
    struct Unkov003_02112d98A *v1;
    struct Unkov003_02112d98A *v2;
    UnkStruct_02113aec *v3;
    UnkStruct_ov003_020d5eb8 *v4;
    UnkStruct_020d7914 *v5;
    UnkStruct_020d98c8 *v6;

    func_ov003_02112940(a0);
    a0->mUnk_04 = a1;
    switch (a1) {
        case 0:
            break;
        case 1:
            v1 = (struct Unkov003_02112d98A *) func_02001164(0x634);
            if (v1 != 0) {
                v1 = func_ov003_02112e44(v1);
            }
            a0->mUnk_0c = (struct Unk01ff8050B **) v1;
            break;
        case 2:
            v2 = (struct Unkov003_02112d98A *) func_02001164(0x634);
            if (v2 != 0) {
                v2 = func_ov003_02113920(v2);
            }
            a0->mUnk_0c = (struct Unk01ff8050B **) v2;
            break;
        case 3:
            v3 = (UnkStruct_02113aec *) func_02001164(0x68);
            if (v3 != 0) {
                v3 = func_ov003_02113aec(v3);
            }
            a0->mUnk_0c = (struct Unk01ff8050B **) v3;
            break;
        case 4:
            v4 = (UnkStruct_ov003_020d5eb8 *) func_02001164(0x253c);
            if (v4 != 0) {
                v4 = func_ov003_020d5eb8(v4);
            }
            a0->mUnk_0c = (struct Unk01ff8050B **) v4;
            break;
        case 5:
            v5 = (UnkStruct_020d7914 *) func_02001164(0x249c);
            if (v5 != 0) {
                v5 = func_ov003_020d7914(v5);
            }
            a0->mUnk_0c = (struct Unk01ff8050B **) v5;
            break;
        case 6:
            v6 = (UnkStruct_020d98c8 *) func_02001164(0x23e4);
            if (v6 != 0) {
                v6 = func_ov003_020d98c8(v6);
            }
            a0->mUnk_0c = (struct Unk01ff8050B **) v6;
            break;
    }
}

typedef s32 (*FN)(...);
s32 func_ov003_02112c34(...);

s32 func_ov003_02112a88(s32 a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) a0 + 0x10);
    if (v1 != 2 && v1 != 5 && (v1 = *(s32 *) ((u8 *) a0 + 0xc)) != 0) {
        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x1c))(v1);
    }
    func_ov003_02112c34(a0);
    return 1;
}

struct Unkov003_02112ac4 {
    /* 00 */ struct Unkov003_02112ac4B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unkov003_02112ac4 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_02112ac4B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

void func_ov003_02112ac4(struct Unkov003_02112ac4 *a0) {
    s32 v1;

    v1 = a0->mUnk_10;
    if (!(v1 != 2 && v1 != 5) || !(!(v1 == 5 || !(a0 = a0->mUnk_0c)))) {
        return;
    }
    a0->mUnk_00->mUnk_20(a0);
}

struct Unkov003_02112af0 {
    /* 00 */ struct Unkov003_02112af0B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unkov003_02112af0 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_02112af0B {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov003_02112af0(struct Unkov003_02112af0 *a0) {
    s32 v1;

    v1 = a0->mUnk_10;
    if (!(v1 != 2 && v1 != 5) || !(!(v1 == 5 || !(a0 = a0->mUnk_0c)))) {
        return;
    }
    a0->mUnk_00->mUnk_24(a0);
}

struct Unkov003_02112b1c {
    /* 00 */ struct Unkov003_02112b1cB *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unkov003_02112b1c *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_02112b1cB {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

void func_ov003_02112b1c(struct Unkov003_02112b1c *a0) {
    s32 v1;

    v1 = a0->mUnk_10;
    if (v1 != 2 && v1 != 5 && (a0 = a0->mUnk_0c)) {
        a0->mUnk_00->mUnk_28(a0);
    }
    if (*(vu16 *) 0x4000050 != 0) {
        return;
    }
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 5, 0xb, 0x1d, 2);
}

void func_ov003_02112b74(UnkStruct_021128d0 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_08;
    if (a1 == v1 || a1 == (v2 = a0->mUnk_04)) {
        return;
    }
    func_ov003_02112b94((struct Unkov003_02112b94Z *) a0, a1);
}

void func_ov003_02112b94(struct Unkov003_02112b94Z *a0, s32 a1) {
    s32 v1;
    void *v2;

    a0->mUnk_08 = a1;
    v1 = a0->mUnk_10;
    if (v1 == 2 || v1 == 5) {
        return;
    }
    v2 = &data_020b61b0;
    a0->mUnk_10 = 1;
    if (func_02022580((s32) v2, 1) != 0) {
        return;
    }
    func_02022538((s32) v2, 1, 0xf, 1);
}

void func_ov003_02112be4(UnkStruct_021128d0 *a0, s32 a1) {
    struct Unk01ff8050B **v1;
    struct Unk01ff8050B **v2;
    struct Unk01ff8050B **v3;

    func_ov003_02112994(a0, a1);
    v1 = a0->mUnk_0c;
    (*v1)->mUnk_0c(v1);
    v2 = a0->mUnk_0c;
    (*v2)->mUnk_10(v2);
    v3 = a0->mUnk_0c;
    (*v3)->mUnk_14(v3);
    a0->mUnk_08 = 0;
    a0->mUnk_10 = (struct Unk01ff8050B **) 0x5;
}
