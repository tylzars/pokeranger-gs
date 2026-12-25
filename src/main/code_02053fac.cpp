#include "main/code_02053fac.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "main/code_0204fea8.h"
#include "main/code_020528fc.h"
#include "main/code_02055f40.h"
#include "main/code_020652dc.h"
#include "main/code_0200da64.h"
#include "main/code_0205167c.h"
#include "main/code_02022000.h"
#include "main/code_020667e0.h"
#include "unk_virtuals.h"

struct Unk02053facZ_2 {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 pad_15[0x4];
    /* 19 */ u8 mUnk_19;
};

struct Unk02053facY_2 {
    /* 000 */ u8 pad_00[0x16a];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 pad_174[43];
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 pad_224[20];
};

struct Unk02053facX_2 {
    /* 00 */ struct Unk02053facY_2 mUnk_00[1];
};

struct Unk02053facW_2 {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x2];
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x79];
    /* 088 */ u8 mUnk_88[0x8];
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 pad_94[57];
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 pad_17c[2];
    /* 184 */ struct Unk02053facZ_2 *mUnk_184;
    /* 188 */ s32 pad_188[1];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 pad_190[1];
    /* 194 */ s32 mUnk_194;
    /* 198 */ struct Unk02053facX_2 *mUnk_198;
    /* 19c */ s32 pad_19c[1];
    /* 1a0 */ u8 mUnk_1a0[0x128];
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ s32 pad_2cc[1];
    /* 2d0 */ s32 mUnk_2d0;
    /* 2d4 */ u8 pad_2d4[0x35];
    /* 309 */ u8 mUnk_309;
};

struct Unk02053facV {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

s32 func_02052cc4(...);

s32 func_02053fac(struct Unk02053facW_2 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk02053facZ_2 *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk02053facY_2 *v13;
    struct Unk02053facZ_2 *v14;
    s32 v15;

    v1 = a0->mUnk_0e;
    switch (v1) {
        case 0:
            return 0;
        case 1:
            v2 = 0;
            v3 = a0->mUnk_184->mUnk_0e;
            if (v3 != 0 && (v2 = ((s32(*)(...)) func_0200e61c)(a0->mUnk_194, v3 + 0x190d, 1, 0x65)) == 0) {
                return 0;
            }
            v4 = 0;
            v5 = a0->mUnk_184->mUnk_0c;
            if (v5 != 0 && (v4 = ((s32(*)(...)) func_0200e61c)(a0->mUnk_194, v5 + 0x190d, 1, 0x65)) == 0) {
                return 0;
            }
            v6 = 0;
            v7 = a0->mUnk_184->mUnk_10;
            if (v7 != 0 && (v6 = ((s32(*)(...)) func_0200e61c)(a0->mUnk_194, v7 + 0x190d, 1, 0x65)) == 0) {
                return 0;
            }
            v8 = a0->mUnk_184;
            v9 = 0;
            v10 = 0;
            if (v8) {
                v9 = v8->mUnk_12;
                if (v9 != 0) {
                    v10 = ((s32(*)(...)) func_0200e61c)(a0->mUnk_194, v9 + 0x190d, 1, 0x65);
                }
            }
            v11 = func_02052cc4(a0->mUnk_88, a0->mUnk_178);
            if (v11 == 0) {
                return 0;
            }
            a0->mUnk_90 = v11;
            v12 = 0;
            if (a0->mUnk_18c > 0) {
                do {
                    func_02051784((struct Unk02051784Z *) &a0->mUnk_198->mUnk_00[v12], 1, (void *) v2);
                    func_02051784((struct Unk02051784Z *) &a0->mUnk_198->mUnk_00[v12], 0, (void *) v4);
                    func_02051784((struct Unk02051784Z *) &a0->mUnk_198->mUnk_00[v12], 2, (void *) v6);
                    a0->mUnk_198->mUnk_00[v12].mUnk_220 = a0->mUnk_184->mUnk_14 << 0xc;
                    v13 = &a0->mUnk_198->mUnk_00[v12];
                    v12++;
                    v13->mUnk_16a = 0;
                    v13->mUnk_16c = ((struct Unk02053facV *) &data_0209cb44)[v13->mUnk_16a >> 4].mUnk_00;
                    v13->mUnk_170 = ((struct Unk02053facV *) &data_0209cb44)[v13->mUnk_16a >> 4].mUnk_02;
                } while (v12 < a0->mUnk_18c);
            }
            v14 = a0->mUnk_184;
            if (v14) {
                v15 = v14->mUnk_12;
                if (v15 != 0) {
                    func_02051784((struct Unk02051784Z *) a0->mUnk_1a0, 1, (void *) v10);
                    a0->mUnk_309 = a0->mUnk_184->mUnk_19;
                    a0->mUnk_2c8 = 1;
                    a0->mUnk_2d0 = a0->mUnk_08 + 0x401;
                }
            }
            ((s32(*)(...)) func_020546c4)(a0);
            a0->mUnk_0e = 2;
            return 1;
        case 2:
            return 1;
        default:
            return 0;
    }
}

class UnkStruct_02065970;

extern "C" s32 _ZN18UnkStruct_0206597013func_02065a80Ei(void *a0, s32 a1);

s32 UnkStruct_02052d68::func_v11(s32 a1) {
    s32 v1;

    if ((*(s32 *) ((u8 *) this + 0x90)) == 0) {
        return 0;
    }
    if (_ZN18UnkStruct_0206597013func_02065a80Ei(mUnk_94, 0xfffff) == 2) {
        v1 = 0;
        mUnk_85 = v1;
    } else {
        v1 = 1;
    }
    return v1;
}

struct Unk02054244 {
    /* 000 */ u8 pad_00[0x184];
    /* 184 */ struct Unk02054244B *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02054244C *mUnk_198;
    /* 19c */ struct Unk02054244D *mUnk_19c;
    /* 1a0 */ struct Unk02054244I *mUnk_1a0;
};

struct Unk02054244B {
    /* 00 */ u8 pad_00[0x12];
    /* 12 */ u16 mUnk_12;
};

struct Unk02054244C {
    /* 000 */ struct Unk02054244F *mUnk_00;
    /* 004 */ u8 pad_04[0x1e2];
    /* 1e6 */ u8 mUnk_1e6[0x8e];
};

struct Unk02054244D {
    /* 000 */ struct Unk02054244H *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ u8 pad_164[0x70];
};

struct Unk02054244F {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unk02054244H {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unk02054244I {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

// non-matching: size, frame: 12 bytes larger (0xb8 vs 0xac); 19 words differ (first +0x0)
void func_02054244(struct Unk02054244 *a0) {
    s32 v1;
    struct Unk02054244C *v2;
    struct Unk02054244C *v3;
    struct Unk02054244D *v5;
    struct Unk02054244D *v6;
    struct Unk02054244B *v7;
    s32 v8;
    struct Unk02054244I **v9;

    for (v1 = 0; v1 < a0->mUnk_18c; v1++) {
        v2 = a0->mUnk_198;
        v3 = &v2[v1];
        ((UnkVirtuals *) v3)->func_v3();
        v5 = a0->mUnk_19c;
        if (v5 && *(u8 *) ((u8 *) a0->mUnk_198 + v1 * 0x274 + 0x1e6) == 1) {
            v6 = &v5[v1];
            if (v6->mUnk_160 > 0) {
                ((UnkVirtuals *) v6)->func_v3();
            }
        }
    }
    v7 = a0->mUnk_184;
    v8 = v7 ? v7->mUnk_12 : v8;
    if (!v7 || v8 == 0) {
        return;
    }
    v9 = &a0->mUnk_1a0;
    ((UnkVirtuals *) v9)->func_v3();
}

struct Unkov002_0210b5bc_19 {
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

struct Unk0208cfc4_20 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_23 {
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

struct Unk02057ec8E_20 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_20 *mUnk_0c;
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

struct Unk02057ec8C_20 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_20 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_23 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_20 mUnk_148;
};

struct Unk02057ec8F_20 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_20 *mUnk_0c;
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

struct Unk02057ec8D_20 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_23 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_20 mUnk_148;
};

struct Unkov003_020e3874B_20 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_19 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_20 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_20 mUnk_430;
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

struct Unk02057ec8_20 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_23 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_20 {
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

struct Unk02057ec8B_20 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_23 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_26 {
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

struct Unk02058a20G_19 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_20 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_20 {
    /* 000 */ struct Unkov002_020ec5d8_20 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_19 *mUnk_108;
    /* 10c */ struct Unk020b617c_19 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_22 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_22 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_22 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_24 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_24 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_19 *mUnk_08;
    /* 0c */ struct Unk020b617c_19 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_24 mUnk_58[1];
};

struct Unk02013d90_25 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_50 {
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

struct Unk02052a1c_30 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_30 {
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
    /* 088 */ struct Unk02052a1c_30 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_50 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_50 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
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

struct Unkov003_020f1e6c_25 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_25 {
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
    /* 07c */ struct Unkov003_020f1e6c_25 mUnk_7c[1];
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

struct Unk0204f2c4_25 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_25 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_30 mUnk_1f8;
};

struct Unk020b617c_19 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_50 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_24 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_22 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_25 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_26 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_25 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_22 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_22 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_19 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_20 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_20 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_20 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_20 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_20 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_19 mUnk_2230;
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

struct Unk020542f0 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x7];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ u8 mUnk_14;
    /* 015 */ u8 pad_15[0x1];
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x20];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0xf];
    /* 06c */ u8 mUnk_6c;
    /* 06d */ u8 mUnk_6d;
    /* 06e */ u8 pad_6e[0x6];
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 pad_85[0xf7];
    /* 17c */ s32 mUnk_17c;
    /* 180 */ struct Unk020542f0C *mUnk_180;
    /* 184 */ u8 pad_184[0x4];
    /* 188 */ s32 mUnk_188;
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ u8 pad_194[0x4];
    /* 198 */ struct Unk020542f0D *mUnk_198;
};

struct Unk020542f0C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unk020542f0D {
    /* 000 */ struct Unk020542f0E *mUnk_00;
    /* 004 */ u8 pad_04[0x26c];
    /* 270 */ u8 mUnk_270[0x4];
};

struct Unk020542f0E {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ s32 (*mUnk_5c)(...);
};

s32 func_020220ac(...);

// non-matching: regs, order: 38 words differ (first +0x4)
void func_020542f0(struct Unk020542f0 *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk020542f0D *v2;
    struct Unk020542f0D *v3;
    struct Unk020b617c_19 *v5;
    s32 z9;

    a0->mUnk_188 = a1;
    a0->mUnk_0f = 1;
    v1 = 0;
    a0->mUnk_6d = v1;
    a0->mUnk_190 = v1;
    a0->mUnk_17 = a0->mUnk_17 & ~1;
    a0->mUnk_6c = v1;
    a0->mUnk_84 = v1;
    if (a0->mUnk_18c > 0) {
        do {
            z9 = 0;
            v2 = a0->mUnk_198;
            v3 = &v2[v1];
            ((UnkVirtuals *) v3)->func_v23(0);
            *(u8 *) ((u8 *) a0->mUnk_198 + v1 * 0x274 + 0x270) = z9;
            a0->mUnk_80[v1] = z9;
            v1++;
        } while (v1 < a0->mUnk_18c);
    }
    v5 = (Unk020b617c_19 *) (&data_020b617c);
    if ((a0->mUnk_17 & 4) != 0) {
        func_020220ac(v5, a0->mUnk_180->mUnk_0c, 0);
    }
    if ((a0->mUnk_17 & 8) != 0) {
        func_020220ac(v5, a0->mUnk_180->mUnk_0e, 0);
    }
    a0->mUnk_17c = 0;
    a0->mUnk_42 = 0;
    a0->mUnk_40 = 1;
    a0->mUnk_44 = 0;
    a0->mUnk_48 = 0;
    a0->mUnk_4c = 0;
    a0->mUnk_5c = 0;
}

void UnkStruct_02052d68::func_v2(UnkStruct_0211d980 *a1, s32 a2) {
    func_020542f0(this, a1);
    mUnk_04 = a2;
    mUnk_1c = 0x78;
    mUnk_16 = 0;
    if (func_02053fac() == 0) {
        return;
    }
    func_020546c4(this);
}

struct Unk02054428 {
    /* 00 */ struct Unk02054428B *mUnk_00;
    /* 04 */ u8 pad_04[0x13];
    /* 17 */ u8 mUnk_17;
};

struct Unk02054428B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_02054428(struct Unk02054428 *a0, s32 a1, s32 a2) {
    ((UnkVirtuals *) a0)->func_v2(a1, a2);
    a0->mUnk_17 = a0->mUnk_17 | 1;
}

void UnkStruct_02052d68::func_v4(UnkStruct_0211d980 *a1, struct Unk0205444c *a2) {
    func_020542f0(this, a1);
    mUnk_16 = 2;
    mUnk_74 = a2->mUnk_00;
    mUnk_78 = a2->mUnk_04;
    mUnk_7c = 1;
    if (func_02053fac() == 0) {
        return;
    }
    func_020546c4(this);
}

void UnkStruct_02052d68::func_v5(UnkStruct_0211d980 *a1, struct Unk02054498 *a2) {
    func_020542f0(this, a1);
    mUnk_16 = 1;
    mUnk_74 = a2->mUnk_00;
    mUnk_78 = a2->mUnk_04;
    mUnk_7c = 1;
    if (func_02053fac() == 0) {
        return;
    }
    func_020546c4(this);
}

void UnkStruct_02052d68::func_v6(UnkStruct_0211d980 *a1, s32 a2) {
    func_020542f0(this, a1);
    mUnk_04 = a2;
    mUnk_1c = 0x78;
    mUnk_16 = 3;
    if (func_02053fac() == 0) {
        return;
    }
    func_020546c4(this);
}

void UnkStruct_02052d68::func_v7(UnkStruct_0211d980 *a1, struct Unk02054520 *a2) {
    func_020542f0(this, a1);
    mUnk_1c = 0x78;
    mUnk_16 = 4;
    mUnk_74 = a2->mUnk_00;
    mUnk_78 = a2->mUnk_04;
    mUnk_7c = 1;
    if (func_02053fac() == 0) {
        return;
    }
    func_020546c4(this);
}

void UnkStruct_02052d68::func_v8(UnkStruct_0211d980 *a1, s32 a2) {
    func_020542f0(this, a1);
    mUnk_04 = a2;
    mUnk_1c = 0;
    mUnk_16 = 5;
    if (func_02053fac() == 0) {
        return;
    }
    func_020546c4(this);
}

struct Unk020545b4 {
    /* 000 */ u8 pad_00[0xf];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x7];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x65];
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0xe];
    /* 094 */ u8 mUnk_94[0xec];
    /* 180 */ struct Unk020545b4B *mUnk_180;
};

struct Unk020545b4B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

void func_020545b4(struct Unk020545b4 *a0) {
    struct Unk020b617c_19 *v1;

    v1 = ((struct Unk020b617c_19 *) &data_020b617c);
    if ((a0->mUnk_17 & 4) != 0) {
        ((UnkStruct_020b617c *) v1)->func_020220ac(a0->mUnk_180->mUnk_0c, 0);
    }
    if ((a0->mUnk_17 & 8) != 0) {
        ((UnkStruct_020b617c *) v1)->func_020220ac(a0->mUnk_180->mUnk_0e, 0);
    }
    func_02065970((UnkStruct_02065970 *) a0->mUnk_94);
    a0->mUnk_85 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_0f = 0;
}

void func_02054620(struct Unk02054620 *a0) {
    func_02065970((UnkStruct_02065970 *) a0->mUnk_94);
    a0->mUnk_85 = 0;
    a0->mUnk_1c = 0;
}

void func_02054640(struct Unk02054640V *a0) {
    s32 v1;
    struct Unk02054640X *v2;

    a0->mUnk_188 = 0;
    func_02054620((struct Unk02054620 *) a0);
    func_02052c50((struct Unk02052c50Y *) a0->mUnk_88);
    if (a0->mUnk_180->mUnk_12 != -1) {
        return;
    }
    v1 = 0;
    if (a0->mUnk_18c <= 0) {
        return;
    }
    do {
        v2 = &a0->mUnk_198->mUnk_00[v1];
        if (v2->mUnk_1e6 == 2) {
            v2->mUnk_00->mUnk_5c(v2, a0->mUnk_180->mUnk_14);
        }
        v1++;
    } while (v1 < a0->mUnk_18c);
}

struct Unk020546c4 {
    /* 00 */ u8 pad_00[0x85];
    /* 85 */ u8 mUnk_85;
    /* 86 */ u8 pad_86[0xa];
    /* 90 */ s32 mUnk_90;
    /* 94 */ u8 mUnk_94[0x4];
    /* 98 */ struct Unk020546c4 **mUnk_98;
};

extern u8 data_020a8688[];

// non-matching: size, frame: 4 bytes smaller (0x40 vs 0x44); 16 words differ (first +0x0)
void func_020546c4(struct Unk020546c4 *a0) {
    struct Unk020546c4 **v1;

    ((s32(*)(...)) func_02065970)(a0->mUnk_94);
    v1 = a0->mUnk_98 - 1;
    a0->mUnk_98 = v1;
    *v1 = a0;
    ((s32(*)(...)) func_020667e0)(a0->mUnk_94, a0->mUnk_90, data_020a8688);
    a0->mUnk_85 = 1;
}

s32 func_02054708(struct Unk02054708 *a0) {
    return a0->mUnk_85;
}

struct Unk0202208c_7 {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unk02054710 {
    /* 000 */ u8 pad_00[0x19];
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x52];
    /* 06c */ u8 mUnk_6c;
    /* 06d */ u8 pad_6d[0x113];
    /* 180 */ struct Unk02054710E *mUnk_180;
    /* 184 */ struct Unk02054710D *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ u8 pad_194[0xc];
    /* 1a0 */ struct Unk02054710G *mUnk_1a0;
};

struct Unk02054710G {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x30];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk0202208c_7 *func_0202208c(...);

// non-matching: order: 16 words differ (first +0x4)
void func_02054710(struct Unk02054710 *a0, void *a1, void *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02054710G **v5;
    struct Unk02054710G **v6;
    s32 v7;

    *(u8 *) ((u8 *) a1 + 0x271) = *(u8 *) ((u8 *) a1 + 0x270) = 0;
    v1 = *(u8 *) ((u8 *) a1 + 0x271);
    if ((*(u8 *) ((u8 *) a0 + 0x6c) & 1) != 0) {
        *(u8 *) ((u8 *) a1 + 0x271) = v1 & ~2;
        ((UnkVirtuals *) a1)->func_v24();
    } else {
        *(u8 *) ((u8 *) a1 + 0x271) = v1 | 2;
        ((UnkVirtuals *) a1)->func_v24();
    }
    if ((*(u8 *) ((u8 *) a0 + 0x6c) & 1) != 0) {
        *(u8 *) ((u8 *) a1 + 0x271) |= 0x10;
    }
    v2 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x180) + 0xc);
    UnkStruct_020b617c *pD = &data_020b617c;
    if (v2 != 0) {
        func_0202208c(pD, v2);
    }
    v3 = 0;
    *(u8 *) ((u8 *) a0 + 0x19) |= 1;
    *(u8 *) ((u8 *) a0 + 0x6c) = v3;
    if (a2) {
        v3 = *(s32 *) ((u8 *) a0 + 0x184);
        if (v3 != 0) {
            v4 = *(u16 *) ((u8 *) v3 + 0x12);
            if (v4 != 0) {
                v5 = &a0->mUnk_1a0;
                ((UnkVirtuals *) v5)->func_v9(*(s32 *) ((u8 *) a2), *(s32 *) ((u8 *) a2 + 4));
                v6 = &a0->mUnk_1a0;
                ((UnkVirtuals *) v6)->func_v22(0, 0xa, 0);
            }
        }
    }
    v7 = *(s32 *) ((u8 *) a0 + 0x190) + 1;
    *(s32 *) ((u8 *) a0 + 0x190) = v7;
    if (v7 == *(s32 *) ((u8 *) a0 + 0x18c)) {
        *(s32 *) ((u8 *) a0 + 0x190) = 0;
    }
}

void UnkStruct_02052f64::func_v24() {
    func_020568f4();
    func_02056a44((struct Unk02056a44X *) this);
}
