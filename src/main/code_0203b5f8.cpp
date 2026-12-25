#include "main/code_0203b5f8.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0203068c.h"
#include "main/code_0202f9c8.h"
#include "code_020727d4.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0203271c.h"
#include "unk_virtuals.h"

struct Unk0203b5f8 {
    /* 000 */ u8 pad_000[0x1c];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_020[0x8];
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_02c[0x2c];
    /* 058 */ s32 mUnk_58;
    /* 05c */ u8 pad_05c[0x18];
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_078[0x8];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_088[0x8];
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ u8 pad_098[0x8];
    /* 0a0 */ struct Unk020292c4B *mUnk_a0;
    /* 0a4 */ struct Unk020292c4C *mUnk_a4;
    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ struct Unk020293ecB mUnk_cc;
    /* 0e8 */ u8 pad_0e8[0x10];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_0fc[0xc];
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s16 mUnk_110;
    /* 112 */ s16 mUnk_112;
    /* 114 */ u8 pad_114[0x54];
    /* 168 */ s32 mUnk_168;
    /* 16c */ u8 pad_16c[0x10];
    /* 17c */ struct Unk02030ad0 *mUnk_17c;
    /* 180 */ struct Unk020305c4 *mUnk_180;
    /* 184 */ struct Unk020305c4 *mUnk_184;
    /* 188 */ u8 pad_188[0xc];
    /* 194 */ struct Unk020305c4 *mUnk_194;
    /* 198 */ u8 pad_198[0x10];
    /* 1a8 */ struct Unk02030fe4 mUnk_1a8;
    /* 1b8 */ u8 mUnk_1b8[0x40];
    /* 1f8 */ u8 mUnk_1f8[0xc];
};

struct Unk0203b5f8B {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020292c4C *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02030ad0 *mUnk_10;
    /* 14 */ struct Unk020305c4 *mUnk_14;
    /* 18 */ u8 pad_18[0x28];
    /* 40 */ struct Unk020305c4 *mUnk_40;
    /* 44 */ u8 pad_44[0x4];
    /* 48 */ struct Unk020305c4 *mUnk_48;
    /* 4c */ u8 pad_4c[0x34];
    /* 80 */ u16 mUnk_80;
};

s32 data_020a44ec[7] = {0, 1, 1, 2, 2, 3, 3};

s32 data_020a4508[7] = {0, 0, 3, 0, 3, 0, 3};

void CEnvEffectEmitPrim::func_v7(struct Unk02033348B *a1) {
    struct Unk0203b5f8 *a0 = (struct Unk0203b5f8 *) this;
    struct Unk0203b5f8B *b1 = (struct Unk0203b5f8B *) a1;
    struct Unk02030ad0 *v1 __attribute__((aligned(4)));

    v1 = b1->mUnk_10;
    ((CEnvEffectBase *) a0)->func_02029678(b1->mUnk_08, b1->mUnk_0c, b1->mUnk_10->mUnk_0b, v1->mUnk_0c, v1->mUnk_12);
    a0->mUnk_17c = v1;
    a0->mUnk_74 = v1->mUnk_06;
    a0->mUnk_180 = b1->mUnk_14;
    a0->mUnk_184 = b1->mUnk_40;
    a0->mUnk_194 = b1->mUnk_48;
    if (b1->mUnk_00) {
        a0->mUnk_a0 = b1->mUnk_00;
        a0->mUnk_a4 = b1->mUnk_04;
        a0->mUnk_80 = 8 << a0->mUnk_a0->mUnk_20;
        a0->mUnk_84 = 8 << a0->mUnk_a0->mUnk_24;
    } else {
        a0->mUnk_80 = a0->mUnk_84 = 0x10;
    }
    a0->mUnk_a8.mUnk_00 = a0->mUnk_a0;
    a0->mUnk_a8.mUnk_04 = a0->mUnk_a4;
    a0->mUnk_a8.mUnk_14 = 0;
    a0->mUnk_a8.mUnk_08 = data_020a44ec[a0->mUnk_17c->mUnk_18];
    a0->mUnk_a8.mUnk_0c = data_020a4508[a0->mUnk_17c->mUnk_18];
    a0->mUnk_a8.mUnk_10 = 0;
    a0->mUnk_a8.mUnk_18 = b1->mUnk_10->mUnk_0e;
    a0->mUnk_a8.mUnk_1c = 0;
    a0->mUnk_a8.mUnk_20 = 0x7fff;
    if (a0->mUnk_1c == 0) {
        ((CEnvEffectBase *) a0)->func_02029298(&a0->mUnk_a8);
    } else {
        func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
    }
    a0->mUnk_cc.mUnk_00 = 0;
    a0->mUnk_cc.mUnk_02 = 0;
    a0->mUnk_cc.mUnk_04 = 0x38;
    a0->mUnk_cc.mUnk_14 = 0;
    a0->mUnk_cc.mUnk_18 = 0;
    a0->mUnk_cc.mUnk_0a = b1->mUnk_10->mUnk_09;
    a0->mUnk_cc.mUnk_08 = b1->mUnk_10->mUnk_0a;
    a0->mUnk_cc.mUnk_0c = a0->mUnk_90;
    a0->mUnk_cc.mUnk_0e = a0->mUnk_94;
    a0->mUnk_cc.mUnk_10 = a0->mUnk_80;
    a0->mUnk_cc.mUnk_12 = a0->mUnk_84;
    if (a0->mUnk_28 == 0) {
        func_020293ec((struct Unk02029290 *) a0, &a0->mUnk_cc, 0);
    } else {
        ((CEnvEffectBase *) a0)->func_02029424(&a0->mUnk_cc, 0);
    }
    func_02030fe4(a0->mUnk_17c, &a0->mUnk_1a8);
    func_02031054(&a0->mUnk_1a8, 0x20);
    ((CEnvEffectBase *) a0)->func_02029424(&a0->mUnk_cc, 0);
    func_020305c4(a0->mUnk_180, (struct Unk020305c4B *) a0->mUnk_1b8);
    func_02030ad0(a0->mUnk_17c, (struct Unk02030ad0B *) a0->mUnk_1f8, 1);
    if (b1->mUnk_80 == 0xff) {
        a0->mUnk_168 = 1;
    }
    if (a0->mUnk_17c->mUnk_20 != 0) {
        a0->mUnk_f8 = 1;
        a0->mUnk_108 = DEG_TO_ANGLE(a0->mUnk_17c->mUnk_1e << 0xc);
        a0->mUnk_10c = DEG_TO_ANGLE((s32) (((s64) (a0->mUnk_17c->mUnk_20 << 0xc) << 0xc) / 0x10000));
        a0->mUnk_110 = DEG_TO_ANGLE(a0->mUnk_17c->mUnk_22 << 0xc);
        a0->mUnk_112 = DEG_TO_ANGLE(a0->mUnk_17c->mUnk_24 << 0xc);
        a0->mUnk_58 = 0x10;
    }
    if (a0->mUnk_17c->mUnk_26 != 0) {
        // r0 is mUnk_26: func_02030be0 is a free function (index, value, ...) under a member name
        ((CEnvEffectEmitPrim *) (s32) a0->mUnk_17c->mUnk_26)
            ->func_02030be0(a0->mUnk_17c->mUnk_10, (struct Unk02030ad0B *) a0->mUnk_1f8, 0);
        if (a0->mUnk_17c->mUnk_27 != 0) {
            a0->mUnk_168 = 1;
        }
    }
    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(1, -1);
}

struct Unk02029150_3 {
    /* 000 */ s32 mUnk_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x28];
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0x1c];
    /* 070 */ s32 mUnk_70;
    /* 074 */ u8 pad_74[0xc];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x7c];
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x80];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ u8 pad_1a8[0x4];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ u8 pad_1b4[0x2c];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x80];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x158];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
    /* 3e8 */ u8 pad_3e8[0xe0];
    /* 4c8 */ s32 mUnk_4c8;
};

void CEnvEffectEmitPrim::func_v9() {
    struct Unk02029150_3 *a0 = (struct Unk02029150_3 *) this;
    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v9();
    a0->mUnk_70 = 0;
    a0->mUnk_80 = 0;
    a0->mUnk_84 = 0;
}

struct Unk02030ad0B_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk0203068c_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020305c4B_4 {
    /* 00 */ struct Unk0203068c_4 mUnk_00;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02029298B_7 {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020292c4C *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
};

struct Unk020293ecB_5 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk0203b964 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x60];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_78[0x4];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ u8 pad_80[0x8];
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x18];
    /* 0a8 */ struct Unk02029298B_7 mUnk_a8;
    /* 0cc */ struct Unk020293ecB_5 mUnk_cc;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0xc];
    /* 104 */ u16 mUnk_104;
    /* 106 */ u8 pad_106[0x2];
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ u8 pad_110[0x54];
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x8];
    /* 17c */ struct Unk02030ad0_3 *mUnk_17c;
    /* 180 */ s32 mUnk_180;
    /* 184 */ s32 mUnk_184;
    /* 188 */ u8 pad_188[0xc];
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ u8 mUnk_1a8[0x8];
    /* 1b0 */ u16 mUnk_1b0;
    /* 1b2 */ u16 mUnk_1b2;
    /* 1b4 */ u8 pad_1b4[0x4];
    /* 1b8 */ struct Unk020305c4B_4 mUnk_1b8;
    /* 1f8 */ struct Unk02030ad0B_6 mUnk_1f8;
};

struct Unk02030ad0_3 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x1];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x1];
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x5];
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 mUnk_27;
};

struct Unk0203b964Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void CEnvEffectEmitPrim::func_v8(u32 a1) {
    struct Unk0203b964 *a0 = (struct Unk0203b964 *) this;
    s32 b1 = (s32) a1;
    s32 flag __attribute__((aligned(4)));
    s32 v1;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk0203b964Z spc;
    struct Unk0203b964Z sp0;

    flag = 1;
    v1 = 0;
    for (;; v1++) {
        if (b1 == v1) {
            return;
        }
        if (a0->mUnk_170 != 0) {
            ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(0, -1);
            a0->mUnk_170 = a0->mUnk_170 - 1;
            return;
        }
        switch (a0->mUnk_164) {
            case 2:
                a0->mUnk_0c = 1;
                break;
            case 0:
                v5 = func_020307c4((struct Unk020305c4B *) &a0->mUnk_1b8, flag);
                func_02030e3c((struct Unk02030ad0B *) &a0->mUnk_1f8, 0);
                if (a0->mUnk_7c == 0x28 && v5 == 1) {
                    if (a0->mUnk_180 != a0->mUnk_194) {
                        a0->mUnk_180 = a0->mUnk_194;
                        func_020305c4((struct Unk020305c4 *) a0->mUnk_180, (struct Unk020305c4B *) &a0->mUnk_1b8);
                    }
                }
                v7 = a0->mUnk_74;
                if (v7 != 0 && a0->mUnk_16c >= v7) {
                    a0->mUnk_16c = 0;
                    a0->mUnk_164 = 1;
                    func_02030ad0((struct Unk02030ad0 *) a0->mUnk_17c, (struct Unk02030ad0B *) &a0->mUnk_1f8, 0);
                    if (a0->mUnk_17c->mUnk_17 != 0) {
                        func_020305c4((struct Unk020305c4 *) a0->mUnk_184, (struct Unk020305c4B *) &a0->mUnk_1b8);
                    }
                } else {
                    a0->mUnk_16c = a0->mUnk_16c + 1;
                }
                break;
            case 1:
                func_020307c4((struct Unk020305c4B *) &a0->mUnk_1b8, flag);
                if (func_02030e3c((struct Unk02030ad0B *) &a0->mUnk_1f8, 0) == 1) {
                    a0->mUnk_164 = 2;
                    a0->mUnk_0c = 1;
                }
                break;
        }
        if (flag == 1) {
            a0->mUnk_1a0 = a0->mUnk_1a0 + a0->mUnk_198;
            a0->mUnk_1a4 = a0->mUnk_1a4 + a0->mUnk_19c;
            if (a0->mUnk_ec == 1) {
                spc.mUnk_00 = a0->mUnk_198;
                spc.mUnk_04 = a0->mUnk_19c;
                spc.mUnk_08 = 0;
                sp0.mUnk_08 = 0;
                sp0.mUnk_04 = 0;
                sp0.mUnk_00 = 0;
                v8 = VEC_Distance((const Vec3 *) &spc, (const Vec3 *) &sp0);
                spc.mUnk_00 = a0->mUnk_f0;
                spc.mUnk_04 = a0->mUnk_f4;
                sp0.mUnk_00 = a0->mUnk_1a0;
                sp0.mUnk_04 = a0->mUnk_1a4;
                if (VEC_Distance((const Vec3 *) &spc, (const Vec3 *) &sp0) <= v8) {
                    a0->mUnk_19c = 0;
                    a0->mUnk_198 = 0;
                    a0->mUnk_ec = 0;
                    a0->mUnk_1a0 = a0->mUnk_f0;
                    a0->mUnk_1a4 = a0->mUnk_f4;
                }
            }
            a0->mUnk_88 = a0->mUnk_1a0 >> 0xc;
            a0->mUnk_8c = a0->mUnk_1a4 >> 0xc;
            v9 = a0->mUnk_168;
            if (v9 == 1) {
                v10 = a0->mUnk_8c;
                if (v9 == 1) {
                    if (a0->mUnk_7c == 0x2e) {
                        v10 += 0x1f;
                    }
                    if (a0->mUnk_7c == 0x2f) {
                        v10 += 0x1d;
                    }
                    a0->mUnk_04 = v10;
                } else {
                    a0->mUnk_04 = v10;
                }
            }
        }
        a0->mUnk_108 += a0->mUnk_10c;
        a0->mUnk_104 = a0->mUnk_108;
        if (flag == 1) {
            a0->mUnk_a8.mUnk_18 = a0->mUnk_1f8.mUnk_04;
            func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
            func_02031148((struct Unk02030fe4 *) a0->mUnk_1a8);
            a0->mUnk_cc.mUnk_0a = a0->mUnk_1b0;
            a0->mUnk_cc.mUnk_08 = a0->mUnk_1b2;
            func_02029424((struct Unk020293ecB *) &a0->mUnk_cc, 0);
        }
        a0->mUnk_70 = a0->mUnk_70 + 1;
    }
}

struct Unk0203bc4cZ {
    /* 000 */ s32 pad_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 pad_14[2];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 pad_20[1];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 pad_2c[4];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 pad_40[18];
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ s32 pad_90[2];
    /* 098 */ s16 mUnk_98;
    /* 09a */ s16 mUnk_9a;
    /* 09c */ s32 pad_9c[23];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[2];
    /* 104 */ u16 mUnk_104;
    /* 106 */ u8 pad_106[0xa];
    /* 110 */ u16 mUnk_110;
    /* 112 */ u16 mUnk_112;
    /* 114 */ s32 pad_114[44];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
};

typedef s32 (*FN)(...);

static inline s32 FX_Mul_inline(s32 x, s32 y) {
    return (s32) (((s64) x * y + 0x800) >> 12);
}

static inline void TranslateMtx_inline(s32 x, s32 y, s32 z) {
    *(volatile s32 *) 0x4000470 = x;
    *(volatile s32 *) 0x4000470 = y;
    *(volatile s32 *) 0x4000470 = z;
}

static inline void ScaleMtx_inline(s32 x, s32 y, s32 z) {
    *(volatile s32 *) 0x400046c = x;
    *(volatile s32 *) 0x400046c = y;
    *(volatile s32 *) 0x400046c = z;
}

void CEnvEffectEmitPrim::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    struct Unk0203bc4cZ *a0 = (struct Unk0203bc4cZ *) this;
    FN **b1 = (FN **) a1;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    if (a0->mUnk_3c != 0 && a0->mUnk_10 == 1) {
        MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
        *(vu16 *) 0x4000060 = (*(vu16 *) 0x4000060 & ~0x3000) | 0x10;
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        *(volatile s32 *) 0x4000440 = 1;
        v7 = FX_Mul_inline(a0->mUnk_98 * 0x1000, a0->mUnk_1c4) >> 12;
        v8 = FX_Mul_inline(a0->mUnk_9a * 0x1000, a0->mUnk_1c8) >> 12;
        TranslateMtx_inline(a0->mUnk_88, a0->mUnk_8c, 0);
        if (a0->mUnk_f8 == 1) {
            v9 = a0->mUnk_112 >> 4 << 1;
            MultRotationX(((s16 *) &FX_SinCosTable_)[v9], ((s16 *) &FX_SinCosTable_)[v9 + 1]);
            v10 = a0->mUnk_110 >> 4 << 1;
            MultRotationY(((s16 *) &FX_SinCosTable_)[v10], ((s16 *) &FX_SinCosTable_)[v10 + 1]);
            v11 = a0->mUnk_104 >> 4 << 1;
            G3_RotZ(((s16 *) &FX_SinCosTable_)[v11], ((s16 *) &FX_SinCosTable_)[v11 + 1]);
        }
        TranslateMtx_inline(-v7, -v8, 0);
        ScaleMtx_inline(a0->mUnk_1c4, a0->mUnk_1c8, 0x1000);
        MI_SendGXCommand(3, (const void *) a0->mUnk_28, a0->mUnk_3c);
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        *(volatile s32 *) 0x4000440 = 1;
        *(vu16 *) 0x4000060 = *(vu16 *) 0x4000060 & 0xcfef;
    }
    if (!b1) {
        return;
    }
    ((UnkVirtuals *) b1)->func_v0();
}

void CEnvEffectEmitPrim::func_v10(struct Unk0202ba6cW *a1, s32 a2) {
    mUnk_1a0 = a1->mUnk_00;
    mUnk_1a4 = a1->mUnk_04;
    mUnk_88 = a1->mUnk_00 >> 0xc;
    mUnk_8c = a1->mUnk_04 >> 0xc;
}

struct Unk0203be68 {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s16 mUnk_78;
    /* 7a */ s16 mUnk_7a;
};

struct Unk020291bc {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x3c];
    /* 058 */ s32 mUnk_58;
    /* 05c */ u8 pad_5c[0xa4];
    /* 100 */ struct Unk0203be68 mUnk_100;
    /* 17c */ u8 pad_17c[0x24c];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
};

struct Unk020291bcB_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 CEnvEffectEmitPrim::func_v2(s32 a1, struct Unk020291bcB *a2) {
    struct Unk020291bc *a0 = (struct Unk020291bc *) this;
    struct Unk020291bcB_2 *p2 = (struct Unk020291bcB_2 *) a2;
    struct R6Pair {
        s32 x;
        s32 y;
    };
    R6Pair rp = *(R6Pair *) &p2->mUnk_00;
    a0->mUnk_100.mUnk_78 = rp.x >> 0xc;
    a0->mUnk_100.mUnk_7a = rp.y >> 0xc;
    a0->mUnk_100.mUnk_78 = a0->mUnk_100.mUnk_78 - 0x80;
    a0->mUnk_100.mUnk_7a = a0->mUnk_100.mUnk_7a - 0x60;
    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v2(a1, (struct Unk020291bcB *) p2);
}

void CEnvEffectEmitPrim::func_v19() {
    if (mUnk_170 == 0) {
        CEnvEffectBase::func_v18(1, -1);
    }
    mUnk_fc = 0;
}

void CEnvEffectEmitPrim::func_v20() {
    s32 v1;

    CEnvEffectBase::func_v18(0, -1);
    mUnk_fc = 1;
    v1 = mUnk_7c;
    if (v1 != 0x2e && v1 != 0x2f) {
        mUnk_0c = 1;
    }
}

void CEnvEffectEmitPrim::func_v21(struct Unk02030500B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (a1->mUnk_0a != 0xffff) {
        mUnk_f8 = 1;
        mUnk_104 = a1->mUnk_0a;
    }
    v1 = a1->mUnk_34;
    if (v1 != 0xffff) {
        mUnk_1a0 = v1;
        mUnk_88 = v1 >> 0xc;
    }
    v2 = a1->mUnk_38;
    if (v2 != 0xffff) {
        mUnk_1a4 = v2;
        mUnk_8c = v2 >> 0xc;
    }
    v3 = a1->mUnk_08;
    if (v3 == 0xffff) {
        return;
    }
    v4 = v3 << 0xc;
    v5 = mUnk_94 << 0xc;
    v6 = (s32) ((((s64) v4 << 0xc) / (s64) v5));
    mUnk_1c8 = v6;
    mUnk_1e0 = v6;
}

void CEnvEffectEmitPrim::func_v26(s32 a1, s32 a2, s32 a3) {
    CEnvEffectBase::func_v26(a1, a2, a3);
}

CEnvEffectEmitPrim::~CEnvEffectEmitPrim() {}

CEnvEffectRoar::CEnvEffectRoar() {
    mUnk_3c8 = 0;
    mUnk_3cc = 0;
}

void CEnvEffectRoar::func_v6() {
    CEnvEffectBase::func_v6();
    mUnk_78 = 0;
    mUnk_58 = 0xb;
    *(void **) &mUnk_3c8 = func_020010ec(0x1b0, 4);
    *(void **) &mUnk_3cc = func_020010ec(0x480, 4);
}

struct Unk0203c058 {
    /* 000 */ u8 pad_00[0x74];
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_78[0x80];
    /* 0f8 */ struct Unk02030ad0_3 *mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u8 pad_100[0x4];
    /* 104 */ struct Unk0203c058C *mUnk_104[4];
    /* 114 */ s32 mUnk_114[35];
    /* 1a0 */ struct Unk02032f8cB *mUnk_1a0[5];
    /* 1b4 */ s32 mUnk_1b4[133];
    /* 3c8 */ struct Unk0203c61c *mUnk_3c8;
    /* 3cc */ struct Unk0203c61cB *mUnk_3cc;
};

struct Unk0203c058B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02030ad0_3 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x14];
    /* 2c */ struct Unk0203c058C *mUnk_2c[4];
    /* 3c */ s32 mUnk_3c[5];
    /* 50 */ s32 mUnk_50[4];
    /* 60 */ s32 mUnk_60[8];
    /* 80 */ u8 pad_80[0x2];
    /* 82 */ u16 mUnk_82;
};

struct Unk0203c058C {
    /* 00 */ u8 pad_00[0xb];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x5];
    /* 12 */ u8 mUnk_12;
};

void CEnvEffectRoar::func_v7(struct Unk02033348B *a1) {
    struct Unk0203c058 *a0 = (struct Unk0203c058 *) this;
    struct Unk0203c058B *p1 = (struct Unk0203c058B *) a1;
    s32 v1 __attribute__((aligned(4)));
    struct Unk0203c058C *v2;
    s32 v3;

    a0->mUnk_f8 = p1->mUnk_10;
    a0->mUnk_fc = p1->mUnk_14;
    ::func_02029678((struct Unk02029678 *) a0, p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    ::func_02029624((struct Unk02029624 *) a0, (struct Unk02029624B *) p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) a0, (struct Unk02030ad0_6 *) p1->mUnk_10);
    for (v1 = 0; v1 < 4; v1++) {
        v2 = p1->mUnk_2c[v1];
        if (v2) {
            a0->mUnk_104[v1] = v2;
            a0->mUnk_114[v1] = p1->mUnk_3c[v1];
            a0->mUnk_1a0[v1] = (Unk02032f8cB *) (p1->mUnk_50[v1]);
            a0->mUnk_1b4[v1] = p1->mUnk_60[v1];
            v3 = a0->mUnk_104[v1]->mUnk_12;
            func_02032ed8((CEnvEffectRain *) a0, v1, a0->mUnk_104[v1]->mUnk_0b, a0->mUnk_104[v1]->mUnk_0c, v3);
            func_02032f8c((CEnvEffectRain *) a0, v1, (struct Unk02032f8cB *) a0->mUnk_1a0[v1], a0->mUnk_1b4[v1]);
            ((CEnvEffMassPrimBase *) a0)->func_02032fe8(v1, (struct Unk0202cd98C *) a0->mUnk_104[v1]);
        }
    }
    ((CEnvEffectRoar *) a0)->func_0203c61c(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_82);
    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(1, -1);
    a0->mUnk_74 = 0x40;
}

struct Unk02009064_28 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_28 *mUnk_28;
    /* 2c */ struct Unk02009064_28 *mUnk_2c;
};

void CEnvEffectRoar::func_v9() {
    struct Unk02029150_3 *a0 = (struct Unk02029150_3 *) this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v9();
    v1 = a0->mUnk_198;
    if (v1 != 0) {
        func_0200119c((void *) v1);
        a0->mUnk_198 = 0;
    }
    v2 = a0->mUnk_19c;
    if (v2 != 0) {
        func_0200119c((void *) v2);
        a0->mUnk_19c = 0;
    }
    v3 = a0->mUnk_3c8;
    if (v3 != 0) {
        func_0200119c((void *) v3);
        a0->mUnk_3c8 = 0;
    }
    v4 = a0->mUnk_3cc;
    if (v4 == 0) {
        return;
    }
    func_0200119c((void *) v4);
    a0->mUnk_3cc = 0;
}

struct Unk0203c1f0B {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s32 (*mUnk_74)(...);
};

void CEnvEffectRoar::func_v8(u32 a1) {
    s32 v1 __attribute__((aligned(4)));

    v1 = 0;
    for (;;) {
        if (v1 == a1) {
            break;
        }
        func_v29();
        v1++;
    }
}
