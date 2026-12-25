#include "ov002/code_020dcee0.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020dbab8.h"
#include "main/code_02025fc4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0204f230.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f7514.h"
#include "main/code_02020bd4.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "main/code_0205c43c.h"
#include "mi_memory.h"
#include "main/code_02003060.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020ddb80.h"
#include "unk_virtuals.h"
#include "main/code_020218b4.h"
#include "main/code_02023108.h"
#include "main/code_0201071c.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020de7f0.h"
#include "ov002/code_020e9be0.h"

s8 *data_ov002_02120f04[5] = {(s8 *) "init", (s8 *) "before_act", (s8 *) "target_clear", (s8 *) "after_act",
                              (s8 *) "terminate"};

struct Unkov002_020dcee0Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020dcee0Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4f];
    /* 53 */ u8 mUnk_53;
};

struct Unkov002_020dcee0X {
    /* 000 */ struct Unkov002_020dcee0Z *mUnk_00;
    /* 004 */ s32 pad_04[72];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x712];
    /* 838 */ struct Unkov002_020dcee0Y *mUnk_838;
};

struct Unkov002_020dcee0W {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[2];
    /* 28 */ s32 (*mUnk_28)(...);
};

s32 func_ov002_020dcee0(CFieldTargetClearState *a0, CFieldContext *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    CFieldPokemon *v4;
    CActor *v5;
    CFieldPokemon *v6;

    v1 = a0->mUnk_298;
    v2 = 0;
    if (v1 == a0->mUnk_74) {
        v2 = 1;
    } else if (!a0->mUnk_29c[v1]) {
        if (func_ov002_020f62f8((struct Unkov002_020f6224_3 *) &a0->mUnk_08) == 1) {
            v3 = (s32) a0->mUnk_08.mUnk_24;
            v4 = (CFieldPokemon *) func_02012934((struct Unk02012934B *) ((u8 *) &data_ov002_02126138),
                                                 (struct Unk02012934_2 *) v2, 1);
            func_02010668((void *) v4, (void *) v3, v2);
            v4->mUnk_08 = v1 | 0x40000000;
            func_02010a04((CSkyCapturePokemon *) v4, 0, 0);
            v4->func_v6();
            v4->mUnk_7dc = v4->mUnk_7dc | 4;
            v4->mUnk_12c = -0x200;
            v5 = &v4->mUnk_5e0;
            v5->func_v7();
            v4->mUnk_12c = a0->mUnk_2cc;
            v4->func_v5(1, v2);
            v6 = a0->mUnk_78[v1];
            v4->func_v10(v6->func_v11());
            func_02010968(v4, a0->mUnk_78[v1]->mUnk_124);
            v4->mUnk_f0.mUnk_04 = a0->mUnk_78[v1]->mUnk_838->mUnk_53 << 0xc;
            v4->func_v7();
            a0->mUnk_29c[v1] = v4;
            a0->mUnk_2e0 = v2;
            a0->mUnk_298 = a0->mUnk_298 + 1;
        } else if (a0->mUnk_2e0 == 0) {
            func_ov002_020f6258((struct Unkov002_020f6258Z *) &a0->mUnk_08, (u8 *) &a1->mUnk_1ea4,
                                a0->mUnk_78[v1]->mUnk_838->mUnk_00 + 0x6b7, 0x38, 0xc, 0, 0, 0, 0, 0, 0);
            a0->mUnk_2e0 = 1;
        }
    }
    return v2;
}

void func_ov002_020dd0b8(void *a0, CFieldContext *a1) {
    func_02012ae0((struct Unk02012ae0_8 *) &data_ov002_02126138);
    func_0200e978((struct Unk0200e724Z *) &a1->mUnk_1ea4);
}

typedef s32 (*FN)(...);
s32 func_ov002_020de9e8(...);
s32 func_ov002_020dea6c(...);

void CFieldTargetClearState::func_v0(s32 a1, s32 a2) {
    BOOL v4;
    s32 v9;
    struct Unk0205f2b4 *v2;
    struct Unk0205f25c *v3;

    switch (a1) {
        case 2:
            break;
        case 0:
            mUnk_5c = 1;
            break;
        case 1:
            if (func_ov002_020de9e8() != 1) {
                return;
            }
            if (mUnk_7a8 == 0) {
                return;
            }
            if (func_ov002_020dea6c(mUnk_7a8) == 1) {
                return;
            }
            if (mUnk_74 > 0 && mUnk_7ac != (CFieldPokemon *) a2) {
                return;
            }
            v3 = ((CFieldPokemon *) mUnk_7a8)->mUnk_838;
            v2 = ((CFieldTargetObject *) a2)->mUnk_920;
            if (v3->mUnk_30 != v2->mUnk_13) {
                return;
            }
            if (v3->mUnk_31 < v2->mUnk_14) {
                return;
            }
            mUnk_7ac = (CFieldPokemon *) a2;
            mUnk_580 = 1;
            mUnk_578 = 1;
            v4 = 0;
            if (((CFieldTargetObject *) mUnk_7ac)->mUnk_920->mUnk_15 > 1) {
                func_0204f3a8((struct Unk0204f2c4_41 *) &((CFieldPokemon *) mUnk_7a8)->mUnk_1d8, 6);
                func_ov002_020f7764((struct Unkov002_020f7764Z *) mUnk_7a8, 0x21f, -1);
                func_ov002_020f7764((struct Unkov002_020f7764Z *) mUnk_7ac, 0x7fca, -1);
                mUnk_78[mUnk_74] = (CFieldPokemon *) mUnk_7a8;
                mUnk_98[mUnk_74] = ((CFieldPokemon *) mUnk_7a8)->mUnk_838->mUnk_56;
                mUnk_74++;
                mUnk_54 = 1;
                mUnk_5c = 0;
                if (mUnk_74 >= ((CFieldTargetObject *) mUnk_7ac)->mUnk_920->mUnk_15) {
                    v4 = 1;
                } else {
                    mUnk_7a8 = 0;
                    mUnk_4c = 0xc;
                    data_020b617c.func_0202208c(0x20);
                }
            } else if (mUnk_74 == 0) {
                mUnk_78[mUnk_74] = (CFieldPokemon *) mUnk_7a8;
                mUnk_98[mUnk_74] = ((CFieldPokemon *) mUnk_7a8)->mUnk_838->mUnk_56;
                mUnk_74++;
                mUnk_54 = 0;
                v4 = 1;
            }
            if (v4 == 1) {
                data_020b617c.func_0202208c(5);
                data_020b617c.func_0202208c(0xe3);
                func_ov002_020f7764((struct Unkov002_020f7764Z *) mUnk_7ac, 0x21f, -1);
                func_ov002_020f7764((struct Unkov002_020f7764Z *) mUnk_7a8, 0x21f, -1);
                if (mUnk_54 != 1) {
                    mUnk_4c = 3;
                } else {
                    mUnk_50 = 0x3c;
                    mUnk_4c = 2;
                }
            }
            mUnk_7b0.mUnk_70.mUnk_0c = 0;
            if (mUnk_7b0.mUnk_28 != 0) {
                mUnk_7b0.mUnk_28->func_v7();
            }
            for (v9 = 0; v9 < 17; v9++) {
                if (mUnk_7b0.mUnk_2c[v9] != 0) {
                    mUnk_7b0.mUnk_28->func_v7();
                }
            }
            break;
        case 3:
            if (mUnk_4c != 1 || a2 != (s32) &mUnk_7b0) {
                return;
            }
            if (mUnk_54 == 1) {
                if (mUnk_7a8 != 0) {
                    mUnk_7a8->mUnk_148.func_02011558();
                    func_0204f508((struct Unk0204f2c4_41 *) &((CFieldPokemon *) mUnk_7a8)->mUnk_1d8);
                }
                func_ov002_020dea04();
            }
            if (mUnk_74 == 0) {
                mUnk_4c = 0xd;
            } else {
                mUnk_4c = 0xc;
            }
            break;
    }
}

struct Unk02002330_7 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002190B_6 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_6 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002190B_6 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002190B_6 mUnk_6400;
};

struct Unk020aa2d4_6 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_7 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_6 mUnk_26c;
};

struct Unk0200e688B_4 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_020f6224_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0200e688B_4 mUnk_0c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk0200e688 *mUnk_40;
};

struct Unkov003_0211e4dc_23 {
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

struct Unkov002_020dd3bc_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov002_020ddfac_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
};

struct Unkov002_020dedf4B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x10];
};

struct Unkov002_020defd4_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov002_020dedf4B_2 mUnk_14;
    /* 28 */ u8 pad_28[0x2a];
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u16 mUnk_5e;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s16 mUnk_7c;
    /* 7e */ s16 mUnk_7e;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s16 mUnk_9c;
    /* 9e */ s16 mUnk_9e;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
};

struct Unk02052a1c_11 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_11 {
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
    /* 088 */ struct Unk02052a1c_11 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_23 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_23 mUnk_1e8;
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

struct Unkov002_020dc6d4_2 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unkov002_020f6224_4 mUnk_08;
    /* 004c */ u8 pad_4c[0x8];
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ u8 pad_5c[0x4];
    /* 0060 */ s32 mUnk_60;
    /* 0064 */ s32 mUnk_64;
    /* 0068 */ s32 mUnk_68;
    /* 006c */ u8 pad_6c[0x8];
    /* 0074 */ s32 mUnk_74;
    /* 0078 */ struct Unkov002_020ea54cB *mUnk_78[136];
    /* 0298 */ s32 mUnk_298;
    /* 029c */ struct Unk020108b8 *mUnk_29c[9];
    /* 02c0 */ s32 mUnk_2c0;
    /* 02c4 */ s32 mUnk_2c4;
    /* 02c8 */ s32 mUnk_2c8;
    /* 02cc */ s32 mUnk_2cc;
    /* 02d0 */ s32 mUnk_2d0;
    /* 02d4 */ s32 mUnk_2d4;
    /* 02d8 */ s32 mUnk_2d8;
    /* 02dc */ s32 mUnk_2dc;
    /* 02e0 */ s32 mUnk_2e0;
    /* 02e4 */ struct Unkov002_020dd3bc_2 mUnk_2e4;
    /* 02e5 */ u8 pad_2e5[0x13];
    /* 02f8 */ s32 mUnk_2f8;
    /* 02fc */ u8 pad_2fc[0x54];
    /* 0350 */ s32 mUnk_350;
    /* 0354 */ u8 pad_354[0x8];
    /* 035c */ s32 mUnk_35c;
    /* 0360 */ s32 mUnk_360;
    /* 0364 */ s32 mUnk_364;
    /* 0368 */ u8 pad_368[0xd8];
    /* 0440 */ struct Unkov002_020ddfac_2 mUnk_440;
    /* 045c */ u8 pad_45c[0x54];
    /* 04b0 */ struct Unkov002_020defd4_2 mUnk_4b0;
    /* 0564 */ u8 pad_564[0x8];
    /* 056c */ s32 mUnk_56c;
    /* 0570 */ s32 mUnk_570;
    /* 0574 */ u8 pad_574[0x10];
    /* 0584 */ u8 mUnk_584[0x24];
    /* 05a8 */ u8 mUnk_5a8[0x204];
    /* 07ac */ struct Unkov002_020dedf4 *mUnk_7ac;
    /* 07b0 */ u8 pad_7b0[0xac];
    /* 085c */ struct Unk02052da4_11 mUnk_85c;
    /* 0c68 */ u8 pad_c68[0x1c54];
    /* 28bc */ struct Unkov003_0211e4dc_23 mUnk_28bc;
};

struct Unk02021700B_2 {
    /* 00 */ struct Unk02021700B_2 *mUnk_00;
};

extern u8 data_ov002_02120fa8[];
extern u8 data_ov002_02120fc0[];
s32 func_02065a80(...);

extern u8 data_ov002_02120fa8[];
extern u8 data_ov002_02120fc0[];
s32 func_02065a80(...);

s32 func_ov002_020dd3bc(struct Unkov002_020dc6d4_2 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov002_020dd3bc_2 *v3;
    struct Unk02021700B_2 *v4;
    s32 v5;
    s32 v6;

    v1 = 1;
    v2 = a0->mUnk_2f8 == 5;
    if (v2 != 0) {
        if (((UnkStruct_02065970 *) a0->mUnk_584)->func_02065a80(0xfffff) == 2) {
            if (a0->mUnk_2d0 >= 4 && func_ov002_020ddfac((struct Unkov002_020ddf3c_m *) a0) == 0) {
                return 1;
            }
            v3 = &a0->mUnk_2e4;
            if (a0->mUnk_2d0 <= 4) {
                v4 = (struct Unk02021700B_2 *) func_02021700((struct Unk02021700 *) v3);
                if (v4) {
                    func_02065940((struct Unk02065940 *) a0->mUnk_584, (u8 *) a0->mUnk_5a8, 0x80);
                    func_020667e0((void *) a0->mUnk_584, (struct Unk02021700B *) v4,
                                  (void *) data_ov002_02120f04[a0->mUnk_2d0]);
                    v5 = a0->mUnk_2d0 + 1;
                    a0->mUnk_2d0 = v5;
                    if (v5 == 5) {
                        v6 = a0->mUnk_2dc;
                        if (v6 == 1) {
                            if (a0->mUnk_64 == 1) {
                                func_ov002_020dd648((CFieldToCaptureState *) a0, 2);
                            } else {
                                func_ov002_020dd648((CFieldToCaptureState *) a0, 0);
                            }
                            a0->mUnk_2c0 = 0x1f;
                        }
                    }
                }
            } else {
                func_02002150((struct Unk02002150Z *) v3);
                func_02002960((*(struct Unk020aa2d4_6 **) &data_020aa2d4), a0->mUnk_2c8, data_ov002_02120fa8, 0x18a,
                              data_ov002_02120fc0);
                v1 = 0;
            }
        }
    } else {
        v1 = 0;
    }
    func_ov002_020de7f0((s32) a0);
    return v1;
}

s32 func_ov002_020dd574(void) {
    struct Unkov003_020d6da4V *v1;

    v1 = (struct Unkov003_020d6da4V *) data_020aa2d4;
    return v1->mUnk_668 != v1->mUnk_66a;
}

struct Unkov002_020ea54cB_3 {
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

struct Unkov002_020dd59cB_2 {
    /* 0000 */ u8 pad_00[0x1bc4];
    /* 1bc4 */ struct Unkov002_020dbcd4B *mUnk_1bc4;
    /* 1bc8 */ u8 pad_1bc8[0x38];
    /* 1c00 */ struct Unkov003_0211e4dc_23 mUnk_1c00;
};

struct Unkov002_020dbcd4_2 {
    /* 0000 */ struct Unkov002_020dd59c *mUnk_00;
    /* 0004 */ u8 pad_04[0x230];
    /* 0234 */ struct Unkov002_020dd59cB_2 mUnk_234;
    /* 1e6c */ u8 pad_1e6c[0xac];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ struct Unkov002_020dd0dc *mUnk_1f20;
    /* 1f24 */ u8 pad_1f24[0x24];
    /* 1f48 */ struct Unkov002_02129980 *mUnk_1f48;
    /* 1f4c */ u8 pad_1f4c[0x18];
    /* 1f64 */ s32 mUnk_1f64;
};

struct Unkov002_020dd59c {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 (*mUnk_34)(...);
};

void func_ov002_020dd59c(CFieldTargetClearState *a0, CFieldContext *a1) {
    s32 v1;
    s32 v4;
    CFieldPokemon *v3;

    v1 = 0;
    if (a0->mUnk_74 <= 0) {
        return;
    }
    do {
        v3 = a0->mUnk_78[v1];
        if (v3) {
            v4 = (s32) v3->mUnk_1c;
            func_ov002_020ea54c((s32) a1->func_v13(-1), (s32) v3);
            func_0205ca38(&data_020bd32c, a0->mUnk_78[v1]->mUnk_08);
            CActorManage *manage = &data_ov002_0212981c;
            manage->func_v5((struct Unk01ff8050B **) a0->mUnk_78[v1]);
            func_0200e920((struct Unk0200e724Z *) &a1->mUnk_1e34, (struct Unk0200e61cZ *) v4);
        }
        v1++;
    } while (v1 < a0->mUnk_74);
}

static inline void func_ov002_020dd648_inline(CFieldPokemon *a0, s32 a1) {
    a0->mUnk_12c = a1;
}

void CFieldTargetClearState::func_ov002_020dd518(s32 a1) {
    CBinaryFileLoadManage *m;
    s32 n;

    m = *(CBinaryFileLoadManage **) &data_020aa2d4;
    mUnk_2c8 = m->mUnk_08;
    if (a1 >= 200) {
        n = a1 + 150 + 0x300;
    } else if (a1 >= 100) {
        n = a1 + 230 + 0x300;
    } else {
        n = a1 + 37 + 0x400;
    }
    m->func_v0(&mUnk_2e4, n, 0, 0);
}

// non-matching: size
void func_ov002_020dd648(CFieldToCaptureState *a0, s32 a1) {
    CFieldTargetClearState *p;
    s32 v;
    s32 i;

    p = (CFieldTargetClearState *) a0;
    v = a1 & 6;
    if (a1 & 1) {
        if (p->mUnk_54 == 0) {
            if (v == 4) {
                func_02022538((s32) &data_020b61b0, 0, 0x10, 1);
                p->mUnk_68 = 1;
            } else {
                func_02023648((UnkStruct_020287f4 *) &data_020b6468, 0x102);
                data_020b6468.mUnk_7ee = 1;
                *(s32 *) &data_020b6468.mUnk_7f0 = 0x10;
                p->mUnk_2cc = 0x901;
                func_ov002_020dd648_inline(p->mUnk_78[0], p->mUnk_2cc);
                func_ov002_020dd648_inline(p->mUnk_29c[0], p->mUnk_2cc);
                if (p->mUnk_35c >= 0) {
                    p->mUnk_7ac->mUnk_12c = p->mUnk_2cc;
                } else {
                    p->mUnk_7ac->mUnk_12c = 0x881;
                }
                p->mUnk_58 = 1;
            }
        } else {
            if (v == 0) {
                func_02022538((s32) &data_020b61b0, 0, 0x10, 1);
            } else {
                func_02023648((UnkStruct_020287f4 *) &data_020b6468, 0x102);
                data_020b6468.mUnk_7ee = 1;
                *(s32 *) &data_020b6468.mUnk_7f0 = 0x10;
                p->mUnk_2cc = 0x901;
                for (i = 0; i < p->mUnk_74; i++) {
                    if (p->mUnk_78[i]) {
                        func_ov002_020dd648_inline(p->mUnk_78[i], p->mUnk_2cc);
                    }
                    if (p->mUnk_29c[i]) {
                        func_ov002_020dd648_inline(p->mUnk_29c[i], p->mUnk_2cc);
                    }
                }
                if (p->mUnk_35c >= 0) {
                    p->mUnk_7ac->mUnk_12c = p->mUnk_2cc;
                } else {
                    p->mUnk_7ac->mUnk_12c = 0x881;
                }
                p->mUnk_64 = 1;
            }
        }
        p->mUnk_2dc = 1;
    } else {
        if (p->mUnk_54 == 0) {
            if (v == 4) {
                func_020224f0(&data_020b61b0, 0, 0x10, 1);
                p->mUnk_58 = 1;
            } else {
                func_020266dc((UnkStruct_020287f4 *) &data_020b6468, 0x102, -1);
                data_020b6468.mUnk_7ef = 1;
                *(s32 *) &data_020b6468.mUnk_7f0 = 0x20;
            }
        } else {
            p->mUnk_58 = 1;
            if (v == 0) {
                func_020224f0(&data_020b61b0, 0, 0x10, 1);
            } else {
                func_020266dc((UnkStruct_020287f4 *) &data_020b6468, 0x102, -1);
                data_020b6468.mUnk_7ef = 1;
                *(s32 *) &data_020b6468.mUnk_7f0 = 0x20;
            }
        }
        p->mUnk_2dc = 0;
    }
}

void func_ov002_020dd878(CFieldTargetClearState *a0) {
    s32 v1;
    s32 v4;
    struct Unkov002_020dbab8A *v5;
    struct Unkov002_020dbab8A *v6;
    struct Unkov002_020dbab8A *v7;

    v1 = 0;
    do {
        a0->mUnk_78[v1] = 0;
        a0->mUnk_29c[v1] = 0;
        a0->mUnk_98[v1] = 0;
        v1++;
    } while (v1 < 8);
    MIi_CpuClear16(0, a0->mUnk_2fc, 0x54);
    MIi_CpuClear16(0, &a0->mUnk_350, 0x224);
    MIi_CpuClear16(0, &a0->mUnk_574, 0x10);
    for (v4 = 0; v4 < 4; v4++) {
        a0->mUnk_4b0[v4].mUnk_00 = 0xc2;
    }
    a0->mUnk_7ac = 0;
    a0->mUnk_5c = 0;
    a0->mUnk_2c0 = 0;
    a0->mUnk_2bc = 0;
    a0->mUnk_50 = 0;
    a0->mUnk_2cc = 0;
    a0->mUnk_298 = 0;
    a0->mUnk_74 = 0;
    a0->mUnk_2e0 = 0;
    a0->mUnk_4c = 0;
    a0->mUnk_2c4 = 0;
    a0->mUnk_54 = 0;
    a0->mUnk_2dc = 0;
    a0->mUnk_64 = 0;
    a0->mUnk_68 = 0;
    a0->mUnk_60 = 0;
    a0->mUnk_6c = 1;
    v5 = &a0->mUnk_504[2];
    v5->mUnk_04 = 1;
    v5->mUnk_08 = 8;
    v5->mUnk_0a = 0;
    v5->mUnk_0c = 2;
    v6 = &a0->mUnk_504[1];
    v6->mUnk_04 = 1;
    v6->mUnk_08 = 8;
    v6->mUnk_0a = 0;
    v6->mUnk_0c = 2;
    v7 = &a0->mUnk_504[0];
    v7->mUnk_04 = 1;
    v7->mUnk_08 = 8;
    v7->mUnk_0a = 0;
    v7->mUnk_0c = 2;
    a0->mUnk_503 = 0;
}

struct Unkov002_020dd998_2 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s32 mUnk_74;
    /* 78 */ CFieldPokemon *mUnk_78[1];
};

static inline void func_ov002_020dd998_inline(Unk020031ac *r, const Unk020031ac *a, const Unk020031ac *b) {
    r->mUnk_00 = a->mUnk_00 - b->mUnk_00;
    r->mUnk_04 = a->mUnk_04 - b->mUnk_04;
}

s32 func_ov002_020dd998(struct Unkov002_020dd998_2 *a0) {
    s32 v2 = 0;
    s32 v3 = 0;
    s32 v4;

    for (v4 = 0; v4 < a0->mUnk_74; v4++) {
        CFieldPokemon *v6 = a0->mUnk_78[v4];
        if (v6) {
            struct Unk020031ac pos = *(Unk020031ac *) &v6->mUnk_b0.mUnk_14;
            struct Unk020031ac *home = v6->func_v11();
            struct Unk020031acB to(home);
            struct Unk020031ac d;
            func_ov002_020dd998_inline(&d, &pos, &to);
            if (d.func_020031ac() < 0x1000) {
                if (a0->mUnk_78[v4]->func_v14() == 1) {
                    a0->mUnk_78[v4]->func_v5(1, 0);
                    v3++;
                }
            }
        }
    }
    if (v3 == a0->mUnk_74) {
        v2 = 1;
    }
    return v2;
}

struct Unkov002_020dda8cY {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 pad_3e[0x12];
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
};

void func_ov002_020dda8c(CFieldTargetClearState *a0) {
    CFieldPokemon *v2;
    CFieldPokemon *v3;
    s32 v4;
    CFieldPokemon *v5;
    CFieldPokemon *v6;

    struct Unkov002_020dda8cY *v1 = (struct Unkov002_020dda8cY *) &a0->mUnk_350;
    if (v1->mUnk_38 == 1) {
        v2 = a0->mUnk_78[0];
        if (v2->func_v13() != 0) {
            return;
        }
        v3 = a0->mUnk_78[0];
        v3->func_v5(1, 0);
        func_ov002_020de2b0((struct Unkov002_020de2b0 *) a0, 0, v1->mUnk_3c);
        v1->mUnk_38 = 0;
        return;
    }
    v4 = 0;
    do {
        if (v1->mUnk_50 == 1 && (v5 = a0->mUnk_78[v4]) && v5->func_v13() == 0) {
            v6 = a0->mUnk_78[v4];
            v6->func_v5(1, 0);
            func_ov002_020de2b0((struct Unkov002_020de2b0 *) a0, v4, v1->mUnk_54);
            v1->mUnk_50 = 0;
        }
        v4++;
        v1 = (struct Unkov002_020dda8cY *) ((u8 *) v1 + 0x28);
    } while (v4 < 8);
}

void func_ov002_020ddb74(CFieldToCaptureState *a0) {
    a0->mUnk_6c = 0;
}
