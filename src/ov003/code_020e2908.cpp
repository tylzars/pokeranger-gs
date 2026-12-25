#include "ov003/code_020e2908.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020d3f24.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "unk_virtuals.h"

s32 data_ov003_0211b2c8[100] = {0, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1400, 0x1400, 0x1400, 0x1400, 0x1400, 0x1800, 0x1800, 0x1800, 0x1800, 0x1800, 0x1c00, 0x1c00, 0x1c00, 0x1c00, 0x1c00, 0x2000, 0x2000, 0x2000, 0x2000, 0x2000, 0x2400, 0x2400, 0x2400, 0x2400, 0x2400, 0x2800, 0x2800, 0x2800, 0x2800, 0x2800, 0x2c00, 0x2c00, 0x2c00, 0x2c00, 0x2c00, 0x3000, 0x3000, 0x3000, 0x3000, 0x3000, 0x3400, 0x3400, 0x3400, 0x3400, 0x3400, 0x3800, 0x3800, 0x3800, 0x3800, 0x3800, 0x3c00, 0x3c00, 0x3c00, 0x3c00, 0x3c00, 0x4000, 0x4000, 0x4000, 0x4000, 0x4000, 0x4400, 0x4400, 0x4400, 0x4400, 0x4400, 0x4800, 0x4800, 0x4800, 0x4800, 0x4800, 0x4c00, 0x4c00, 0x4c00, 0x4c00, 0x4c00, 0x5000, 0x5000, 0x5000, 0x5000, 0x5000, 0x5400, 0x5400, 0x5400, 0x5400, 0x5400, 0x5800, 0x5800, 0x5800, 0x5800, 0x5800, 0x5c00, 0x5c00, 0x5c00, 0x5c00};

s32 func_ov003_020e2908(void *a0, struct Unkov003_020e2908Z *a1) {
    struct Unkov003_020e2908Y *v1;
    s32 v2;
    struct Unkov003_020e2908Y *v3;
    s32 v4;
    s32 v5;
    u16 v6;

    v1 = (struct Unkov003_020e2908Y *) func_02042074(data_020b7ca4, a1->mUnk_00);
    v2 = v1->mUnk_07;
    v3 = (struct Unkov003_020e2908Y *) func_02042080((struct Unk0202272c *) data_020b7ca4, v1->mUnk_06,
                                                     v2 / 0xa * 0xa + 7);
    v4 = v1->mUnk_07;
    if (v4 == 0x38) {
        v5 = v1->mUnk_06;
        if (v5 == 0) {
            v3 = v1;
        }
    }
    v6 = v3->mUnk_04 * a1->mUnk_02 << 3 >> 0x10;
    if (a1->mUnk_04 == 0) {
        return v6;
    }
    return (u16) (v6 * 0x1334 >> 0xc);
}

struct Unkov003_020e29a8Z {
    /* 00 */ s32 mUnk_00[4];
};

extern u8 data_ov003_02119628[];

// non-matching: size: 4 bytes smaller (0x120 vs 0x124); 22 words differ (first +0x48)
s32 func_ov003_020e29a8(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u8 sp0[16];

    v1 = a1;
    v2 = a2;
    if (((s32(*)(...)) func_ov003_020d40cc)(*(s32 *) ((u8 *) a0 + 0x44c8)) != 0) {
        *(struct Unkov003_020e29a8Z *) ((u8 *) sp0) = *(struct Unkov003_020e29a8Z *) ((u8 *) data_ov003_02119628);
        if (v2 > 3) {
            v2 = 3;
        }
        if (v2 < 0) {
            v2 = 0;
        }
        v6 = v1 * *(s32 *) ((u8 *) sp0 + (v2 << 2));
        v7 = v6 / 0xa;
        v8 = v7 % 0xa;
        if (v8 > 0) {
            v7 = v7 - v8 + 0xa;
        }
        v1 -= v7 / 0xa;
        if (v1 < 1) {
            v1 = 1;
        }
    } else if ((*(u8 *) ((u8 *) a0 + 0x1a) & 2) != 0) {
        v3 = v1 * 0x19;
        v4 = v3 / 0xa;
        v5 = v4 % 0xa;
        if (v5 > 0) {
            v4 = v4 - v5 + 0xa;
        }
        v1 -= v4 / 0xa;
        if (v1 < 1) {
            v1 = 1;
        }
    }
    return v1;
}

s32 func_ov003_020e2acc(struct Unkov003_020e2accY *a0) {
    if (a0->mUnk_159 != 0 && a0->mUnk_00->mUnk_08(a0) != 0) {
        return 1;
    }
    return 0;
}

struct Unkov003_0211e230_23 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_020e2afc {
    /* 0000 */ struct Unkov003_020e2afcB *mUnk_00;
    /* 0004 */ u8 pad_04[0xa];
    /* 000e */ s16 mUnk_0e;
    /* 0010 */ u8 pad_10[0x8];
    /* 0018 */ u8 mUnk_18;
    /* 0019 */ u8 mUnk_19;
    /* 001a */ u8 pad_1a[0x78];
    /* 0092 */ u16 mUnk_92;
    /* 0094 */ u8 pad_94[0x124];
    /* 01b8 */ u8 mUnk_1b8;
    /* 01b9 */ u8 pad_1b9[0x31ef];
    /* 33a8 */ struct Unkov003_020d4d38 *mUnk_33a8;
    /* 33ac */ u8 pad_33ac[0x1114];
    /* 44c0 */ struct Unkov003_020e2afcE **mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020e2afcD *mUnk_44c8;
};

struct Unkov003_020e2afcB {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov003_020e2afcD {
    /* 00 */ u8 pad_00[0x2d];
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 pad_2e[0x90];
    /* be */ u16 mUnk_be;
};

struct Unkov003_020e2afcE {
    /* 000 */ u8 pad_00[0xe];
    /* 00e */ s16 mUnk_0e;
    /* 010 */ u8 pad_10[0x148];
    /* 158 */ u8 mUnk_158;
    /* 159 */ u8 mUnk_159;
};

extern s32 data_ov003_0211b2c8[];

s32 func_ov003_020e2afc(struct Unkov003_020e2afc *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unkov003_020e2afcD *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unkov003_020e2afcE *v13;
    s32 v14;
    s32 v15;
    struct Unkov003_020e2afcE *v17;
    s32 v18;
    s32 v19;

    v1 = 0;
    if ((struct Unkov003_0211e230_23 *) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8)) {
        v2 = a0->mUnk_44c8;
        if ((v2->mUnk_2d & 1) == 0) {
            switch (a0->mUnk_1b8) {
                case 0:
                    v4 = a0->mUnk_0e;
                    break;
                case 1:
                    v4 = a0->mUnk_0e << 1;
                    break;
                case 2:
                    v5 = a0->mUnk_0e;
                    v4 = v5 + (v5 << 1);
                    break;
                case 3:
                    v4 = a0->mUnk_0e << 1;
                    break;
                default:
                    v4 = a0->mUnk_0e;
                    break;
            }
            v6 = ((UnkVirtuals *) a0)->func_v2();
            if (v6 * 0x64 / ((UnkVirtuals *) a0)->func_v4() <= 0xf) {
                v7 = a0->mUnk_18;
                if (v7 == 1) {
                    v8 = v4 * 0x78;
                    v4 = v8 / 0x64;
                }
                if (v7 == 2) {
                    v9 = v4 * 0x8c;
                    v4 = v9 / 0x64;
                }
            }
        } else {
            v4 = v2->mUnk_be;
            if (a0->mUnk_1b8 == 1) {
                v4 <<= 1;
            }
        }
        v1 = v4 * data_ov003_0211b2c8[a0->mUnk_92] >> 0xc;
    } else {
        v10 = a0->mUnk_0e;
        switch (a2) {
            case 0:
                v1 = v10;
                v11 = ((UnkVirtuals *) a0)->func_v2(v10);
                if (v11 * 0x64 / ((UnkVirtuals *) a0)->func_v4() <= 0xf) {
                    v1 += a0->mUnk_18;
                }
                break;
            case 1:
                if (a3 != -1) {
                    while (TRUE) {
                        v13 = a0->mUnk_44c0[v1];
                        if (v13) {
                            v14 = v13->mUnk_159;
                            if (v14 != 0 && a3 == v13->mUnk_158) {
                                break;
                            }
                        }
                        v1++;
                        if (v1 >= 4) {
                            v13 = 0;
                            break;
                        }
                    }
                    if (v13) {
                        v15 = v13->mUnk_0e;
                        if (v10 < v15) {
                            v10 = v15;
                        }
                    }
                }
                v1 = (v10 + a0->mUnk_19) * 0x119a >> 0xc;
                break;
            case 2:
                if (a3 != -1) {
                    while (TRUE) {
                        v17 = a0->mUnk_44c0[v1];
                        if (v17) {
                            v18 = v17->mUnk_159;
                            if (v18 != 0 && a3 == v17->mUnk_158) {
                                break;
                            }
                        }
                        v1++;
                        if (v1 >= 4) {
                            v17 = 0;
                            break;
                        }
                    }
                    if (v17) {
                        v19 = v17->mUnk_0e;
                        if (v10 < v19) {
                            v10 = v19;
                        }
                    }
                }
                v1 = (v10 + a0->mUnk_19) * 0x99a >> 0xc;
                break;
        }
    }
    return (s16) v1;
}

struct Unkov003_020e2d90 {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
    /* 15a */ u8 pad_15a[0x6];
    /* 160 */ struct Unk0202208c_21 *mUnk_160;
};

struct Unk0202208c_21 {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unkov002_0210b5bc_38 {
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

struct Unk0208cfc4_39 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_39 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_39 *mUnk_0c;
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

struct Unk02013730_51 {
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

struct Unk02057ec8C_39 {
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
    /* 064 */ struct Unk0208cfc4_39 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_51 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_39 mUnk_148;
};

struct Unk02057ec8F_39 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_39 *mUnk_0c;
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

struct Unk02057ec8D_39 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_51 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_39 mUnk_148;
};

struct Unkov003_020e3874F_38 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_38 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_39 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_39 mUnk_430;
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

struct Unk02057ec8_39 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_51 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_39 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_51 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_43 {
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

struct Unk02056300_39 {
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

struct Unkov002_020ec5d8_39 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_39 {
    /* 000 */ struct Unkov002_020ec5d8_39 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_38 *mUnk_108;
    /* 10c */ struct Unk020b617c_38 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_38 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_39 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_39 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_39 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_41 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_41 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_38 *mUnk_08;
    /* 0c */ struct Unk020b617c_38 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_41 mUnk_58[1];
};

struct Unk02013d90_43 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_47 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_47 {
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
    /* 088 */ struct Unk02052a1c_47 mUnk_88;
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

struct Unkov003_020f1e6c_45 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_45 {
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
    /* 07c */ struct Unkov003_020f1e6c_45 mUnk_7c[1];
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

struct Unk0204f2c4_45 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_45 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_47 mUnk_1f8;
};

struct Unk020b617c_38 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_41 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_39 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_43 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_43 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_45 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_39 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_39 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_38 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_39 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_39 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_38 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_39 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_39 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_38 mUnk_2230;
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

void func_ov003_020e2d90(struct Unkov003_020e2d90 *a0, s32 a1) {
    struct Unk0202208c_21 *v1;
    UnkStruct_020b617c *pD = &data_020b617c;

    if (a0->mUnk_159 != 1) {
        v1 = a0->mUnk_160;
        if (!v1) {
            return;
        }
        if (v1->mUnk_159 != 1) {
            return;
        }
    }
    pD->func_0202208c(a1);
}

struct Unkov003_020e6fb0_8 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_020e6fb0C *mUnk_10;
};

struct Unkov003_020e98b8B_7 {
    /* 00 */ u8 pad_00[0x84];
    /* 84 */ u8 mUnk_84[0x110];
};

struct Unkov003_020e93ac_7 {
    /* 000 */ u8 pad_00[0xf0];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ struct Unkov003_020e98b8C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e98b8B_7 mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x9b0];
    /* c54 */ struct Unkov003_020e93acD **mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e93acC *mUnk_c68;
};

struct Unkov003_020de69c_8 {
    /* 00 */ struct Unkov003_020de69cI *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e5dec_7 {
    /* 00 */ struct Unkov003_020df9b0 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unkov003_020e5ff8B *mUnk_18;
    /* 1c */ u8 pad_1c[0x2c];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 mUnk_49;
    /* 4a */ u16 mUnk_4a;
};

struct Unkov003_020de158_7 {
    /* 0000 */ struct Unkov003_020de4d4 *mUnk_00;
    /* 0004 */ u8 pad_04[0xc];
    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u16 mUnk_12;
    /* 0014 */ u8 mUnk_14;
    /* 0015 */ u8 pad_15[0x5];
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 pad_1b[0x1];
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 pad_1d[0x2];
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x64];
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ u8 pad_8c[0x2];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u16 mUnk_90;
    /* 0092 */ u8 pad_92[0x2];
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ u8 pad_98[0x9c];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u32 mUnk_144;
    /* 0148 */ s32 mUnk_148;
    /* 014c */ s32 mUnk_14c;
    /* 0150 */ s32 mUnk_150;
    /* 0154 */ s32 mUnk_154;
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x1];
    /* 015d */ u8 mUnk_15d;
    /* 015e */ u8 pad_15e[0x2];
    /* 0160 */ struct Unkov003_020e2dcc *mUnk_160;
    /* 0164 */ s32 mUnk_164;
    /* 0168 */ s32 mUnk_168;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020e5dec_7 mUnk_170;
    /* 01bc */ u8 pad_1bc[0x4];
    /* 01c0 */ s32 mUnk_1c0;
    /* 01c4 */ u8 pad_1c4[0x10];
    /* 01d4 */ u8 mUnk_1d4[0x68];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ struct Unkov003_020de69c_8 mUnk_240;
    /* 0418 */ u8 pad_418[0x2308];
    /* 2720 */ u8 mUnk_2720;
    /* 2721 */ u8 pad_2721[0x3];
    /* 2724 */ s32 mUnk_2724;
    /* 2728 */ s32 mUnk_2728;
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ s32 mUnk_2734;
    /* 2738 */ s32 mUnk_2738;
    /* 273c */ struct Unkov003_020e93ac_7 mUnk_273c;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ s32 mUnk_33b0;
    /* 33b4 */ struct Unk02010668 *mUnk_33b4;
    /* 33b8 */ u8 pad_33b8[0x4];
    /* 33bc */ struct Unkov003_020de69cJ *mUnk_33bc;
    /* 33c0 */ u8 pad_33c0[0x8];
    /* 33c8 */ s32 mUnk_33c8;
    /* 33cc */ u8 pad_33cc[0x1c4];
    /* 3590 */ struct Unkov003_020de69cK *mUnk_3590;
    /* 3594 */ u8 pad_3594[0x124];
    /* 36b8 */ s32 mUnk_36b8;
    /* 36bc */ u8 pad_36bc[0x4];
    /* 36c0 */ s32 mUnk_36c0;
    /* 36c4 */ u8 pad_36c4[0xa0];
    /* 3764 */ struct Unkov003_020de69cL *mUnk_3764;
    /* 3768 */ u8 pad_3768[0x8];
    /* 3770 */ s32 mUnk_3770;
    /* 3774 */ u8 pad_3774[0x1c4];
    /* 3938 */ struct Unkov003_020de69cM *mUnk_3938;
    /* 393c */ s32 mUnk_393c;
    /* 3940 */ u8 pad_3940[0x1cc];
    /* 3b0c */ struct Unkov003_020de69cN *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x1d0];
    /* 3ce0 */ struct Unkov003_020de69cO *mUnk_3ce0;
    /* 3ce4 */ u8 pad_3ce4[0x1d0];
    /* 3eb4 */ struct Unkov003_020de69cP *mUnk_3eb4;
    /* 3eb8 */ u8 pad_3eb8[0x1d0];
    /* 4088 */ struct Unkov003_020e6fb0_8 mUnk_4088;
    /* 409c */ u8 pad_409c[0x1f0];
    /* 428c */ struct Unkov003_020e6fb0_8 mUnk_428c;
    /* 42a0 */ u8 pad_42a0[0x210];
    /* 44b0 */ s32 mUnk_44b0;
    /* 44b4 */ u8 pad_44b4[0x4];
    /* 44b8 */ u8 mUnk_44b8;
    /* 44b9 */ u8 mUnk_44b9;
    /* 44ba */ u8 mUnk_44ba;
    /* 44bb */ u8 pad_44bb[0x1];
    /* 44bc */ struct Unk020b617c_38 *mUnk_44bc;
    /* 44c0 */ struct Unkov003_020e4d58 *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020d2a30 *mUnk_44c8;
};

struct Unkov003_020e2dcc {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

void func_ov003_020e2dcc(struct Unkov003_020de158_7 *a0, s32 a1) {
    struct Unkov003_020e2dcc *v1;
    UnkStruct_020b617c *pD = &data_020b617c;

    if (a0->mUnk_159 != 1) {
        v1 = a0->mUnk_160;
        if (!v1) {
            return;
        }
        if (v1->mUnk_159 != 1) {
            return;
        }
    }
    pD->func_0202213c(a1);
}

struct Unkov003_020e2e08 {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
    /* 15a */ u8 pad_15a[0x6];
    /* 160 */ struct Unkov003_020e2e08B *mUnk_160;
};

struct Unkov003_020e2e08B {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

void func_ov003_020e2e08(struct Unkov003_020e2e08 *a0, s32 a1) {
    struct Unkov003_020e2e08B *v1;
    UnkStruct_020b617c *pD = &data_020b617c;

    if (a0->mUnk_159 != 1) {
        v1 = a0->mUnk_160;
        if (!v1) {
            return;
        }
        if (v1->mUnk_159 != 1) {
            return;
        }
    }
    pD->func_020220cc(a1, 0x40);
}

void func_ov003_020e2e48(struct Unkov003_020dd790 *a0, s32 a1) {
    UnkStruct_020b617c *pD = &data_020b617c;

    if (a0->mUnk_159 != 1) {
        return;
    }
    pD->func_0202214c(a1);
}

void func_ov003_020e2e68(struct Unkov003_020e26e8Z *a0) {
    func_ov003_020d4e48(a0->mUnk_33a8, 0);
    func_ov003_020e26e8(a0, 0);
}

UnkStruct_020dcc70::~UnkStruct_020dcc70() {}

struct Unkov003_020f7a00_6 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_6 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unk0204f1f8_6 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_6 mUnk_04;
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

struct Unk02010448_6 {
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
    /* 028c */ struct Unkov003_020f7a00_6 mUnk_28c;
    /* 0294 */ u8 pad_294[0x34c];
    /* 05e0 */ struct Unk020a1e78 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a1e78 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_47 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x1c28];
    /* 2c3c */ struct Unk020a1e78 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a1e78 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_6 mUnk_36a0;
    /* 3a78 */ struct Unk020a1e78 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a1e78 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a1e78 *mUnk_3e20;
};

struct Unk02010448_6 *func_ov003_020e2ea8(struct Unk02010448_6 *a0) {
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov003_020e2ec4Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov003_020e2ec4Y_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
};

struct Unkov003_020e2ec4X {
    /* 00 */ struct Unkov003_020e2ec4Z *mUnk_00;
    /* 04 */ u8 pad_04[0x13];
    /* 17 */ u8 mUnk_17;
    /* 18 */ s32 pad_18[33];
    /* 9c */ struct Unkov003_020e2ec4Y_2 mUnk_9c;
    /* a4 */ u8 pad_a4[0x43];
    /* e7 */ u8 mUnk_e7;
};

struct Unkov003_020e2ec4W {
    /* 00 */ s32 pad_00[13];
    /* 34 */ u16 mUnk_34;
};

struct Unkov003_020e2ec4V {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

struct Unkov003_020e2ec4U {
    /* 000 */ u8 pad_00[0x23e];
    /* 23e */ u8 mUnk_23e;
    /* 23f */ u8 pad_23f[0x9];
    /* 248 */ struct Unkov003_020e2ec4W *mUnk_248;
    /* 24c */ struct Unkov003_020e2ec4V *mUnk_24c;
};

s32 func_ov003_020e2f94(...);
s32 func_ov003_020df8bc(...);

void func_ov003_020e2ec4(struct Unkov003_020e2ec4X *a0, struct Unkov003_020e2ec4U *a1) {
    u32 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v6;
    s32 v7;
    s32 t5;

    func_ov003_020e2f94(a0, a1->mUnk_248->mUnk_34);
    v1 = a1->mUnk_23e;
    if (a0->mUnk_e7 < v1) {
        a0->mUnk_e7 = v1;
    }
    v3 = a1->mUnk_24c->mUnk_2e;
    for (s32 v2 = 0; v2 < 8; v2++) {
        if (v3 == (*(s32 *) ((u8 *) a0 + (v2 << 3) + 0x98))) {
            (&a0->mUnk_9c)[v2].mUnk_00 = (&a0->mUnk_9c)[v2].mUnk_00 + 1;
            break;
        }
        if ((*(s32 *) ((u8 *) a0 + (v2 << 3) + 0x98)) == 0) {
            *(s32 *) ((u8 *) a0 + (v2 << 3) + 0x98) = v3;
            *(s32 *) ((u8 *) a0 + (v2 << 3) + 0x9c) = 1;
            break;
        }
    }
    v6 = a0->mUnk_17;
    t5 = ((UnkVirtuals *) a0)->func_v2();
    v7 = t5 + v6;
    if (v7 > ((UnkVirtuals *) a0)->func_v4()) {
        v7 = ((UnkVirtuals *) a0)->func_v4();
    }
    func_ov003_020df8bc(a0, v7 & 0xff);
}

void UnkStruct_020dcb58::func_ov003_020e2f94(s32 a1) {
    mUnk_ec += a1;
}

struct Unk0200b95c_10 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unkov003_020e9924B_9 {
    /* 000 */ u8 pad_00[0x84];
    /* 084 */ struct Unk0200b95c_10 mUnk_84;
    /* 10c */ u8 pad_10c[0x88];
};

struct Unkov003_020e94a0_9 {
    /* 000 */ u8 pad_00[0xf4];
    /* 0f4 */ struct Unkov003_020e9924C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e9924B_9 mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x978];
    /* c1c */ struct Unkov003_020e9580 *mUnk_c1c[14];
    /* c54 */ struct Unkov003_020e9580 *mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e9580B *mUnk_c68;
};

struct Unkov003_020e53e0_10 {
    /* 00 */ struct Unkov003_020de054C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x3c];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 pad_49[0x1];
    /* 4a */ u16 mUnk_4a;
    /* 4c */ u8 pad_4c[0x8];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02117438D_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02117438B_9 {
    /* 00 */ struct Unkov003_02117438D_9 mUnk_00[8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 pad_53[0x1];
};

struct Unkov003_020df1a8B_8 {
    /* 00 */ struct Unkov003_020df1a8I *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e43ec_9 {
    /* 000 */ struct Unkov003_020e43ecC *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unkov003_020d43e4_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e6c58_11 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020e6f5c_11 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov003_020e6fc4B *mUnk_10;
    /* 014 */ u8 pad_14[0x124];
    /* 138 */ s32 mUnk_138;
    /* 13c */ u8 pad_13c[0x4];
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x2c];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0x1];
    /* 179 */ u8 mUnk_179;
    /* 17a */ u8 pad_17a[0x6a];
    /* 1e4 */ struct Unkov003_020e6c58_11 mUnk_1e4;
};

struct Unkov003_020de054_8 {
    /* 0000 */ struct Unkov003_020fc6b8_3 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0x5];
    /* 000e */ s16 mUnk_0e;
    /* 0010 */ u8 pad_10[0xb];
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 pad_1e[0x1];
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x6e];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u8 pad_90[0x4];
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ struct Unkov003_02117438B_9 mUnk_98;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ s32 mUnk_fc;
    /* 0100 */ s32 mUnk_100;
    /* 0104 */ s32 mUnk_104;
    /* 0108 */ u16 mUnk_108;
    /* 010a */ u16 mUnk_10a;
    /* 010c */ u8 mUnk_10c;
    /* 010d */ u8 pad_10d[0x1];
    /* 010e */ u16 mUnk_10e;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ u16 mUnk_118;
    /* 011a */ u16 mUnk_11a;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ s32 mUnk_124;
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ u8 mUnk_130;
    /* 0131 */ u8 pad_131[0x3];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ u8 pad_13c[0x1c];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x4];
    /* 0160 */ struct Unkov003_020df1a8 *mUnk_160;
    /* 0164 */ struct Unkov003_020d43e4_9 mUnk_164;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020e53e0_10 mUnk_170;
    /* 01d0 */ u8 pad_1d0[0x4];
    /* 01d4 */ u8 mUnk_1d4[0x20];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ u8 pad_1fc[0x40];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ struct Unkov003_020df1a8B_8 mUnk_240;
    /* 0418 */ u8 pad_418[0x2314];
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ u8 pad_2734[0x8];
    /* 273c */ struct Unkov003_020e94a0_9 mUnk_273c;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ s32 mUnk_33b0;
    /* 33b4 */ u8 pad_33b4[0x8];
    /* 33bc */ struct Unkov003_020df1a8J *mUnk_33bc;
    /* 33c0 */ u8 pad_33c0[0x15c];
    /* 351c */ s32 mUnk_351c;
    /* 3520 */ s32 mUnk_3520;
    /* 3524 */ u8 pad_3524[0x6c];
    /* 3590 */ struct Unkov003_020e43ecB *mUnk_3590;
    /* 3594 */ u8 pad_3594[0x20];
    /* 35b4 */ s32 mUnk_35b4;
    /* 35b8 */ u8 pad_35b8[0x114];
    /* 36cc */ s32 mUnk_36cc;
    /* 36d0 */ u8 pad_36d0[0x20];
    /* 36f0 */ s32 mUnk_36f0;
    /* 36f4 */ s32 mUnk_36f4;
    /* 36f8 */ u8 pad_36f8[0x6c];
    /* 3764 */ struct Unkov003_020e43ec_9 mUnk_3764;
    /* 38cc */ u8 pad_38cc[0x1];
    /* 38cd */ u8 mUnk_38cd;
    /* 38ce */ u8 pad_38ce[0x6a];
    /* 3938 */ struct Unkov003_020df1a8K *mUnk_3938;
    /* 393c */ s32 mUnk_393c;
    /* 3940 */ u8 pad_3940[0x1cc];
    /* 3b0c */ struct Unkov003_020df1a8L *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x3a4];
    /* 3eb4 */ struct Unkov003_020df1a8M *mUnk_3eb4;
    /* 3eb8 */ u8 pad_3eb8[0x1d0];
    /* 4088 */ struct Unkov003_020e6f5c_11 mUnk_4088;
    /* 428c */ struct Unkov003_020e6f5c_11 mUnk_428c;
    /* 4490 */ u8 mUnk_4490[0xc];
    /* 449c */ s32 mUnk_449c;
    /* 44a0 */ s32 mUnk_44a0;
    /* 44a4 */ u8 pad_44a4[0x15];
    /* 44b9 */ u8 mUnk_44b9;
    /* 44ba */ u8 mUnk_44ba;
    /* 44bb */ u8 mUnk_44bb;
    /* 44bc */ struct Unk020b617c *mUnk_44bc;
    /* 44c0 */ struct Unkov003_020df1a8G *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020df1a8H *mUnk_44c8;
};

struct Unk0205f3c4_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x24];
};

struct Unkov003_020fc6b8_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ u8 pad_14[0x14];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 (*mUnk_38)(...);
};

void func_ov003_020e2fa4(struct Unkov003_020de054_8 *a0) {
    s32 v2;
    struct Unk0205f3c4_3 *v3;
    struct Unk0205f3c4_3 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v11;
    s32 v12;

    s32 v1 = a0->mUnk_08;
    if (v1 == 0x63) {
        a0->mUnk_10c = 0x63;
        a0->mUnk_100 = 0;
        a0->mUnk_104 = 1;
        a0->mUnk_108 = 0;
        a0->mUnk_10a = 0;
        a0->mUnk_f8 = 0;
        a0->mUnk_11c = 0x1000;
        return;
    }
    v2 = a0->mUnk_ec + a0->mUnk_04;
    v3 = (Unk0205f3c4_3 *) (func_0205f3c4(data_020bd41c, v1));
    a0->mUnk_130 = ((UnkVirtuals *) a0)->func_v4() - v3->mUnk_04;
    v4 = (Unk0205f3c4_3 *) (func_0205f3c4(data_020bd41c, v1));
    v5 = v4->mUnk_00;
    v6 = 0;
    while (v2 >= v5) {
        v6 = 1;
        v1 = (v1 + 1) & 0xff;
        v2 -= v5;
        v4++;
        if (v1 == 0x63) {
            v5 = 1;
            v2 = 0;
            break;
        }
        v5 = v4->mUnk_00;
    }
    a0->mUnk_fc = a0->mUnk_ec;
    a0->mUnk_10c = v1;
    a0->mUnk_100 = v2;
    a0->mUnk_104 = v5;
    a0->mUnk_108 = v4->mUnk_06 - v3->mUnk_06;
    a0->mUnk_10a = v4->mUnk_04 - v3->mUnk_04;
    a0->mUnk_f8 = v6;
    a0->mUnk_10e = 0;
    a0->mUnk_110 = 0;
    a0->mUnk_114 = v3->mUnk_00;
    a0->mUnk_118 = 0;
    a0->mUnk_11a = 0;
    a0->mUnk_120 = a0->mUnk_04 * 0x1000;
    a0->mUnk_124 = 0;
    v7 = a0->mUnk_120;
    v8 = a0->mUnk_114 * 0x1000;
    a0->mUnk_11c = (s32)((((s64)v7 * 0x1000) / (s64)v8));
    v9 = a0->mUnk_114 * 0x1000;
    a0->mUnk_128 = (s32)((((s64)v9 << 0xc) / 0x20000));
    v11 = a0->mUnk_114 - a0->mUnk_04;
    v12 = a0->mUnk_ec >= v11 ? a0->mUnk_ec - v11 : -1;
    a0->mUnk_12c = v12;
    a0->mUnk_04 = a0->mUnk_100;
    a0->mUnk_f0 = 0;
    a0->mUnk_f4 = 0;
}

struct Unkov003_020e2ec4C_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x4];
};

struct Unkov003_020df8bc_4 {
    /* 0000 */ struct Unkov003_020e2ec4B_2 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0xe];
    /* 0017 */ u8 mUnk_17;
    /* 0018 */ u8 pad_18[0x80];
    /* 0098 */ struct Unkov003_020e2ec4C_4 mUnk_98[9];
    /* 00e0 */ u8 pad_e0[0x7];
    /* 00e7 */ u8 mUnk_e7;
    /* 00e8 */ u8 pad_e8[0x4];
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ s32 mUnk_fc;
    /* 0100 */ s32 mUnk_100;
    /* 0104 */ s32 mUnk_104;
    /* 0108 */ u16 mUnk_108;
    /* 010a */ u16 mUnk_10a;
    /* 010c */ u8 mUnk_10c;
    /* 010d */ u8 pad_10d[0x1];
    /* 010e */ u16 mUnk_10e;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ u16 mUnk_118;
    /* 011a */ u16 mUnk_11a;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ s32 mUnk_124;
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ u8 mUnk_130;
    /* 0131 */ u8 pad_131[0x438b];
    /* 44bc */ struct Unk020b617c_38 *mUnk_44bc;
};

struct Unkov003_020e2ec4B_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
};

s32 func_0205b2d0(...);

// non-matching: size, frame: 8 bytes larger (0x13c vs 0x134); 18 words differ (first +0x0)
void func_ov003_020e3164(struct Unkov003_020df8bc_4 *a0) {
    struct Unk0205f3c4_3 *v1;
    struct Unk020b617c_38 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    func_0205f3c4(data_020bd41c, a0->mUnk_08);
    a0->mUnk_08 = a0->mUnk_10c;
    a0->mUnk_04 = a0->mUnk_100;
    v1 = (Unk0205f3c4_3 *) (func_0205f3c4(data_020bd41c, a0->mUnk_08));
    if (a0->mUnk_f8 != 0) {
        ((UnkVirtuals *) a0)->func_v5((v1->mUnk_04 + a0->mUnk_130) & 0xff);
        v2 = a0->mUnk_44bc;
        v3 = ((UnkVirtuals *) a0)->func_v4();
        v2->mUnk_1000.mUnk_638 = v3;
        func_0205b2d0(&v2->mUnk_1c44, v3, 1);
        func_ov003_020df8bc(a0, ((UnkVirtuals *) a0)->func_v4());
        v4 = a0->mUnk_f8 != 0;
    } else {
        v4 = 0;
    }
    a0->mUnk_10e = v4 & 0xff;
    a0->mUnk_110 = a0->mUnk_fc;
    a0->mUnk_114 = a0->mUnk_104;
    a0->mUnk_118 = a0->mUnk_108;
    a0->mUnk_11a = a0->mUnk_10a;
    v5 = a0->mUnk_100 << 0xc;
    a0->mUnk_120 = v5;
    v6 = a0->mUnk_114 << 0xc;
    a0->mUnk_11c = (s32) ((((s64) v5 << 0xc) / (s64) v6));
    if (a0->mUnk_08 == 0x63) {
        a0->mUnk_11c = 0x1000;
    }
}

// non-matching: regs, sched: 9 words differ (first +0x4c)
s32 func_ov003_020e3298(struct Unkov003_020df8bc_4 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0205f3c4_3 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0205f3c4_3 *v10;
    s32 v11;
    struct Unk020b617c_38 *v12;
    u32 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;

    v1 = a0->mUnk_08;
    if (v1 == 0x63) {
        return 2;
    }
    if (a0->mUnk_ec == 0) {
        return 2;
    }
    v2 = 0;
    v3 = (Unk0205f3c4_3 *) (func_0205f3c4(data_020bd41c, v1));
    v4 = a0->mUnk_120;
    v5 = a0->mUnk_128;
    if (a0->mUnk_12c >= 0) {
        a0->mUnk_120 = v5 + v4;
        a0->mUnk_124 = a0->mUnk_124 + a0->mUnk_128;
        v6 = a0->mUnk_114;
        v7 = a0->mUnk_120;
        v8 = v6 * 0x1000;
        if (v7 >= v6 << 0xc) {
            a0->mUnk_120 = 0;
            a0->mUnk_124 = 0;
            v2 = 1;
            v9 = a0->mUnk_08 + 1;
            a0->mUnk_08 = v9;
            v10 = (Unk0205f3c4_3 *) (func_0205f3c4(data_020bd41c, v9 & 0xff));
            ((UnkVirtuals *) a0)->func_v5((v10->mUnk_04 + a0->mUnk_130) & 0xff);
            v11 = ((UnkVirtuals *) a0)->func_v4();
            v12 = a0->mUnk_44bc;
            v12->mUnk_1000.mUnk_638 = v11;
            func_0205b2d0(&v12->mUnk_1c44, v11, v2);
            func_ov003_020df8bc(a0, ((UnkVirtuals *) a0)->func_v4());
            a0->mUnk_10e = a0->mUnk_10e + 1;
            a0->mUnk_114 = v10->mUnk_00;
            a0->mUnk_118 = a0->mUnk_118 + (u16) (v10->mUnk_06 - v3->mUnk_06);
            a0->mUnk_11a = a0->mUnk_11a + (u16) (v10->mUnk_04 - v3->mUnk_04);
            v13 = a0->mUnk_12c;
            a0->mUnk_ec = v13;
            v14 = a0->mUnk_114;
            v15 = v13 > v14 ? v13 - v14 : -1;
            a0->mUnk_12c = v15;
            v16 = a0->mUnk_114 << 0xc;
            a0->mUnk_128 = (s32) ((((s64) v16 << 0xc) / 0x20000));
            a0->mUnk_11c = 0x1000;
        } else {
            a0->mUnk_11c = (s32) ((((s64) v7 << 0xc) / (s64) v8));
        }
    } else {
        a0->mUnk_120 = v4 + v5;
        a0->mUnk_124 = a0->mUnk_124 + a0->mUnk_128;
        v17 = a0->mUnk_100;
        v18 = v17 << 0xc;
        if (a0->mUnk_120 >= v17 << 0xc) {
            a0->mUnk_120 = v18;
            a0->mUnk_ec = v2;
        }
        v19 = a0->mUnk_120;
        v20 = a0->mUnk_114 << 0xc;
        a0->mUnk_11c = (s32) ((((s64) v19 << 0xc) / (s64) v20));
    }
    v21 = a0->mUnk_ec;
    v22 = a0->mUnk_fc;
    if (v21 != 0) {
        v22 = v22 - v21 + (a0->mUnk_124 >> 0xc);
    }
    a0->mUnk_110 = v22;
    return v2 != 0;
}
