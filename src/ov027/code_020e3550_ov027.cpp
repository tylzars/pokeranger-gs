#include "ov027/code_020e3550_ov027.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "ov027/code_020de078.h"
#include "ov027/code_020e03e4.h"
#include "ov027/code_020e28a4.h"
#include "ov027/code_020e4220.h"
#include "ov027/code_020db65c_types.h"

void func_ov027_020e3550(struct Unkov027_020e3460 *a0) {
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x21, 0);
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x21, 0xc);
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x22, 0);
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x22, 0xe);
    *(s32 *) ((u8 *) a0) = 2;
    ((UnkStruct_020dae58 *) (*(s32 *) ((u8 *) a0 + 8)))->func_ov027_020de098();
}

s32 func_ov027_020e35bc(s32 *a0) {
    return *a0 != 2;
}

s32 func_ov027_020e35d0(s32 *a0) {
    return func_02016db0((struct Unk02016db0Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x21);
}

s32 func_ov027_020e35e8(s32 *a0) {
    return func_02016db0((struct Unk02016db0Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x22);
}

struct Unkov027_020e348c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02062598 *mUnk_08;
    /* 0c */ struct Unk02016900 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

s32 func_ov027_020db608(...);

void func_ov027_020e3600(struct Unkov027_020e348c_2 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        case 1:
            v2 = a0->mUnk_04;
            if (v2 < 0x1e) {
                a0->mUnk_04 = v2 + 1;
                return;
            }
            ((UnkStruct_020dae58 *) a0->mUnk_08)->func_ov027_020db608(a0->mUnk_14, 0);
            func_ov027_020e3550((struct Unkov027_020e3460 *) a0);
            break;
        case 2:
            break;
    }
}

s32 func_ov027_020de150(...);

s32 func_ov027_020e3654(struct Unkov027_020e348c_2 *a0, s32 a1) {
    s32 v1;

    if (a0->mUnk_00 != 0) {
        return 0;
    }
    v1 = 1;
    switch (a1) {
        case 0x21:
            func_ov027_020de150(a0->mUnk_08, 0xf1);
            ((UnkStruct_020dae58 *) a0->mUnk_08)->func_ov027_020db608(v1, 0);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_0c, 0, 0x21, 0xd);
            ((UnkStruct_020dae58 *) a0->mUnk_08)->func_ov027_020de084(v1);
            a0->mUnk_10 = a0->mUnk_10 - 1;
            a0->mUnk_00 = v1;
            a0->mUnk_04 = 0;
            break;
        case 0x22:
            func_ov027_020de150(a0->mUnk_08, 0xf1);
            ((UnkStruct_020dae58 *) a0->mUnk_08)->func_ov027_020db608(v1, 0);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_0c, 0, 0x22, 0xf);
            ((UnkStruct_020dae58 *) a0->mUnk_08)->func_ov027_020de084(0);
            a0->mUnk_10 = a0->mUnk_10 + 1;
            a0->mUnk_00 = v1;
            a0->mUnk_04 = 0;
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

struct Unkov027_020e3748 *func_ov027_020e3748(struct Unkov027_020e3748 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0xd9;
    a0->mUnk_0c = 0;
    return a0;
}

void func_ov027_020e3764(void *a0) {}

void func_ov027_020e3768(struct Unkov027_020e3768Z *a0, void *a1, s32 a2) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
}

void func_ov027_020e3770(s32 a0, s32 a1, s32 a2) {
    *(s32 *) ((u8 *) a0 + 8) = a2;
    *(s32 *) ((u8 *) a0 + 0xc) = a1;
    if (a1 == 1) {
        func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, 4, 1);
        func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, 0x19, 0);
        return;
    }
    if (a1 == 2) {
        func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, 4, 0);
        func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, 0x19, 1);
        return;
    }
    if (a1 != 0) {
        return;
    }
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, 4, 0);
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, 0x19, 0);
}

void func_ov027_020e381c(s32 a0) {
    func_ov027_020e3770(a0, 0, 0xd9);
}

void func_ov027_020e3830(s32 a0) {
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, 4, 0);
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, 0x19, 0);
}

void func_ov027_020e3864(s32 a0) {
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, 4, 1);
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, 0x19, 1);
}

struct Unkov027_020e3898 {
    /* 00 */ struct Unk02062598 *mUnk_00;
    /* 04 */ struct Unk02016900 *mUnk_04;
    /* 08 */ s32 mUnk_08;
};

// non-matching: order: 11 words differ (first +0x14)
s32 func_ov027_020e3898(struct Unkov027_020e3898 *a0, s32 a1) {
    s32 v1;

    if (((s32(*)(...)) func_ov027_020e393c)(a0) != 0) {
        v1 = 1;
        if (a1 != 4) {
            if (a1 == 0x19) {
                ((s32(*)(...)) func_ov027_020de150)(a0->mUnk_00, 6);
                ((s32(*)(...)) func_02016c84)(a0->mUnk_04, 0, 0x19, v1);
                ((s32(*)(...)) func_ov027_020db608)(a0->mUnk_00, a0->mUnk_08, 0);
            } else {
                v1 = 0;
            }
        } else {
            ((s32(*)(...)) func_ov027_020de150)(a0->mUnk_00, 6);
            ((s32(*)(...)) func_02016c84)(a0->mUnk_04, 0, 4, v1);
            ((s32(*)(...)) func_ov027_020db608)(a0->mUnk_00, a0->mUnk_08, 0);
        }
        return v1;
    }
    return 0;
}

s32 func_ov027_020e393c(s32 a0) {
    if (func_02016db0((struct Unk02016db0Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, 0x19) != 0 ||
        func_02016db0((struct Unk02016db0Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, 4) != 0) {
        return 1;
    }
    return 0;
}

void func_ov027_020e3984(struct Unkov027_020e3984 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0xd9;
    a0->mUnk_24 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_2c = 0;
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
    a0->mUnk_38 = 0;
    a0->mUnk_3c = 9;
    a0->mUnk_40 = 0;
    a0->mUnk_44 = 0;
    a0->mUnk_48 = 0;
    a0->mUnk_4c = 0;
    a0->mUnk_50 = 0;
}

s32 func_ov027_020e39e8(s32 a0) {
    func_ov027_020e4a28((struct Unkov027_020dfe50 *) (a0 + 0x24));
    return a0;
}

struct Unkov002_0210b5bc_55 {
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

struct Unk0208cfc4_56 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_56 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_56 *mUnk_0c;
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

struct Unk02013730_78 {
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

struct Unk02057ec8C_56 {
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
    /* 064 */ struct Unk0208cfc4_56 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_78 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_56 mUnk_148;
};

struct Unk02057ec8F_56 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_56 *mUnk_0c;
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

struct Unk02057ec8D_56 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_78 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_56 mUnk_148;
};

struct Unkov003_020e3874F_55 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_55 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_56 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_56 mUnk_430;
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

struct Unk02057ec8_56 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_78 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_56 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_78 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_66 {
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

struct Unk02056300_56 {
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

struct Unkov002_020ec5d8_56 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_56 {
    /* 000 */ struct Unkov002_020ec5d8_56 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_55 *mUnk_108;
    /* 10c */ struct Unk020b617c_55 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_55 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_56 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_56 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_56 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_61 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_61 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_55 *mUnk_08;
    /* 0c */ struct Unk020b617c_55 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_61 mUnk_58[1];
};

struct Unk02013d90_66 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_77 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_77 {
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
    /* 088 */ struct Unk02052a1c_77 mUnk_88;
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

struct Unkov003_020f1e6c_71 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_71 {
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
    /* 07c */ struct Unkov003_020f1e6c_71 mUnk_7c[1];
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

struct Unk0204f2c4_71 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_71 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_77 mUnk_1f8;
};

struct Unk020b617c_55 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_61 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_56 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_66 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_66 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_71 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_56 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_56 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_55 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_56 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_56 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_55 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_56 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_56 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_55 mUnk_2230;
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

struct Unkov027_020dec64C_4 {
    /* 00 */ s32 **mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
};

struct Unkov027_020dfe50_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov027_020dec64C_4 mUnk_08;
};

struct Unkov027_020dec64B_3 {
    /* 0000 */ u8 pad_00[0x1fec];
    /* 1fec */ s32 mUnk_1fec;
    /* 1ff0 */ u8 pad_1ff0[0x4];
    /* 1ff4 */ s32 mUnk_1ff4;
    /* 1ff8 */ s32 mUnk_1ff8;
    /* 1ffc */ s32 mUnk_1ffc;
    /* 2000 */ struct Unkov027_020dfe50_4 mUnk_2000;
};

struct Unk02062598_3 {
    /* 0000 */ struct Unkov027_020dec64 *mUnk_00;
    /* 0004 */ u8 pad_04[0xc];
    /* 0010 */ u8 mUnk_10[0x3c0];
    /* 03d0 */ struct Unkov027_020dec64B_3 mUnk_3d0;
    /* 23e8 */ struct Unkov027_020e2994 *mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ struct Unkov027_020e2664 *mUnk_23fc;
    /* 2400 */ struct Unkov027_020e348c *mUnk_2400;
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ struct Unkov027_020e24ec *mUnk_2408;
    /* 240c */ struct Unkov027_020e8294 *mUnk_240c;
    /* 2410 */ s32 mUnk_2410;
    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ struct Unkov027_020e8de0 *mUnk_241c;
    /* 2420 */ s32 mUnk_2420;
    /* 2424 */ s32 mUnk_2424;
    /* 2428 */ s32 mUnk_2428;
    /* 242c */ s32 mUnk_242c[7];
    /* 2448 */ s32 mUnk_2448;
    /* 244c */ s32 mUnk_244c;
    /* 2450 */ s32 mUnk_2450;
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458;
    /* 245c */ s32 mUnk_245c;
    /* 2460 */ s32 mUnk_2460;
    /* 2464 */ s32 mUnk_2464;
    /* 2468 */ s32 mUnk_2468;
    /* 246c */ s32 mUnk_246c;
    /* 2470 */ s32 mUnk_2470;
};

struct Unkov027_020e4984_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov027_020e3ac0 **mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u32 mUnk_14;
};

struct Unkov027_020e3a00_4 {
    /* 00 */ struct Unk02062598_3 *mUnk_00;
    /* 04 */ struct Unk02016900_10 *mUnk_04;
    /* 08 */ struct Unk020b617c_55 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unkov027_020e4984_5 mUnk_24;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
};

struct Unkov026_020d9b04B_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d1d9c_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d9b04B_13 mUnk_04[1];
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unkov026_020e0330C_10 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02016900_10 *mUnk_0c;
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

struct Unk02016d6c_9 {
    /* 00 */ struct Unk0201a5f8 *mUnk_00;
    /* 04 */ u8 pad_04[0x1070];
};

struct Unkov026_020d7bb8_23 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_25 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_22 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_23 mUnk_04;
    /* 0c */ struct Unk0200d3f4_25 mUnk_0c;
};

struct Unk0200a988_17 {
    /* 00 */ struct Unk020b617c_55 *mUnk_00;
    /* 04 */ struct Unk020b617c_55 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02016900_10 *mUnk_2c;
    /* 30 */ struct Unkov026_020ded50_22 mUnk_30;
};

struct Unkov026_020e4520C_9 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk02013730_78 mUnk_08;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ u8 pad_54[0x24];
    /* 0078 */ s32 mUnk_78;
    /* 007c */ u16 mUnk_7c;
    /* 007e */ u8 pad_7e[0x2];
    /* 0080 */ s32 mUnk_80;
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ u8 pad_8c[0x8];
    /* 0094 */ s32 mUnk_94;
    /* 0098 */ u8 pad_98[0x4];
    /* 009c */ s32 mUnk_9c;
    /* 00a0 */ struct Unkov026_020e0330C_10 mUnk_a0;
    /* 012c */ u8 pad_12c[0xa0];
    /* 01cc */ s32 mUnk_1cc;
    /* 01d0 */ u8 pad_1d0[0xfe4];
    /* 11b4 */ struct Unk02016d6c_9 mUnk_11b4[1];
    /* 2228 */ struct Unk0201a5f8 *mUnk_2228;
    /* 222c */ u8 pad_222c[0x90];
    /* 22bc */ struct Unk0201b7f8 *mUnk_22bc;
    /* 22c0 */ u8 pad_22c0[0x20];
    /* 22e0 */ struct Unk0200a988_17 mUnk_22e0;
    /* 2338 */ struct Unkov026_020defc4C **mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ struct Unkov026_020defc4C **mUnk_2344;
    /* 2348 */ s32 mUnk_2348;
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ s32 mUnk_2350;
    /* 2354 */ s32 mUnk_2354;
    /* 2358 */ s32 mUnk_2358;
    /* 235c */ s32 mUnk_235c;
    /* 2360 */ s32 mUnk_2360;
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368;
    /* 2369 */ u8 pad_2369[0x1];
    /* 236a */ u16 mUnk_236a;
    /* 236c */ u16 mUnk_236c;
    /* 236e */ u8 pad_236e[0x2];
    /* 2370 */ struct Unkov028_020dd188 *mUnk_2370;
    /* 2374 */ struct Unkov026_020e1f38C **mUnk_2374;
    /* 2378 */ s32 mUnk_2378;
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ s32 mUnk_2380;
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ u8 mUnk_2388[0x58];
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ struct Unkov026_020d1d9c_14 mUnk_2400;
    /* 2424 */ u8 pad_2424[0x150];
};

struct Unkov026_020e4520B_9 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unkov026_020e4520C_9 mUnk_20;
};

struct Unkov026_020e1f38_10 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov026_020e4520B_9 mUnk_14;
};

struct Unk02016900_10 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20[0x54];
    /* 74 */ struct Unkov026_020e1f38_10 mUnk_74;
};

s32 func_ov027_020e41d4(...);
s32 func_ov027_020e4220(...);

// non-matching: frame, regs, order: 45 words differ (first +0x0)
void func_ov027_020e3a00(struct Unkov027_020e3a00_4 *a0, struct Unk02062598_3 *a1, struct Unk02016900_10 *a2,
                         struct Unk020b617c_55 *a3, s32 a4) {
    s32 v1 __attribute__((aligned(4)));
    u8 sp0;
    s32 x1;

    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    a0->mUnk_0c = a4;
    a0->mUnk_10 = a4 + 5;
    a0->mUnk_14 = a4 + 0xa;
    a0->mUnk_18 = a4 + 0xe;
    a0->mUnk_1c = a4 + 0x12;
    a0->mUnk_20 = a4 + 0xd9;
    v1 = a4 % 2 == 0 ? 0 : 4;
    func_ov027_020e41d4(a0, a4 + v1, 1);
    func_ov027_020e4220(a0, a4 + v1, 1);
    switch (a0->mUnk_24.mUnk_04) {
        case 0:
            break;
        default:
            while (a0->mUnk_24.mUnk_04 != 0) {
                sp0 = 0;
                *(u8 *) &x1 = 0;
                ((s32(*)(...)) func_ov027_020e4984)(&a0->mUnk_24, 1, x1);
            }
            break;
    }
    a0->mUnk_40 = 0;
    a0->mUnk_3c = 9;
}

struct Unkov027_020e3ac0_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

s32 func_ov027_020e4100(...);

// non-matching: size, frame: 28 bytes smaller (0xfc vs 0x118); 59 words differ (first +0x0)
void func_ov027_020e3ac0(struct Unkov027_020e3a00_4 *a0) {
    s32 v1;
    u32 v2;
    struct Unkov027_020e3ac0_2 *v3;
    struct Unkov027_020e3ac0_2 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v11;
    s32 v12;
    u8 sp0;
    s32 x1;

    v1 = a0->mUnk_40;
    if (v1 == 0) {
        a0->mUnk_3c = 9;
        if (a0->mUnk_24.mUnk_04 == 0) {
            return;
        }
        if (a0->mUnk_50 != 0) {
            return;
        }
        v2 = a0->mUnk_24.mUnk_00;
        v3 = (Unkov027_020e3ac0_2 *) (a0->mUnk_24
                                          .mUnk_08[(u32) (a0->mUnk_24.mUnk_0c + v2 / 0x33) % a0->mUnk_24.mUnk_14]);
        v4 = &v3[v2 % 0x33];
        v5 = v4->mUnk_04;
        v6 = v4->mUnk_10;
        v7 = v3[v2 % 0x33].mUnk_00;
        sp0 = 0;
        *(u8 *) &x1 = 0;
        v8 = v5;
        struct Unk020031ac w = *(struct Unk020031ac *) &v4->mUnk_08;
        v11 = v6;
        ((s32(*)(...)) func_ov027_020e4984)(&a0->mUnk_24, 1, x1);
        a0->mUnk_3c = v7;
        a0->mUnk_40 = v5;
        v12 = w.mUnk_04;
        a0->mUnk_44 = w.mUnk_00;
        a0->mUnk_48 = v12;
        a0->mUnk_4c = v6;
        func_ov027_020e4100(a0);
        return;
    }
    a0->mUnk_40 = v1 - 1;
}

s32 func_ov027_020e3bd8(struct Unkov027_020e3bd8 *a0) {
    return a0->mUnk_50;
}

void func_ov027_020e3be0(struct Unkov027_020e3be0 *a0) {
    a0->mUnk_50 = 0;
}

s32 func_ov027_020e3bec(struct Unkov027_020e3becZ *a0) {
    return a0->mUnk_20;
}

s32 func_ov027_020e3bf4(struct Unkov027_020e3bf4 *a0) {
    return a0->mUnk_0c;
}

s32 func_ov027_020e3bfc(struct Unkov027_020e3bfc *a0) {
    if (func_02017408((struct Unk02016c84Y *) a0->mUnk_04, 0, a0->mUnk_0c) == 0x10 &&
        func_020174a8((struct Unk02016c84Y *) a0->mUnk_04, 0, a0->mUnk_0c) == 0x88) {
        return 1;
    }
    return 0;
}

// non-matching: order: 9 words differ (first +0xc8)
s32 func_ov027_020e3c40(struct Unkov027_020e3a00_4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = ((s32(*)(...)) func_02017408)(a0->mUnk_04, 0, a0->mUnk_0c);
    v2 = ((s32(*)(...)) func_020174a8)(a0->mUnk_04, 0, a0->mUnk_0c);
    v3 = 0xf;
    switch (v1) {
        case 0xf0:
            switch (v2) {
                case 0x28:
                    v3 = 0;
                    break;
                case 0x68:
                    v3 = 2;
                    break;
                case 0x88:
                    v3 = 3;
                    break;
                case 0x48:
                    v3 = 1;
                    break;
            }
            break;
        case 0x100:
            switch (v2) {
                case 0x28:
                    v3 = 4;
                    break;
                case 0x68:
                    v3 = 6;
                    break;
                case 0x88:
                    v3 = 7;
                    break;
                case 0x48:
                    v3 = 5;
                    break;
            }
            break;
        case 0x10:
            if (v2 <= 0x48) {
                if (v2 < 0x48) {
                    v4 = v3 - 0x27;
                    if (v2 <= v4) {
                        if (v2 == v4) {
                            v3 = 0xc;
                        }
                    } else if (v2 == 0x28) {
                        v3 = 8;
                    }
                } else {
                    v3 = 9;
                }
            } else {
                switch (v2) {
                    case 0x68:
                        v3 = 0xa;
                        break;
                    case 0xc0:
                        v3 = 0xd;
                        break;
                    case 0x88:
                        v3 = 0xb;
                        break;
                }
            }
            break;
    }
    return v3;
}

s32 func_ov027_020e3d68(struct Unkov027_020e3becZ *a0) {
    return func_02016cd0((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, *(s32 *) ((u8 *) a0 + 0xc)) == 0;
}

s32 func_ov027_020e3d90(struct Unkov027_020e3becZ *a0) {
    return func_02016cd0((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, *(s32 *) ((u8 *) a0 + 0xc)) == 1;
}

void func_ov027_020e3db8(struct Unkov027_020e3becZ *a0, s32 a1) {
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, *(s32 *) ((u8 *) a0 + 0xc), a1 != 0);
}

struct Unkov027_020e3de0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov027_020e3de0Y {
    /* 00 */ struct Unkov027_020e3de0Z mUnk_00;
};

s32 func_ov027_020e40a4(...);

// non-matching: sched: 2 words differ (first +0x2c)
void func_ov027_020e3de0(void *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov027_020e3de0Y sp8;

    sp8.mUnk_00.mUnk_08 = a3;
    sp8.mUnk_00.mUnk_00 = a1;
    sp8.mUnk_00.mUnk_04 = a2;
    func_ov027_020e40a4(a0, 0, 1, sp8.mUnk_00);
}

struct Unkov027_020e3e24Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov027_020e3e24Y {
    /* 00 */ struct Unkov027_020e3e24Z mUnk_00;
};

void func_ov027_020e3e24(void *a0) {
    struct Unkov027_020e3e24Y sp8;

    sp8.mUnk_00.mUnk_00 = 0;
    sp8.mUnk_00.mUnk_04 = 0;
    sp8.mUnk_00.mUnk_08 = 0;
    func_ov027_020e40a4(a0, 1, 0, sp8.mUnk_00);
}

struct Unkov027_020e3e6cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov027_020e3e6cY {
    /* 00 */ struct Unkov027_020e3e6cZ mUnk_00;
};

void func_ov027_020e3e6c(void *a0, s32 a1) {
    struct Unkov027_020e3e6cY sp8;

    sp8.mUnk_00.mUnk_00 = 0;
    sp8.mUnk_00.mUnk_04 = 0;
    sp8.mUnk_00.mUnk_08 = 0;
    func_ov027_020e40a4(a0, 2, a1, sp8.mUnk_00);
}

struct Unkov027_020e3eb8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov027_020e3eb8Y {
    /* 00 */ struct Unkov027_020e3eb8Z mUnk_00;
};

void func_ov027_020e3eb8(void *a0, s32 a1) {
    struct Unkov027_020e3eb8Y sp8;

    sp8.mUnk_00.mUnk_04 = 0;
    sp8.mUnk_00.mUnk_08 = 0;
    sp8.mUnk_00.mUnk_00 = a1;
    func_ov027_020e40a4(a0, 3, 1, sp8.mUnk_00);
}

struct Unkov027_020e3f00Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov027_020e3f00Y {
    /* 00 */ struct Unkov027_020e3f00Z mUnk_00;
};

void func_ov027_020e3f00(void *a0, s32 a1, s32 a2) {
    struct Unkov027_020e3f00Y sp8;

    sp8.mUnk_00.mUnk_08 = 0;
    sp8.mUnk_00.mUnk_04 = a2;
    sp8.mUnk_00.mUnk_00 = a1;
    func_ov027_020e40a4(a0, 4, 0, sp8.mUnk_00);
    func_ov027_020e40a4(a0, 5, a2, sp8.mUnk_00);
}

void func_ov027_020e3f70(void *a0) {
    func_ov027_020e3fb0(a0, 0);
}

void func_ov027_020e3f80(struct Unkov027_020e7710Z *a0) {
    func_ov027_020e3fb0(a0, 2);
}

void func_ov027_020e3f90(void *a0) {
    func_ov027_020e3fb0(a0, 1);
}

void func_ov027_020e3fa0(struct Unkov027_020e6e70Z *a0) {
    func_ov027_020e3fb0(a0, 3);
}

struct Unkov027_020e3fb0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov027_020e3fb0Y {
    /* 00 */ struct Unkov027_020e3fb0Z mUnk_00;
};

void func_ov027_020e3fb0(void *a0, s32 a1) {
    struct Unkov027_020e3fb0Y sp8;

    sp8.mUnk_00.mUnk_04 = 0;
    sp8.mUnk_00.mUnk_08 = 0;
    sp8.mUnk_00.mUnk_00 = a1;
    func_ov027_020e40a4(a0, 6, 0, sp8.mUnk_00);
}

struct Unkov027_020e3ff8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov027_020e3ff8Y {
    /* 00 */ struct Unkov027_020e3ff8Z mUnk_00;
};

void func_ov027_020e3ff8(void *a0, s32 a1) {
    struct Unkov027_020e3ff8Y sp8;

    sp8.mUnk_00.mUnk_04 = 0;
    sp8.mUnk_00.mUnk_08 = 0;
    sp8.mUnk_00.mUnk_00 = a1;
    func_ov027_020e40a4(a0, 7, 0, sp8.mUnk_00);
}

void func_ov027_020e4040(struct Unkov027_020e42c0Z *a0) {
    func_ov027_020e42c0(a0, 0);
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, *(s32 *) ((u8 *) a0 + 0xc), 0);
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, *(s32 *) ((u8 *) a0 + 0x14), 0);
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, *(s32 *) ((u8 *) a0 + 0x18), 0);
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), 0, *(s32 *) ((u8 *) a0 + 0x1c), 0);
}

struct Unkov027_020e40a4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov027_020e40a4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

// non-matching: size, frame: 8 bytes smaller (0x54 vs 0x5c); 11 words differ (first +0x4)
void func_ov027_020e40a4(s32 a0, s32 a1, s32 a2, struct Unkov027_020e40a4Y a3) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    u8 sp0;
    struct Unkov027_020e40a4Z sp4;
    s32 x1;

    v1 = a3.mUnk_00;
    v2 = a3.mUnk_04;
    v3 = a3.mUnk_08;
    sp4.mUnk_00 = a1;
    sp4.mUnk_04 = a2;
    sp4.mUnk_08 = v1;
    sp4.mUnk_0c = v2;
    sp4.mUnk_10 = v3;
    sp0 = 0;
    *(u8 *) &x1 = 0;
    ((s32(*)(...)) func_ov027_020e4408)(a0 + 0x24, &sp4, x1);
}

s32 func_ov027_020e4350(...);

void func_ov027_020e4100(struct Unkov027_020e3a00_4 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_3c;
    switch (v1) {
        case 2:
            break;
        case 0:
            ((s32(*)(...)) func_ov027_020e42c0)(a0, a0->mUnk_44);
            a0->mUnk_20 = a0->mUnk_48;
            func_ov027_020e4350(a0, a0->mUnk_4c);
            break;
        case 1:
            a0->mUnk_50 = 1;
            break;
        case 3:
            v2 = a0->mUnk_44;
            ((s32(*)(...)) func_ov027_020e41d4)(a0, v2, 1);
            ((s32(*)(...)) func_ov027_020e4220)(a0, v2, 1);
            break;
        case 4:
            ((s32(*)(...)) func_ov027_020e41d4)(a0, a0->mUnk_44, a0->mUnk_48);
            break;
        case 5:
            ((s32(*)(...)) func_ov027_020e4220)(a0, a0->mUnk_44, a0->mUnk_48);
            break;
        case 6:
            ((s32(*)(...)) func_02016c84)(a0->mUnk_04, 0, a0->mUnk_0c, a0->mUnk_44);
            break;
        case 7:
            ((s32(*)(...)) func_ov027_020db608)(a0->mUnk_00, a0->mUnk_44, 0);
            break;
    }
}

extern s32 data_ov027_020ea2ec[];

// non-matching: size: 4 bytes smaller (0x48 vs 0x4c); 11 words differ (first +0xc)
void func_ov027_020e41d4(struct Unkov027_020e3a00_4 *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = data_ov027_020ea2ec[(a1 << 1) + 1] + 5;
    ((s32(*)(...)) func_020175b4)(a0->mUnk_04, 0, a0->mUnk_10, data_ov027_020ea2ec[a1 << 1] + 8, v1, a2);
}
