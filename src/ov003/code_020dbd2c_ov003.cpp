#include "ov003/code_020dbd2c_ov003.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02022000.h"
#include "main/code_0204fea8.h"
#include "main/code_0205167c.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_02056bc8.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020ed44c.h"
#include "main/code_02013b3c.h"
#include "main/code_02012fe8.h"
#include "main/code_02001000.h"
#include "ov003/code_020d0c58.h"
#include "unk_virtuals.h"
#include "ov003/code_020f37b8.h"

struct Unkov003_020dbd2cZ {
    /* 000 */ s32 pad_00[88];
    /* 160 */ s32 mUnk_160;
    /* 164 */ u8 pad_164[0x82];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x31];
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 pad_224[19];
    /* 270 */ u8 mUnk_270;
    /* 271 */ u8 pad_271[0x3];
};

struct Unkov003_020dbd2cY {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[3];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020dbd2cX {
    /* 000 */ s32 pad_00[127];
    /* 1fc */ struct Unkov003_020dbd2cY *mUnk_1fc;
    /* 200 */ s32 pad_200[119];
    /* 3dc */ u16 mUnk_3dc;
    /* 3de */ u8 pad_3de[0x1];
    /* 3df */ u8 mUnk_3df;
    /* 3e0 */ s32 pad_3e0[11];
};

struct Unkov003_020dbd2cW {
    /* 00 */ struct Unkov003_020dbd2cX mUnk_00[1];
};

struct Unkov003_020dbd2cV {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
};

struct Unkov003_020dbd2cU {
    /* 00 */ u8 pad_00[0x3e];
    /* 3e */ u8 mUnk_3e;
};

struct Unkov003_020dbd2cT {
    /* 000 */ s32 pad_00[122];
    /* 1e8 */ u16 mUnk_1e8;
    /* 1ea */ u8 pad_1ea[0x62];
    /* 24c */ struct Unkov003_020dbd2cU *mUnk_24c;
};

struct Unkov003_020dbd2cS {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov003_020d15cc(...);

// non-matching: size, frame: 8 bytes smaller (0x298 vs 0x2a0); 81 words differ (first +0x1c)
s32 func_ov003_020dbd2c(struct Unkov003_020dbd2cW *a0) {
    struct Unkov003_020dbd2cY **v31 __attribute__((aligned(4)));
    struct Unkov003_020dbd2cY **v30;
    struct Unkov003_020dbd2cV *v29;
    struct Unkov003_020dbd2cV *v28;
    u16 v27;
    s32 v26;
    s32 v25;
    s32 v24;
    s32 v23;
    s32 v22;
    struct Unkov003_020dbd2cV *v21;
    struct Unkov003_020dbd2cT *v20;
    s32 v19;
    struct Unkov003_020dbd2cX *v18;
    s32 v17;
    struct Unkov003_020dbd2cW *v16;
    s32 v15;
    s32 v14;
    s32 v13;
    s32 v12;
    s32 v11;
    s32 v10;
    struct Unkov003_020dbd2cZ *v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    struct Unkov003_020dbd2cW *v3;
    s32 v2;
    struct Unkov003_020dbd2cW *v1;
    struct Unkov003_020dbd2cS sp18;

    v1 = a0;
    v2 = (*(s32 *) &data_ov003_0211e22c);
    v3 = v1;
    v4 = (*(s32 *) &data_ov003_0211e234);
    v5 = 0;
    do {
        if (v3->mUnk_00[0].mUnk_3df != 0) {
            v6 = *(s32 *) ((u8 *) v3 + 0x55c);
            for (v7 = 0; v7 < v6; v7++) {
                v8 = 0;
                v9 = v7 < *(s32 *) ((u8 *) v3 + 0x55c) ? &(*(struct Unkov003_020dbd2cZ **) ((u8 *) v3 + 0x568))[v7] : 0;
                v10 = v9->mUnk_1e6;
                if (v10 != 0 && v10 != 4) {
                    v8 = 1;
                }
                if (v8 != 0 && ((s32(*)(...)) func_02056c28)(v9, 0) != 0 && v9->mUnk_270 == 0) {
                    v11 = v9->mUnk_21c;
                    sp18.mUnk_00 = v9->mUnk_218;
                    sp18.mUnk_04 = v11;
                    sp18.mUnk_08 = v9->mUnk_220;
                    if (v5 == 3) {
                        v12 = v11 - 0x56000;
                        sp18.mUnk_04 = v12;
                        v13 = v9->mUnk_160;
                        sp18.mUnk_04 = v12 + (s32) ((((s64) v13 * 0x50000) + 0x800) >> 12);
                    }
                    v14 = ((s32(*)(...)) func_ov003_020f3c80)(v2, &sp18);
                    v15 = v14;
                    if (v14 != 0) {
                        v16 = v1;
                        v9->mUnk_270 = 0x1e;
                        v17 = 0;
                        v18 = &v16->mUnk_00[v5];
                        do {
                            v19 = 1 << v17;
                            if ((v15 & (1 << v17)) != 0) {
                                v20 = ((struct Unkov003_020dbd2cT * (*) (...)) func_ov003_020f3408)(v2, v17);
                                v21 = (*(struct Unkov003_020dbd2cV **) &data_ov003_0211e538);
                                if (v20->mUnk_1e8 != 1) {
                                    v22 = *(s32 *) ((u8 *) v16 + 0x1430);
                                    v23 = v21[v5].mUnk_04;
                                } else {
                                    v22 = *(s32 *) ((u8 *) v16 + 0x1430);
                                    v23 = v21[v5].mUnk_08;
                                }
                                v24 = (s32) (((s64) v23 * v22 + 0x800) >> 12);
                                v25 = ((s32(*)(...)) func_ov003_020edb3c)(v21[v5].mUnk_00, v20->mUnk_24c->mUnk_3e);
                                v26 = v19 & 0xff;
                                v27 = *(s32 *) ((u8 *) v16 + 0x142c) * (s32) (((s64) v24 * v25 + 0x800) >> 12) >> 0xc;
                                v28 = (*(struct Unkov003_020dbd2cV **) &data_ov003_0211e538);
                                if (v27 < 1) {
                                    v27 = 1;
                                }
                                v29 = &v28[v5];
                                func_ov003_020d15cc(v4, 0, v18->mUnk_3dc & 0xff, v26, v27, v29->mUnk_01, v29->mUnk_02);
                            }
                            v17++;
                        } while (v17 < 8);
                        v30 = &v1->mUnk_00[0].mUnk_1fc;
                        ((UnkVirtuals *) v30)->func_v9(sp18.mUnk_00, sp18.mUnk_04);
                        v31 = &v1->mUnk_00[0].mUnk_1fc;
                        ((UnkVirtuals *) v31)->func_v5(1, 1);
                        return 1;
                    }
                }
            }
        }
        v5++;
        v3++;
    } while (v5 < 4);
    return 0;
}

struct Unkov003_020dbfccZ {
    /* 00 */ s32 pad_00[23];
    /* 5c */ s32 (*mUnk_5c)(...);
};

struct Unkov003_020dbfccY {
    /* 000 */ struct Unkov003_020dbfccZ *mUnk_00;
    /* 004 */ u8 pad_04[0x1e2];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x8d];
};

struct Unkov003_020dbfccX_2 {
    /* 00 */ struct Unkov003_020dbfccY mUnk_00[1];
};

struct Unkov003_020dbfccW {
    /* 000 */ u8 pad_00[0xf];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ s32 pad_10[11];
    /* 03c */ u8 mUnk_3c[0x38];
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 pad_80[67];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 pad_190[2];
    /* 198 */ struct Unkov003_020dbfccX_2 *mUnk_198;
    /* 19c */ s32 pad_19c[156];
};

struct Unkov003_020dbfccV {
    /* 000 */ s32 pad_00[244];
    /* 3d0 */ struct Unkov003_020dbfccW mUnk_3d0;
};

// non-matching: order: 1 word differs (first +0xe0)
void func_ov003_020dbfcc(struct Unkov003_020dbfccV *a0) {
    struct Unkov003_020dbfccV *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020dbfccY *v8;
    s32 v9;
    struct Unkov003_020dbfccY *v10;
    s32 v11;

    v1 = a0;
    struct Unkov003_020dbfccW *v2 = &v1->mUnk_3d0;
    v3 = 0;
    v4 = -0x100000;
    do {
        v1->mUnk_3d0.mUnk_74 = v4;
        v1->mUnk_3d0.mUnk_78 = 0xf0000;
        v1->mUnk_3d0.mUnk_7c = 1;
        if (v1->mUnk_3d0.mUnk_0f != 0) {
            v5 = v1->mUnk_3d0.mUnk_18c;
            for (v6 = 0; v6 < v5; v6++) {
                v8 = v6 < v1->mUnk_3d0.mUnk_18c ? &v1->mUnk_3d0.mUnk_198->mUnk_00[v6] : 0;
                v7 = 0;
                v9 = v8->mUnk_1e6;
                if (v9 != 0 && v9 != 4) {
                    v7 = 1;
                }
                if (v7 != 0 && ((s32(*)(...)) func_02056c28)(v8, 0) != 0) {
                    v10 = v8;
                    ((UnkVirtuals *) v10)->func_v23(0);
                }
            }
            ((s32(*)(...)) func_02054620)(v2);
        }
        v2++;
        v1++;
        v11 = v3 + 1;
        v3 = v11;
    } while (v11 < 4);
}

struct Unk02013d90_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020dc0dc {
    /* 000 */ struct Unkov003_020dc0dcB *mUnk_00;
    /* 004 */ u8 pad_04[0xec];
    /* 0f0 */ struct Unk02013d90_2 mUnk_f0;
    /* 110 */ u8 pad_110[0xd4];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov002_0210b5bc {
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

struct Unk0208cfc4_2 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_2 *mUnk_0c;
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

struct Unk02013730_3 {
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

struct Unk02057ec8C_2 {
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
    /* 064 */ struct Unk0208cfc4_2 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_3 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_2 mUnk_148;
};

struct Unk02057ec8F_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_2 *mUnk_0c;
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

struct Unk02057ec8D_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_3 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_2 mUnk_148;
};

struct Unkov003_020e3874F {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_2 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_2 mUnk_430;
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

struct Unk02057ec8_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_3 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_3 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_2 {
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

struct Unk02056300_2 {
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

struct Unkov002_020ec5d8_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_2 {
    /* 000 */ struct Unkov002_020ec5d8_2 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c *mUnk_108;
    /* 10c */ struct Unk020b617c *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_2 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c *mUnk_08;
    /* 0c */ struct Unk020b617c *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_2 mUnk_58[1];
};

struct Unk02052a1c {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4 {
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
    /* 088 */ struct Unk02052a1c mUnk_88;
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

struct Unkov003_020f1e6c_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_2 {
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
    /* 07c */ struct Unkov003_020f1e6c_2 mUnk_7c[1];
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

struct Unk0204f2c4_2 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_2 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4 mUnk_1f8;
};

struct Unk020b617c {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_2 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_2 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_2 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_2 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_2 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_2 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_2 mUnk_824;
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
    /* 0870 */ struct Unk020b617c **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_2 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_2 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_2 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_2 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G mUnk_2230;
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

struct Unkov003_020dc0dcB {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

s32 func_ov003_020f8be0(...);

void func_ov003_020dc0dc(struct Unkov003_020dc0dc *a0) {
    s32 v1 __attribute__((aligned(4)));

    if ((a0->mUnk_1e8 & 1) != 0) {
        ((UnkStruct_020b617c *) ((struct Unk020b617c *) &data_020b617c))->func_020220ac(0x1aa, 0);
        ((UnkStruct_020b617c *) ((struct Unk020b617c *) &data_020b617c))->func_020220ac(0x1ab, 0);
        ((UnkStruct_020b617c *) ((struct Unk020b617c *) &data_020b617c))->func_020220ac(0x1ac, 0);
        ((UnkStruct_020b617c *) ((struct Unk020b617c *) &data_020b617c))->func_020220ac(0x1ad, 0);
        v1 = a0->mUnk_1e4;
        if (v1 == 2 || v1 == 3) {
            ((s32(*)(...)) func_ov003_020dbfcc)(a0);
        }
    }
    ((UnkStruct_020b617c *) ((struct Unk020b617c *) &data_020b617c))->func_02021c60(0x7f, 1);
    a0->mUnk_1e8 = 0;
    ((s32(*)(...)) func_02013d90)(&a0->mUnk_f0, 0, 0, 0);
    ((UnkVirtuals *) a0)->func_v8(0x40000, 0xe0000, 0);
    func_ov003_020f8be0(a0, 1);
    a0->mUnk_1e4 = 0;
}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov003_0211b130[];

UnkStruct_020dc1b4::UnkStruct_020dc1b4() {}

struct Unkov003_020f7a00 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unk0204f1f8 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340 mUnk_04;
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

struct Unk02010448 {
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
    /* 028c */ struct Unkov003_020f7a00 mUnk_28c;
    /* 0294 */ u8 pad_294[0x34c];
    /* 05e0 */ struct Unk020a1e78 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a1e78 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x1c28];
    /* 2c3c */ struct Unk020a1e78 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a1e78 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8 mUnk_36a0;
    /* 3a78 */ struct Unk020a1e78 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a1e78 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a1e78 *mUnk_3e20;
};

void **func_ov003_020dc31c(void **a0) {
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448 *func_ov003_020dc330(struct Unk02010448 *a0) {
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

void func_ov003_020dc34c(UnkStruct_020dc1b4 *a0) {
    a0->mUnk_1d8 = 0;
    a0->mUnk_1e8 = 0;
    a0->mUnk_1dc = 0;
}

void func_ov003_020dc360(u8 *a0) {}

void func_ov003_020dc364(UnkStruct_020dc1b4 *a0) {
    func_02010668(a0, func_0200e61c((struct Unk0200e61cY *) (&data_ov003_0211e4dc), 0x1aae, 0xff, 0x4c), 0);
    a0->mUnk_128 = 1;
    a0->mUnk_130 = 0x1028;
}

struct Unkov003_020d52bc_3 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021178d4_2 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020d2a30 {
    /* 000 */ struct Unkov003_020fcd54 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unkov003_020d5c54 *mUnk_08;
    /* 00c */ u8 pad_0c[0x4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 mUnk_2a;
    /* 02b */ u8 mUnk_2b;
    /* 02c */ u8 mUnk_2c;
    /* 02d */ u8 mUnk_2d;
    /* 02e */ u8 mUnk_2e;
    /* 02f */ u8 mUnk_2f;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u8 mUnk_32;
    /* 033 */ u8 mUnk_33;
    /* 034 */ u8 mUnk_34;
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 mUnk_39;
    /* 03a */ u8 mUnk_3a;
    /* 03b */ u8 mUnk_3b;
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 pad_3e[0x6];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ struct Unkov003_020e0ebcB **mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u16 mUnk_5c;
    /* 05e */ u8 pad_5e[0x2];
    /* 060 */ struct Unkov003_020d52bc_3 mUnk_60;
    /* 088 */ u8 mUnk_88;
    /* 089 */ u8 mUnk_89;
    /* 08a */ u8 pad_8a[0x22];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x3];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u16 mUnk_b4;
    /* 0b6 */ u16 mUnk_b6[4];
    /* 0be */ u16 mUnk_be;
    /* 0c0 */ u16 mUnk_c0;
    /* 0c2 */ u8 mUnk_c2;
    /* 0c3 */ u8 mUnk_c3;
    /* 0c4 */ u8 mUnk_c4;
    /* 0c5 */ u8 mUnk_c5;
    /* 0c6 */ u8 pad_c6[0x2c2];
    /* 388 */ struct Unkov003_021178d4_2 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

struct Unkov003_020dc3b0 {
    /* 000 */ struct Unkov003_020dc3b0B *mUnk_00;
    /* 004 */ u8 pad_04[0x20];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x88];
    /* 0b0 */ u8 mUnk_b0[0x40];
    /* 0f0 */ struct Unk02013d90_2 mUnk_f0;
    /* 110 */ u8 pad_110[0x50];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x70];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_0211e224_3 {
    /* 00 */ struct Unkov003_020d2a30 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
    /* 0c */ struct Unkov003_0211e230 *mUnk_0c;
    /* 10 */ struct Unkov003_0211df3c *mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ struct Unkov003_0211aa30 *mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 mUnk_5b;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x39];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x26];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ u8 pad_d4[0x14];
    /* e8 */ s32 mUnk_e8;
};

struct Unkov003_020dc3b0B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov003_020dc3b0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_020dca10(...);
s32 func_ov003_020dca70(...);
s32 func_ov003_020dca24(...);

void func_ov003_020dc3b0(struct Unkov003_020dc3b0 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov003_020dc3b0Z sp8;
    struct Unkov003_020dc3b0Z sp0;

    v1 = a0->mUnk_1d8;
    if ((v1 & 1) == 0) {
        return;
    }
    a0->mUnk_1d8 = v1 & ~2;
    v2 = a0->mUnk_1dc;
    switch (v2) {
        case 2:
            if (((UnkVirtuals *) a0)->func_v13() == 0) {
                ((UnkStruct_020dc1b4 *) a0)->func_ov003_020dca10();
                ((UnkStruct_020b617c *) ((struct Unk020b617c *) &data_020b617c))->func_0202208c(0x170);
                a0->mUnk_1dc = 3;
            }
            break;
        case 3:
            if (a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08 >= 0x28000) {
                ((UnkVirtuals *) a0)->func_v5(2, 0);
            }
            v3 = a0->mUnk_1e8 != 0;
            if (v3 == 0) {
                sp8.mUnk_00 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11());
                sp8.mUnk_04 = 0xb0000;
                func_020139a0((struct Unk020139a0 *) a0->mUnk_b0, (struct Unk020139a0B *) &sp8, 0xa);
                a0->mUnk_1dc = 0xc;
            }
            break;
        case 0xc:
            if (((UnkVirtuals *) a0)->func_v13() == 0) {
                ((UnkVirtuals *) a0)->func_v5(4, 0);
                a0->mUnk_1e0 = 0;
                a0->mUnk_1dc = 4;
            }
            break;
        case 4:
            if (func_ov003_020dc96c((UnkStruct_020dc1b4 *) a0,
                                    (struct Unk020031ac *) ((UnkVirtuals *) a0)->func_v11()) == 1) {
                ((UnkVirtuals *) a0)->func_v5(1, 0);
                ((s32(*)(...)) func_02013d90)(&a0->mUnk_f0, 0x8000, 0x14, 0);
                ((UnkStruct_020b617c *) ((struct Unk020b617c *) &data_020b617c))->func_020220cc(0xac, 0x40);
                a0->mUnk_1d8 = a0->mUnk_1d8 | 2;
                a0->mUnk_1e0 = 0;
                a0->mUnk_1dc = 5;
            } else if (((*(struct Unkov003_0211e224_3 *) &data_ov003_0211e224).mUnk_00->mUnk_2d & 1) == 0 &&
                       func_ov003_020dca70(a0) == 1) {
                func_ov003_020dc8ac((UnkStruct_020dc1b4 *) a0);
                a0->mUnk_1dc = 0xa;
            }
            break;
        case 0xa:
            if (((UnkVirtuals *) a0)->func_v13() == 0 && func_ov003_020dca70(a0) == 0) {
                ((s32(*)(...)) func_ov003_020dc808)(a0, 0xb0000);
                a0->mUnk_1dc = 0xb;
            }
            break;
        case 0xb:
            if (((UnkVirtuals *) a0)->func_v13() == 0) {
                ((UnkVirtuals *) a0)->func_v5(4, 0);
                a0->mUnk_1e0 = 0;
                a0->mUnk_1dc = 4;
            }
            break;
        case 5:
            v4 = (a0->mUnk_f0.mUnk_00 & 0x80000000) != 0;
            if (v4 == 0) {
                ((UnkVirtuals *) a0)->func_v5(4, 0);
                a0->mUnk_1e0 = 0;
                a0->mUnk_1dc = 6;
            }
            break;
        case 6:
            v5 = a0->mUnk_1e0 + 1;
            a0->mUnk_1e0 = v5;
            if (v5 >= 0xf) {
                ((UnkVirtuals *) a0)->func_v5(8, 0);
                a0->mUnk_1dc = 7;
            }
            break;
        case 7:
            v6 = a0->mUnk_24 == 0;
            if (v6 == 1) {
                sp0.mUnk_00 = 0x80000;
                sp0.mUnk_04 = 0x60000;
                func_020139a0((struct Unk020139a0 *) a0->mUnk_b0, (struct Unk020139a0B *) &sp0, 0x2d);
                ((UnkStruct_020b617c *) ((struct Unk020b617c *) &data_020b617c))->func_0202208c(0x171);
                ((s32(*)(...)) func_02013d90)(&a0->mUnk_f0, 0x40000, 0x2d, 0);
                a0->mUnk_1e0 = 0;
                a0->mUnk_1dc = 8;
            }
            break;
        case 8:
            v7 = a0->mUnk_1e0 + 1;
            v8 = v7 * 0x999;
            a0->mUnk_1e0 = v7;
            v9 = 0x1000 - v8 / 0x2d;
            a0->mUnk_160 = v9;
            a0->mUnk_164 = v9;
            if (((UnkVirtuals *) a0)->func_v13() == 0) {
                ((UnkVirtuals *) a0)->func_v9(0xc0000, 0xf0000);
                a0->mUnk_1d8 = a0->mUnk_1d8 & ~1;
                a0->mUnk_1dc = 0;
            }
            break;
        case 9:
            if (((UnkVirtuals *) a0)->func_v13() == 0) {
                a0->mUnk_1d8 = a0->mUnk_1d8 & ~1;
                a0->mUnk_1dc = 0;
            }
            break;
    }
    func_0201046c((struct Unk0201046cY *) a0, a1);
    ((UnkStruct_020dc1b4 *) a0)->func_ov003_020dca24();
}

void UnkStruct_020dc1b4::func_v3() {
    if ((mUnk_1d8 & 1) == 0) {
        return;
    }
    func_0201071c((struct Unk0201071c *) this);
}

void UnkStruct_020dc1b4::func_v2(s32 a1) {
    Unk020031ac b8;
    Unk020031ac b0;
    s32 v1;

    if (!(mUnk_1d8 & 1)) {
        return;
    }
    mUnk_1d8 &= ~2;
    switch (mUnk_1dc) {
        case 2:
            if (func_v13() == 0) {
                func_ov003_020dca10();
                data_020b617c.func_0202208c(0x170);
                mUnk_1dc = 3;
            }
            break;
        case 3:
            if (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08 >= 0x28000) {
                func_v5(2, 0);
            }
            if (!func_ov003_020dc3b0_inline()) {
                b8.mUnk_00 = func_v11()->mUnk_00;
                b8.mUnk_04 = 0xb0000;
                mUnk_b0.func_020139a0(&b8, 0xa);
                mUnk_1dc = 0xc;
            }
            break;
        case 0xc:
            if (func_v13() == 0) {
                func_v5(4, 0);
                mUnk_1e0 = 0;
                mUnk_1dc = 4;
            }
            break;
        case 4:
            if (func_ov003_020dc96c(this, func_v11()) == 1) {
                func_v5(1, 0);
                mUnk_f0.func_02013d90(0x8000, 0x14, 0);
                data_020b617c.func_020220cc(0xac, 0x40);
                mUnk_1d8 |= 2;
                mUnk_1e0 = 0;
                mUnk_1dc = 5;
            } else if (!(data_ov003_0211e224.mUnk_00->mUnk_2d & 1) && func_ov003_020dca70(this) == 1) {
                func_ov003_020dc8ac(this);
                mUnk_1dc = 0xa;
            }
            break;
        case 0xa:
            if (func_v13() == 0 && func_ov003_020dca70(this) == 0) {
                func_ov003_020dc808(this, 0xb0000);
                mUnk_1dc = 0xb;
            }
            break;
        case 0xb:
            if (func_v13() == 0) {
                func_v5(4, 0);
                mUnk_1e0 = 0;
                mUnk_1dc = 4;
            }
            break;
        case 5:
            if (!mUnk_f0.func_ov002_020e71a8_inline()) {
                func_v5(4, 0);
                mUnk_1e0 = 0;
                mUnk_1dc = 6;
            }
            break;
        case 6:
            mUnk_1e0++;
            if (mUnk_1e0 >= 0xf) {
                func_v5(8, 0);
                mUnk_1dc = 7;
            }
            break;
        case 7:
            if (mUnk_20.func_ov003_020efebc_inline() == 1) {
                b0.mUnk_00 = 0x80000;
                b0.mUnk_04 = 0x60000;
                mUnk_b0.func_020139a0(&b0, 0x2d);
                data_020b617c.func_0202208c(0x171);
                mUnk_f0.func_02013d90(0x40000, 0x2d, 0);
                mUnk_1e0 = 0;
                mUnk_1dc = 8;
            }
            break;
        case 8:
            mUnk_1e0++;
            v1 = 0x1000 - mUnk_1e0 * 0x999 / 0x2d;
            mUnk_148.mUnk_18 = v1;
            mUnk_148.mUnk_1c = v1;
            if (func_v13() == 0) {
                func_v9(0xc0000, 0xf0000);
                mUnk_1d8 &= ~1;
                mUnk_1dc = 0;
            }
            break;
        case 9:
            if (func_v13() == 0) {
                mUnk_1d8 &= ~1;
                mUnk_1dc = 0;
            }
            break;
    }
    func_0201046c(a1);
    func_ov003_020dca24();
}

struct Unkov003_020dc808Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_020dc808(struct Unkov003_020dc3b0 *a0, s32 a1) {
    struct Unkov003_020dc808Z sp0;

    ((UnkVirtuals *) a0)->func_v9(0xc0000, 0xf0000);
    a0->mUnk_160 = 0x1000;
    a0->mUnk_164 = 0x1000;
    sp0.mUnk_00 = 0xc0000;
    sp0.mUnk_04 = a1;
    ((UnkVirtuals *) a0)->func_v12(&sp0, 0x8000);
    ((UnkVirtuals *) a0)->func_v5(1, 0);
    a0->mUnk_1e0 = 0;
}

void func_ov003_020dc884(UnkStruct_020dc1b4 *a0) {
    func_ov003_020dc808(a0, 0xc0000);
    a0->mUnk_1d8 = a0->mUnk_1d8 | 1;
    a0->mUnk_1dc = 2;
}

struct Unkov003_020dc8acZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_020dc8ac(UnkStruct_020dc1b4 *a0) {
    struct Unkov003_020dc8acZ sp0;

    ((UnkVirtuals *) a0)->func_v5(1, 0);
    sp0.mUnk_00 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11());
    sp0.mUnk_04 = 0xf0000;
    ((UnkVirtuals *) a0)->func_v12(&sp0, 0x8000);
}

void func_ov003_020dc90c(struct Unkov003_020dc3b0 *a0) {
    s32 v1;

    v1 = a0->mUnk_1dc;
    if (!(v1 == 0 || v1 == 8 || v1 == 9)) {
        func_ov003_020dc8ac((UnkStruct_020dc1b4 *) a0);
        a0->mUnk_1dc = 9;
    }
}

void func_ov003_020dc938(UnkStruct_020dc1b4 *a0) {
    a0->mUnk_1d8 = a0->mUnk_1d8 | 1;
    ((UnkVirtuals *) a0)->func_v5(1, 0);
    a0->mUnk_1dc = 0xa;
}

struct Unkov003_020dc96cY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov003_020dc96cX {
    /* 0000 */ s32 pad_00[2507];
    /* 272c */ s32 mUnk_272c;
};

struct Unkov003_020dc96cY *func_02001d9c(...);

// non-matching: regs, order: 10 words differ (first +0x44)
s32 func_ov003_020dc96c(UnkStruct_020dc1b4 *a0, struct Unk020031ac *a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov003_020dc96cY *v2;
    s32 v3;
    s32 v5;
    s32 v7;
    s32 v8;

    if ((*((struct Unkov003_020dc96cX * *(*) (...)) func_ov003_020d0fc4)())->mUnk_272c == 1) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        v2 = func_02001d9c(((u8 *) &data_020aa19c));
        if (v2->mUnk_0c != 0) {
            v3 = v2->mUnk_04;
            v5 = v2->mUnk_06 * 0x1000;
            v7 = a1->mUnk_04 - 0x10000;
            if ((a1->mUnk_00 - 0x8000) <= v3 * 0x1000 && (v3 << 0xc) < (a1->mUnk_00 - 0x8000) + 0x20000 && v5 >= v7 &&
                v5 < v7 + 0x30000) {
                v8 = 1;
            } else {
                v8 = 0;
            }
            if (v8 == 1) {
                return 1;
            }
        }
    }
    return 0;
}
