#include "ov003/code_0210c32c.h"
#include "code_0206cb98.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_0210dc60.h"
#include "main/code_02003060.h"
#include "ov003/code_021106e4.h"
#include "unk_virtuals.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02109db8.h"

const struct Unkov003_0210c870 data_ov003_021197b0[2] = {{1, 0}, {20, 0}};
const struct Unkov003_0210c870 data_ov003_021197b4[2] = {{1, 1}, {21, 3}};
const struct Unkov003_0210c870 data_ov003_021197b8[2] = {{1, 0}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_021197bc[2] = {{1, 0}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_021197c0[2] = {{1, 1}, {21, 1}};
const struct Unkov003_0210c870 data_ov003_021197c4[3] = {{2, 0}, {23, 3}, {24, 3}};
const struct Unkov003_0210c870 data_ov003_021197ca[3] = {{2, 0}, {13, 1}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_021197d0[3] = {{2, 1}, {21, 3}, {22, 2}};
const struct Unkov003_0210c870 data_ov003_021197d6[3] = {{2, 0}, {20, 1}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_021197dc[3] = {{2, 0}, {21, 3}, {20, 0}};
const struct Unkov003_0210c870 data_ov003_021197e2[3] = {{2, 0}, {23, 1}, {24, 1}};
const struct Unkov003_0210c870 data_ov003_021197e8[3] = {{2, 0}, {15, 1}, {20, 0}};
const struct Unkov003_0210c870 data_ov003_021197ee[3] = {{2, 0}, {23, 3}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_021197f4[3] = {{2, 0}, {23, 1}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_021197fa[3] = {{2, 0}, {23, 1}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_02119800[3] = {{2, 0}, {23, 3}, {24, 3}};
const struct Unkov003_0210c870 data_ov003_02119806[3] = {{2, 0}, {23, 3}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_0211980c[3] = {{2, 0}, {23, 1}, {24, 1}};
const struct Unkov003_0210c870 data_ov003_02119812[3] = {{2, 1}, {21, 1}, {22, 0}};
const struct Unkov003_0210c870 data_ov003_02119818[3] = {{2, 0}, {21, 3}, {22, 3}};
const struct Unkov003_0210c870 data_ov003_0211981e[3] = {{2, 0}, {21, 1}, {20, 0}};
const struct Unkov003_0210c870 data_ov003_02119824[4] = {{2, 0}, {21, 1}, {22, 1}, {0, 0}};
const struct Unkov003_0210c870 *data_ov003_0211d324[11] = {data_ov003_021197e8, data_ov003_021197ca, data_ov003_021197bc, data_ov003_02119824, data_ov003_0211981e, data_ov003_02119818, data_ov003_021197dc, data_ov003_0211980c, data_ov003_021197fa, data_ov003_02119800, data_ov003_02119806};
const struct Unkov003_0210c870 *data_ov003_0211d350[11] = {data_ov003_021197b0, data_ov003_021197b8, data_ov003_021197d6, data_ov003_02119812, data_ov003_021197c0, data_ov003_021197d0, data_ov003_021197b4, data_ov003_021197e2, data_ov003_021197f4, data_ov003_021197c4, data_ov003_021197ee};

void func_ov003_0210c32c(void *a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) a0 + 0x258);
    switch (v1) {
        case 4:
            func_ov003_0210d1f0((struct Unkov003_0210d1f0Y *) a0);
            break;
        case 2:
            if (func_ov003_0210d054(a0) == 1) {
                *(s32 *) ((u8 *) a0 + 0x258) = 3;
            }
            break;
        case 0xc:
            func_ov003_02101c74((UnkStruct_0211dda0 *) (*(s32 *) ((u8 *) &data_ov003_02123148)));
            break;
        case 0xb:
            func_ov003_0210d338((struct Unkov003_0210d338Y *) a0);
            break;
        case 8:
            if (*(s32 *) ((u8 *) a0 + 0x25c) == 0) {
                *(s32 *) ((u8 *) a0 + 0x258) = 0;
            }
            break;
        case 0:
        case 1:
        case 3:
        case 5:
        case 6:
        case 7:
        case 9:
        case 0xa:
        default:
            func_ov003_02101ce0((UnkStruct_0211dda0 *) (*(s32 *) ((u8 *) &data_ov003_02123148)));
            break;
    }
    func_ov003_0210dea8((struct Unkov003_0210a16c *) a0);
    func_ov003_0210c534(a0);
    func_ov003_0210dd68((struct Unkov003_0210dc38Z *) a0);
}

struct Unkov003_0210c3ecZ {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unkov003_0210c3ecY {
    /* 000 */ s32 pad_00[150];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 pad_260[6];
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 pad_27c[11];
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 pad_2ac[4];
    /* 2bc */ struct Unkov003_0210c3ecZ *mUnk_2bc;
    /* 2c0 */ s32 pad_2c0[375];
    /* 89c */ s32 mUnk_89c;
};

struct Unkov003_0210c3ecX {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_0210c3ecW {
    /* 000 */ s32 pad_00[913];
    /* e44 */ s32 mUnk_e44;
    /* e48 */ s32 pad_e48[3];
    /* e54 */ struct Unkov003_0210c3ecX *mUnk_e54;
};

s32 func_ov003_0210c91c(...);
s32 func_ov003_0210c5ac(...);
s32 func_ov003_0210cbb4(...);
s32 func_ov003_0210c9dc(...);

void func_ov003_0210c3ec(struct Unkov003_0210c3ecY *a0) {
    s32 v1;
    struct Unkov003_0210c3ecW *v2;

    v1 = a0->mUnk_258;
    v2 = (*(struct Unkov003_0210c3ecW **) &data_ov003_02123148);
    switch (v1) {
        case 1:
            ((s32(*)(...)) func_ov003_02101c74)(v2);
            func_ov003_0210c91c(a0);
            ((UnkStruct_0210bee0 *) a0)->func_ov003_0210ccd8();
            func_ov003_0210c5ac(a0);
            break;
        case 6:
            a0->mUnk_258 = 7;
        case 7:
            func_ov003_0210c91c(a0);
            ((UnkStruct_0210bee0 *) a0)->func_ov003_0210ccd8();
            func_ov003_0210c5ac(a0);
            break;
        case 5:
            if (func_ov003_0210cbb4(a0) == 1) {
                a0->mUnk_258 = 0;
                a0->mUnk_2bc->mUnk_1d4 = 7;
                a0->mUnk_25c = 0;
                v2->mUnk_e44 = 3;
            }
            break;
        case 2:
            if (((s32(*)(...)) func_ov003_0210d054)(a0) == 1) {
                a0->mUnk_258 = 3;
            }
            break;
        case 8:
            if (a0->mUnk_25c == 0) {
                a0->mUnk_258 = 0;
            }
            break;
        case 9:
            if (((s32(*)(...)) func_ov003_0210d9d8)(a0, a0->mUnk_2a8) == 1) {
                a0->mUnk_258 = 0;
            } else {
                v2->mUnk_e54->mUnk_34 = a0->mUnk_278;
            }
            break;
        case 0xa:
            if (func_ov003_0210c9dc(a0) == 1) {
                a0->mUnk_258 = 0;
            }
            break;
        case 0:
        case 3:
        case 4:
        default:
            ((s32(*)(...)) func_ov003_02101ce0)(v2);
            break;
    }
    ((s32(*)(...)) func_ov003_0210c534)(a0);
    a0->mUnk_89c = 0;
}

void func_ov003_0210c534(void *a0) {
    s32 v1;

    if (*(s32 *) ((u8 *) a0 + 0x890) == 1) {
        v1 = *(s32 *) ((u8 *) a0 + 0x228);
        if (v1 != 0x100000 && v1 != 0x400000) {
            return;
        }
        if (*(s32 *) ((u8 *) a0 + 0xa8) != 0x12000) {
            return;
        }
        data_020b617c.func_0202208c(0x1c5);
        return;
    }
    if (*(s32 *) ((u8 *) a0 + 0x228) != 0x100000) {
        return;
    }
    if (func_0206cc18(0, 0x1c6) != 0) {
        return;
    }
    data_020b617c.func_0202208c(0x1c6);
}

void UnkStruct_0210bee0::func_ov003_0210c5ac() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    if ((*(s32 *) ((u8 *) this + 0x89c)) != 0) {
        v1 = (*(s32 *) ((u8 *) this + 0x258));
        if (v1 == 1) {
            v2 = (*(s32 *) ((u8 *) this + 0x890));
            if (v2 == 1 && (*(s32 *) ((u8 *) this + 0x264)) > 0x8000) {
                (*(s32 *) ((u8 *) this + 0x89c)) = 0;
            }
        }
    }
    v3 = (*(s32 *) ((u8 *) this + 0x898));
    if (v3 != 0) {
        if ((*(s32 *) ((u8 *) this + 0x228)) == 0x100000) {
            v4 = (*(s32 *) ((u8 *) this + 0x8a0));
            if (v3 == 1) {
                if (v4 != 3) {
                    (*(s32 *) ((u8 *) this + 0x8a4)) = 3;
                }
                return;
            }
            if (v4 != 5) {
                (*(s32 *) ((u8 *) this + 0x8a4)) = 5;
            }
            return;
        }
        v5 = (*(s32 *) ((u8 *) this + 0x8a0));
        if (v5 != 3 && v5 != 5 && v5 != 0) {
            (*(s32 *) ((u8 *) this + 0x8a4)) = 0;
        }
        return;
    }
    v6 = (*(s32 *) ((u8 *) this + 0x89c));
    if (v6 != 0) {
        if ((*(s32 *) ((u8 *) this + 0x228)) != 0x80000) {
            return;
        }
        v7 = (*(s32 *) ((u8 *) this + 0x8a0));
        if (v6 == 1) {
            if (v7 != 7) {
                (*(s32 *) ((u8 *) this + 0x8a4)) = 7;
            }
            return;
        }
        if (v7 != 9) {
            (*(s32 *) ((u8 *) this + 0x8a4)) = 9;
        }
        return;
    }
    v8 = (*(s32 *) ((u8 *) this + 0x8a0));
    if (v8 == 3) {
        if (v8 != 4) {
            (*(s32 *) ((u8 *) this + 0x8a4)) = 4;
        }
        return;
    }
    if (v8 == 5) {
        if (v8 != 6) {
            (*(s32 *) ((u8 *) this + 0x8a4)) = 6;
        }
        return;
    }
    if (v8 == 7) {
        if (v8 != 8) {
            (*(s32 *) ((u8 *) this + 0x8a4)) = 8;
        }
        return;
    }
    if (v8 != 9) {
        return;
    }
    if (v8 != 0xa) {
        (*(s32 *) ((u8 *) this + 0x8a4)) = 0xa;
    }
}

struct Unkov003_02110478_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d5ca0_14 {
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

struct Unk0204f71cB_14 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_14 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_14 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_14 mUnk_04;
};

struct Unk02072638_12 {
    /* 00 */ struct Unkov003_021007a8 *mUnk_00;
    /* 04 */ struct Unkov003_0210e190C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210acc8B_8 {
    /* 000 */ struct Unkov003_0210acc8C *mUnk_00;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02072638_12 mUnk_1c;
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
    /* 064 */ struct Unk0204f71c_14 mUnk_64;
    /* 23c */ u8 pad_23c[0x1c];
};

struct Unkov003_0210acc8_8 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unkov003_0210acc8B_8 mUnk_04;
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

struct Unkov003_0210dfd4D_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210dfd4_8 {
    /* 000 */ u8 mUnk_00[0x18];
    /* 018 */ struct Unkov003_0210dfd4D_8 mUnk_18;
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

struct Unkov003_0210dfd4B_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210a16c_8 {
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
    /* 1dc */ struct Unkov003_0210dfd4B_10 mUnk_1dc;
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
    /* 258 */ struct Unkov003_0210acc8_8 mUnk_258;
    /* 734 */ u8 pad_734[0xc];
    /* 740 */ struct Unkov003_02110478_7 mUnk_740;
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
    /* b3c */ struct Unkov003_0210dfd4_8 mUnk_b3c;
};


// non-matching: regs, order: 12 words differ (first +0x0)
void func_ov003_0210c6e4(struct Unkov003_0210a16c *a0, s32 a1) {
    a0->mUnk_8a0 = a1;
    a0->mUnk_8a8 = 0;
    a0->mUnk_8a4 = -1;
    func_ov003_0210c870(
        (s32) a0, (s32) (a0->mUnk_890 == 1 ? data_ov003_0211d350 : data_ov003_0211d324)[a0->mUnk_8a0]);
}

struct Unkov003_0210c870B {
    /* 0 */ u8 mUnk_00_0 : 5;
    /* 0 */ u8 mUnk_00_5 : 3;
    /* 1 */ u8 mUnk_01_0 : 3;
};

void func_ov003_0210c870(s32 a0, s32 a1) {
    UnkStruct_0210bee0 *v1 = (UnkStruct_0210bee0 *) a0;
    struct Unkov003_0210c870B *v2 = (struct Unkov003_0210c870B *) a1;

    if (v1->mUnk_8a8 < v2[0].mUnk_00_0) {
        v1->mUnk_1e8 &= ~0x1000000;
    } else {
        v1->mUnk_8a8 = v2[0].mUnk_00_0 - 1;
        v1->mUnk_1e8 |= 0x1000000;
    }
    v1->func_v5(1 << v2[v1->mUnk_8a8 + 1].mUnk_00_0, 0);
    if ((v2[v1->mUnk_8a8 + 1].mUnk_01_0 & 2) != 0) {
        func_02010968(v1, 0);
    } else {
        func_02010968(v1, 0x8000);
    }
}

void func_ov003_0210c724(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v6;
    s32 v5;

    a3 = *(s32 *) ((u8 *) a0 + 0x890) == 1 ? (s32) data_ov003_0211d350 : (s32) data_ov003_0211d324;
    v1 = *(s32 *) ((u8 *) a3 + (*(s32 *) ((u8 *) a0 + 0x8a0) << 2));
    if ((*(s32 *) ((u8 *) a0 + 0x1e8) & 0x1000000) == 0) {
        v2 = *(s32 *) ((u8 *) a0 + 0x8a8) + 1;
        if (((u32) (*(u8 *) ((u8 *) v1 + (v2 << 1) + 1) << 0x1d) >> 0x1d & 1) != 0) {
            if ((*(s32 *) ((u8 *) a0 + 0x2c) == 1 ? *(s32 *) ((u8 *) a0 + 0xac) : *(s32 *) ((u8 *) a0 + 0x24) == 0) ==
                1) {
                (*(s32 *) ((u8 *) a0 + 0x8a8))++;
            }
        } else {
            *(s32 *) ((u8 *) a0 + 0x8a8) = v2;
        }
        func_ov003_0210c870(a0, v1);
        return;
    }
    v3 = *(s32 *) ((u8 *) a0 + 0x8a4);
    if (v3 < 0) {
        return;
    }
    v4 = *(s32 *) ((u8 *) a3 + (v3 << 2));
    if (((u32) (*(u8 *) ((u8 *) v4 + 1) << 0x1d) >> 0x1d & 1) != 0) {
        if ((*(s32 *) ((u8 *) a0 + 0x2c) == 1 ? *(s32 *) ((u8 *) a0 + 0xac) : *(s32 *) ((u8 *) a0 + 0x24) == 0) == 0) {
            return;
        }
    }
    *(s32 *) ((u8 *) a0 + 0x1e8) &= ~0x1000000;
    *(s32 *) ((u8 *) a0 + 0x8a0) = *(s32 *) ((u8 *) a0 + 0x8a4);
    *(s32 *) ((u8 *) a0 + 0x8a4) = -1;
    v5 = 0;
    *(s32 *) ((u8 *) a0 + 0x8a8) = v5;
    v6 = *(s32 *) ((u8 *) a0 + 0x228);
    v7 = (u32) (*(u8 *) ((u8 *) v4) << 0x1b) >> 0x1b;
    if (v7 > 0) {
        do {
            v5++;
            if (v6 == 1 << ((u32) (*(u8 *) ((u8 *) v4 + (v5 << 1)) << 0x1b) >> 0x1b)) {
                *(s32 *) ((u8 *) a0 + 0x8a8) = v5;
                break;
            }
        } while (v5 < v7);
    }
    func_ov003_0210c870(a0, v4);
}

struct Unkov003_0210c91cZ {
    /* 000 */ s32 pad_00[151];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ s32 pad_264[7];
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 pad_284[1];
    /* 288 */ s32 mUnk_288;
};

void func_ov003_0210c91c(struct Unkov003_0210c91cZ *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;
    s32 v6;
    s32 v7;

    v1 = a0->mUnk_262 >> 4 << 1;
    v2 = a0->mUnk_25c;
    v3 = data_0209cb44[v1];
    v4 = data_0209cb44[v1 + 1];
    v5 = (s64) v2 * v4;
    a0->mUnk_280 = a0->mUnk_280 - (s32) (((s64) v2 * v3 + 0x800) >> 12);
    a0->mUnk_288 = a0->mUnk_288 - (s32) ((v5 + 0x800) >> 12);
    v6 = a0->mUnk_280;
    if (v6 < -0x1100000) {
        a0->mUnk_280 = -0x1100000;
    } else if (v6 > 0x1100000) {
        a0->mUnk_280 = 0x1100000;
    }
    v7 = a0->mUnk_288;
    if (v7 < -0xcc0000) {
        a0->mUnk_288 = -0xcc0000;
        return;
    }
    if (v7 > 0xcc0000) {
        a0->mUnk_288 = 0xcc0000;
    }
}

struct Unkov003_0210c9dcZ {
    /* 000 */ s32 pad_00[151];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ s32 pad_264[4];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 pad_278[2];
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 pad_284[1];
    /* 288 */ s32 mUnk_288;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ s32 mUnk_290;
};

struct Unkov003_0210c9dcY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_0210c9dc(struct Unkov003_0210c9dcZ *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov003_0210c9dcY sp0;

    v1 = 0;
    v2 = a0->mUnk_262 >> 4 << 1;
    v3 = a0->mUnk_25c;
    a0->mUnk_280 = a0->mUnk_280 - (s32) (((s64) v3 * (((s16 *) &data_0209cb44)[v2]) + 0x800) >> 12);
    a0->mUnk_288 = a0->mUnk_288 - (s32) ((((s64) v3 * (((s16 *) &data_0209cb44)[v2 + 1])) + 0x800) >> 12);
    v7 = a0->mUnk_280;
    v8 = v1 - 0x1100000;
    if (v7 < v8) {
        a0->mUnk_280 = v8;
        v1 = 1;
    } else if (v7 > 0x1100000) {
        a0->mUnk_280 = 0x1100000;
        v1 = 1;
    }
    v9 = a0->mUnk_288;
    if (v9 < -0xcc0000) {
        a0->mUnk_288 = -0xcc0000;
        v1 = 1;
    } else if (v9 > 0xcc0000) {
        a0->mUnk_288 = 0xcc0000;
        v1 = 1;
    }
    v10 = a0->mUnk_290 - a0->mUnk_288;
    sp0.mUnk_00 = a0->mUnk_28c - a0->mUnk_280;
    sp0.mUnk_04 = v10;
    if (func_020031ac((struct Unk020031ac *) &sp0) >= a0->mUnk_274) {
        v1 = 1;
    }
    return v1;
}

struct Unkov003_02102f1cB_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_16 {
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

struct Unk0200e470_15 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_16 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_02102180_8 {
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

struct Unkov003_02102b7cB_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x58];
    /* 5c */ struct Unkov003_02102180_8 mUnk_5c;
};

struct Unkov003_02101e2c_9 {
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

struct Unkov003_02113f94B_7 {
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
    /* 0048 */ struct Unkov003_0210a16c_8 *mUnk_48;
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
    /* 0a70 */ struct Unkov003_02101e2c_9 mUnk_a70;
    /* 0a98 */ struct Unkov003_02102b7cB_7 mUnk_a98;
    /* 0b54 */ u8 pad_b54[0x28];
    /* 0b7c */ struct Unk0200e470_15 mUnk_b7c;
    /* 0d68 */ u8 pad_d68[0x28c];
    /* 0ff4 */ s32 mUnk_ff4;
    /* 0ff8 */ u8 pad_ff8[0xcd8];
    /* 1cd0 */ s32 mUnk_1cd0;
    /* 1cd4 */ s32 mUnk_1cd4;
    /* 1cd8 */ u8 pad_1cd8[0x4];
    /* 1cdc */ s32 mUnk_1cdc;
};

struct Unkov003_0210d198_7 {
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
    /* 274 */ struct Unkov003_02113f94B_7 mUnk_274;
};

struct Unkov003_02100a38_6 {
    /* 0000 */ u8 mUnk_00[0x18];
    /* 0018 */ struct Unkov003_0210d198_7 mUnk_18;
    /* 1f6c */ u8 pad_1f6c[0x2bc];
    /* 2228 */ struct Unkov003_0212653c *mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x20];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ u8 pad_2254[0x20];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ s16 mUnk_227c;
    /* 227e */ s16 mUnk_227e;
    /* 2280 */ s32 mUnk_2280;
    /* 2284 */ u8 pad_2284[0x80];
    /* 2304 */ s32 mUnk_2304;
    /* 2308 */ s32 mUnk_2308;
    /* 230c */ s32 mUnk_230c;
    /* 2310 */ struct Unkov003_02102f1cB_7 mUnk_2310[4];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ u8 pad_2338[0x78];
    /* 23b0 */ struct Unkov003_02116990B *mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ u8 pad_23d0[0xac];
    /* 247c */ s32 mUnk_247c;
};

struct Unkov003_0210df78_2 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unkov003_0210df78B *mUnk_0c;
    /* 010 */ u8 pad_10[0x180];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ u16 mUnk_1a0;
    /* 1a2 */ u8 pad_1a2[0x2];
};

struct Unkov003_0210caf0_2 {
    /* 000 */ struct Unkov003_0210caf0B *mUnk_00;
    /* 004 */ u8 pad_04[0x1e4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x20];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x48];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ s16 mUnk_262;
    /* 264 */ u8 pad_264[0x1c];
    /* 280 */ s32 mUnk_280;
    /* 284 */ u8 pad_284[0x4];
    /* 288 */ s32 mUnk_288;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ s32 mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ u8 pad_2ac[0x10];
    /* 2bc */ struct Unkov003_0210a16c_8 *mUnk_2bc;
    /* 2c0 */ u8 pad_2c0[0x5d8];
    /* 898 */ s32 mUnk_898;
    /* 89c */ u8 pad_89c[0x2a0];
    /* b3c */ struct Unkov003_0210df78_2 mUnk_b3c;
};

struct Unkov003_02123148_8 {
    /* 00 */ struct Unkov003_02100a38_6 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

struct Unkov003_0210caf0B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

void func_ov003_0210caf0(struct Unkov003_0210caf0_2 *a0) {
    struct Unkov003_0210a16c_8 *v1;
    struct Unkov003_02100a38_6 *v2;

    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x80000000;
    v1 = a0->mUnk_2bc;
    v1->mUnk_1d4 = 6;
    v1->mUnk_1e8 = v1->mUnk_1e8 | 0x8000000;
    func_ov003_02110dac((struct Unkov003_0210a16c *) v1, 0, 0x14);
    func_ov003_02110ce8((struct Unkov003_0210a16c *) v1, 0, 0x14);
    a0->mUnk_28c = a0->mUnk_280;
    a0->mUnk_290 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4);
    a0->mUnk_294 = a0->mUnk_288;
    a0->mUnk_298 = v1->mUnk_1dc.mUnk_00;
    a0->mUnk_29c = v1->mUnk_1dc.mUnk_04;
    a0->mUnk_2a0 = v1->mUnk_1dc.mUnk_08;
    a0->mUnk_2a8 = 0x14;
    a0->mUnk_2a4 = 0;
    a0->mUnk_258 = 5;
    v2 = (*(struct Unkov003_02123148_8 *) &data_ov003_02123148).mUnk_00;
    v2->mUnk_222c = v2->mUnk_222c & -0x80000001;
}

struct Unkov003_0210cbb4Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 pad_28[1];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_0210cbb4Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_0210cbb4X {
    /* 00 */ struct Unkov003_0210cbb4Y *mUnk_00;
    /* 04 */ s32 pad_04[60];
    /* f4 */ s32 mUnk_f4;
    /* f8 */ s32 mUnk_f8;
};

struct Unkov003_0210cbb4W {
    /* 000 */ struct Unkov003_0210cbb4Z *mUnk_00;
    /* 004 */ s32 pad_04[159];
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 pad_284[1];
    /* 288 */ s32 mUnk_288;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ s32 mUnk_298;
    /* 29c */ s32 pad_29c[1];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 pad_2ac[4];
    /* 2bc */ struct Unkov003_0210cbb4X *mUnk_2bc;
};

s32 func_ov003_0210cbb4(struct Unkov003_0210cbb4W *a0) {
    struct Unkov003_0210cbb4X *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = a0->mUnk_2bc;
    v2 = v1->mUnk_f4 + v1->mUnk_f8;
    v4 = *(s32 *) ((u8 *) ((UnkVirtuals *) v1)->func_v11() + 4);
    v3 = a0->mUnk_2a4 + 1;
    a0->mUnk_2a4 = v3;
    v5 = a0->mUnk_2a8;
    v6 = v4 - v2;
    if (v3 < v5) {
        v7 = a0->mUnk_28c;
        a0->mUnk_280 = v7 + v3 * (a0->mUnk_298 - v7) / v5;
        v8 = a0->mUnk_290;
        v9 = a0->mUnk_2a4;
        v10 = a0->mUnk_2a8;
        v6 = v8 + v9 * (v6 - v8) / v10;
        a0->mUnk_288 = a0->mUnk_294 + v9 * (a0->mUnk_2a0 - a0->mUnk_294) / v10;
        ((UnkVirtuals *) a0)->func_v9(*(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()), v6);
    } else {
        a0->mUnk_280 = a0->mUnk_298;
        a0->mUnk_288 = a0->mUnk_2a0;
    }
    ((UnkVirtuals *) a0)->func_v9(*(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()), v6);
    return a0->mUnk_2a4 >= a0->mUnk_2a8 + 0x14;
}

void UnkStruct_0210bee0::func_ov003_0210ccd8() {
    s32 v1 = mUnk_8a0;

    if (mUnk_258 == 7) {
        if (v1 != 2 && mUnk_89c == 0 && v1 != 2) {
            mUnk_8a4 = 2;
        }
        if (mUnk_8ac != 0) {
            if (mUnk_8ac > 0xd8) {
                mUnk_8ac += 0xc;
            } else {
                mUnk_8ac -= 0xc;
            }
            if (mUnk_8ac <= 0 || mUnk_8ac >= 0x1b0) {
                mUnk_8ac = 0;
            }
        }
    } else {
        mUnk_8ac += mUnk_8b0;
        if (mUnk_8ac >= 0x1b0) {
            mUnk_8ac = 0;
        }
        if (mUnk_25c > 0) {
            if (mUnk_264 >= 0x8000) {
                mUnk_8b0 = 6;
                v1 = 0;
            } else {
                v1 = 1;
                mUnk_8b0 = 1;
            }
            if (mUnk_890 == 0) {
                v1 = 1;
            }
        } else {
            if (mUnk_890 == 1 && mUnk_8ac == 0 && mUnk_228 == 0x80000) {
                func_ov003_0210c6e4((struct Unkov003_0210a16c *) this, 1);
            }
            mUnk_8b0 = 0xc;
            v1 = 0;
        }
    }
    if ((mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08) >> 12 == 0) {
        mUnk_268 = mUnk_25c > 0 ? 0x4333 : 0x2000;
    }
    u16 v2 = (mUnk_8ac << 0x10) / 0x1b0;
    mUnk_264 = v2;
    mUnk_f0.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_268, data_0209cb44[(v2 >> 4) * 2 + 1]);
    if (mUnk_898 != 0 || mUnk_89c != 0) {
        return;
    }
    if (mUnk_8a0 != v1) {
        mUnk_8a4 = v1;
    }
}

void UnkStruct_0210bee0::func_ov003_0210ce88() {
    if (mUnk_1e8 & 1) {
        return;
    }
    Vec3 a;

    func_ov003_021008d8((struct Unkov003_02100394 *) mUnk_1d8, (struct Unkov003_021008d8 *) func_v11(), mUnk_22c,
                        (struct Unk0207178c *) &a);
    Vec3 b = a;

    mUnk_1dc.x = b.x;
    mUnk_1dc.y = b.y;
    mUnk_1dc.z = b.z;
    func_02053858_inline4(mUnk_214, mUnk_214);
    func_ov003_0210a6ac((struct Unkov003_0210a16c_2 *) this, 0, 0);
}

struct Unkov003_0210cf10Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 pad_28[1];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_0210cf10Y {
    /* 000 */ struct Unkov003_0210cf10Z *mUnk_00;
    /* 004 */ s32 pad_04[151];
    /* 260 */ u16 mUnk_260;
};

struct Unkov003_0210cf10X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: 15 words differ (first +0x30)
void func_ov003_0210cf10(struct Unkov003_0210cf10Y *a0, s32 a1) {
    struct Unkov003_0210cf10X *v1;
    struct Unkov003_0210cf10X pos __attribute__((aligned(4)));

    v1 = (Unkov003_0210cf10X *) (((UnkVirtuals *) a0)->func_v11());
    pos.mUnk_00 = MUL_FIXED12_ROUNDED(a1, data_0209cb44[(a0->mUnk_260 >> 4) * 2 + 1]);
    pos.mUnk_04 = MUL_FIXED12_ROUNDED(a1, data_0209cb44[(a0->mUnk_260 >> 4) * 2]);
    pos.mUnk_00 += v1->mUnk_00;
    pos.mUnk_04 += v1->mUnk_04;
    if (pos.mUnk_00 > 0xf0000) {
        pos.mUnk_00 = 0xf0000;
    } else if (pos.mUnk_00 < 0x10000) {
        pos.mUnk_00 = 0x10000;
    }
    if (pos.mUnk_04 > 0x98000) {
        pos.mUnk_04 = 0x98000;
    } else if (pos.mUnk_04 < 0x20000) {
        pos.mUnk_04 = 0x20000;
    }
    ((UnkVirtuals *) a0)->func_v9(pos.mUnk_00, pos.mUnk_04);
}
