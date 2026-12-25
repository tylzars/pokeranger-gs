#include "ov002/code_020e4224.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02022580.h"
#include "main/code_02056bc8.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_02106254.h"
#include "unk_virtuals.h"

struct Unkov002_020e4224Z *func_ov002_020e4224(s32 a0) {
    struct Unkov002_020e4224Z *v1 = 0;

    if (((struct Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_32[data_020bd32c.mUnk_04].mUnk_00 >= 0x2a &&
        a0 == 0x21) {
        v1 = data_ov002_0212147a;
    } else {
        for (u32 i = 0; i < 0xa; i++) {
            if (a0 == data_ov002_02121444[i].mUnk_00) {
                v1 = &data_ov002_02121444[i];
                break;
            }
        }
    }
    return v1;
}

struct Unkov003_02113da0B_9 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02113da0_9 *mUnk_0c;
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

struct Unk02013730_53 {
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

struct Unkov003_02113da0_9 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ struct Unk020b617c *mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ struct Unk020a1e78 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x18];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ u8 pad_50[0x60];
    /* 0b0 */ struct Unk02013730_53 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ u8 pad_104[0x1c];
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
    /* 148 */ struct Unkov003_02113da0B_9 mUnk_148;
    /* 1d4 */ u8 mUnk_1d4[0x94];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274[8];
    /* 294 */ s32 mUnk_294;
    /* 298 */ u8 pad_298[0x188];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

struct Unk020020a4_9 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ struct Unk020a1e78 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk020a1e78 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ struct Unk02018574 *mUnk_38;
    /* 3c */ struct Unkov003_02113da0_9 mUnk_3c;
};

struct Unkov002_020e4298 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk020020a4_9 mUnk_18;
};

extern u8 data_ov002_0212142c[];

struct Unkov002_020e4298 *func_ov002_020e4298(struct Unkov002_020e4298 *a0) {
    a0->mUnk_00 = data_ov002_0212142c;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    ((struct Unk020020a4_9 * (*) (...)) func_020020a4)(&a0->mUnk_18);
    a0->mUnk_18.mUnk_18 = 0;
    return a0;
}

// non-matching: size, frame: 4 bytes larger (0x1cc vs 0x1c8); 24 words differ (first +0x0)
void UnkStruct_020e4298::func_v0(UnkStruct_020d3fe4 *a1) {
    struct Unkov002_020f7764Z *v1;
    struct Unkov002_020e4224Z *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    *(s32 *) ((u8 *) this + 8) = 0;
    *(s32 *) ((u8 *) ((s32) a1) + 0x1f64) = 0xcbaff;
    v1 = (struct Unkov002_020f7764Z *) (*(s32 *) ((u8 *) ((s32) a1) + 0x1f1c));
    *(s32 *) ((u8 *) this + 0x58) = (s32) v1;
    func_ov002_020f7764(v1, 0x7fca, -1);
    func_0201df04((UnkStruct_020b4da4 *) data_020b4da4, 0,
                  *(u16 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) ((s32) a1) + 0x1f1c) + 0x838) + 0x2e));
    if ((u16) (*(u16 *) ((u8 *) ((s32) a1) + 0x22b8) + 0xfffe) <= 1) {
        v2 = func_ov002_020e4224(*(u8 *) ((u8 *) ((UnkStruct_0203f3b8 *) &data_020b7954)
                                              ->func_0203f478(*(s32 *) ((u8 *) ((s32) a1) + 0x1f30)) +
                                          1));
        if (v2 != 0) {
            *(s32 *) ((u8 *) this + 0x5c) = *(s16 *) ((u8 *) v2 + 2);
            *(s32 *) ((u8 *) this + 0x60) = *(s16 *) ((u8 *) v2 + 4);
        } else {
            *(s32 *) ((u8 *) this + 0x5c) = -1;
            *(s32 *) ((u8 *) this + 0x60) = 0;
        }
    } else {
        *(s32 *) ((u8 *) this + 0x5c) = -1;
        *(s32 *) ((u8 *) this + 0x60) = 0;
    }
    v3 = *(s32 *) ((u8 *) this + 0x5c);
    v4 = 1;
    if (v3 >= 0) {
        func_0201cccc((void *) data_020b4da4, (struct Unk02026704Y *) 0x100010e, 0x16, 0, v4, 0, 1, 1, 0);
        v5 = 1;
    } else {
        func_0201cccc((void *) data_020b4da4, (struct Unk02026704Y *) 0x100010e, 0x11, 0, v6, 0, 1, 1, 0);
        v5 = 0;
    }
    *(s32 *) ((u8 *) this + 4) = v5;
    func_0205c4b0(&data_020bd32c, 0, *(s16 *) ((u8 *) *(s32 *) ((u8 *) this + 0x58) + 0x85c));
    func_0205c4b0(&data_020bd32c, 1, 0);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) ((s32) a1) + 0x1f48) + 0x18) = 1;
    func_ov002_021068a8((UnkStruct_02106564 *) (*(s32 *) ((u8 *) ((s32) a1) + 0x1f48)), 3, 0, 1, 0);
    v7 = ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) ((s32) a1)) + 0x2c))(((s32) a1), -1);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v7) + 0x8c))(v7);
    *(s32 *) ((u8 *) this + 0x6c) = 0;
}

struct Unkov002_020e449c {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4c];
    /* 58 */ struct Unkov002_020ea54cB_6 *mUnk_58;
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 mUnk_6c;
};

struct Unkov003_0211e4dc_95 {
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

struct Unkov002_020e449cB {
    /* 0000 */ struct Unkov002_020e449cC *mUnk_00;
    /* 0004 */ u8 pad_04[0x1e30];
    /* 1e34 */ struct Unkov003_0211e4dc_95 mUnk_1e34;
    /* 1e6c */ u8 pad_1e6c[0x38];
    /* 1ea4 */ struct Unkov003_0211e4dc_95 mUnk_1ea4;
    /* 1edc */ u8 pad_1edc[0x6c];
    /* 1f48 */ struct Unkov002_02129980 *mUnk_1f48;
};

struct Unkov002_020ea54cB_6 {
    /* 000 */ struct Unkov002_020dcee0B *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x10];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x104];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x6];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020dc6d4C *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x220];
    /* 804 */ struct Unkov002_020ea54cC *mUnk_804;
    /* 808 */ u8 pad_808[0x30];
    /* 838 */ struct Unkov002_020dcee0C *mUnk_838;
    /* 83c */ u8 pad_83c[0x24];
    /* 860 */ s32 mUnk_860;
};

struct Unkov003_02115bac_32 {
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

struct Unk020c15a8_31 {
    /* 000 */ struct Unkov002_0210d3ecD_11 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_32 mUnk_28;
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

struct Unk02012ae0_55 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_55 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_54 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_55 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_55 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_54 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_55 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_54 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_55 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_55 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_55 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_54 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_95 mUnk_260;
    /* 298 */ struct Unk02012ae0_55 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk0202815c_23 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ struct Unk020260d0 *mUnk_18[84];
    /* 168 */ s32 mUnk_168[84];
    /* 2b8 */ struct Unk02026468 **mUnk_2b8[21];
    /* 30c */ struct Unk02026468B **mUnk_30c[20];
    /* 35c */ s32 mUnk_35c[41];
    /* 400 */ struct Unk02001fa4_55 mUnk_400;
};

struct Unk020b6468_23 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ struct Unk0202815c_23 mUnk_e8;
    /* 79c */ u8 pad_79c[0x4c];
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

struct Unkov002_020e449cC {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov002_0210d3ecD_11 {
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

struct Unkov002_02126138B_5 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 (*mUnk_1c)(...);
};

extern struct Unkov002_02126138B_5 *data_ov002_02126138;
s32 func_ov002_020ea54c(...);
s32 func_0200e920(...);
s32 func_0200e978(...);
s32 func_02028fb4(...);

// non-matching: regs: 15 words differ (first +0x4)
void func_ov002_020e449c(struct Unkov002_020e449c *a0, struct Unkov002_020e449cB *a1) {
    struct Unkov002_020ea54cB_6 *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_58;
    if (v1) {
        v2 = a0->mUnk_08;
        if (v2 != 0) {
            v3 = v1->mUnk_1c;
            func_ov002_020ea54c(((UnkVirtuals *) a1)->func_v13(-1), v1);
            ((s32(*)(...)) func_0205ca38)((&data_020bd32c), a0->mUnk_58->mUnk_08);
            (*(struct Unk020c15a8_31 *) &data_ov002_0212981c)
                .mUnk_00->mUnk_14(((struct Unk020c15a8_31 *) &data_ov002_0212981c), a0->mUnk_58);
            func_0200e920(&a1->mUnk_1e34, v3);
        }
    }
    a0->mUnk_58 = 0;
    ((s32(*)(...)) func_02012ae0)(&data_ov002_02126138);
    func_0200e978(&a1->mUnk_1ea4);
    if (a0->mUnk_6c != 0) {
        func_02028fb4(((struct Unk020b6468_23 *) &data_020b6468), 0x7e);
        a0->mUnk_6c = 0;
    }
    ((s32(*)(...)) func_ov002_021068a8)(a1->mUnk_1f48, 1, 0, 1, 0);
}
