#include "ov002/code_020dc424.h"
#include "ov002/code_020ed988.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_02029ac4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204f230.h"
#include "main/code_020528fc.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_0211bfe4.h"
#include "main/code_020218b4.h"
#include "unk_virtuals.h"
#include "ov002/code_020ddb80.h"

const struct Unkov002_0211fa60 data_ov002_0211fa60[10] = {{1, 8377}, {1, 8377}, {1, 8369}, {1, 8371}, {2, 8373},
                                                          {4, 8375}, {7, 8385}, {6, 8383}, {5, 8387}, {3, 8389}};

u8 data_ov002_02120fa8[] = "BinaryFileLoadManage.h";
#pragma explicit_zero_data on
u8 data_ov002_02120fc0[4] = "";
#pragma explicit_zero_data reset

typedef s32 (*FN)(...);

void func_ov002_020dc424(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;

    v1 = a0;
    v2 = *(s32 *) ((u8 *) v1 + 0x4c);
    if ((v2 == 0 || v2 == 1) && (v3 = *(s32 *) ((u8 *) v1 + 0x7a8)) != 0) {
        func_ov002_020d3c7c((struct Unkov002_020d3c7c *) (v1 + 0x7b0),
                            (struct Unkov002_020d3c7cB *) ((UnkVirtuals *) v3)->func_v11());
    }
    v4 = *(s32 *) ((u8 *) v1 + 0x2c4);
    if (v4 != 6 && v4 != 0x12) {
        return;
    }
    s32 v5 = v1 + 0x85c;
    v6 = 0;
    do {
        if (*(u8 *) ((u8 *) v1 + 0x86b) == 1) {
            v7 = v5;
            ((UnkVirtuals *) v7)->func_v12();
        }
        v1 += 0x40c;
        v5 += 0x40c;
        v6++;
    } while (v6 < 8);
}

void CFieldTargetClearState::func_v4(CFieldContext *a1) {
    *(s32 *) ((u8 *) this + 0x2dc) = 0;
    *(s32 *) ((u8 *) this + 0x64) = 0;
    *(s32 *) ((u8 *) this + 0x68) = 0;
    *(s32 *) ((u8 *) this + 0x6c) = 1;
    func_ov002_020dc53c();
    *(s32 *) ((u8 *) ((s32) a1) + 0x1f24) |= 3;
    *(s32 *) ((u8 *) ((s32) a1) + 0x1df8) = 0;
    *(s32 *) ((u8 *) this + 0x2bc) = 0;
    *(s32 *) ((u8 *) this + 0x7ac) = 0;
    func_ov002_020d3f64((struct Unkov002_020d3f64Y_2 *) ((s32) this + 0x7b0));
    data_020b6468.mUnk_4e8.mUnk_2ac = 0;
    func_02012ae0((struct Unk02012ae0_8 *) &data_020b6468.mUnk_4e8.mUnk_298);
    func_02056808((s32) &data_020bd2c4);
    func_02002150((struct Unk02002150Z *) ((s32) this + 0x2e4));
}

struct Unkov003_0211e4dc_4 {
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

struct Unk02052a1c_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_2 {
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
    /* 088 */ struct Unk02052a1c_2 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_4 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_4 mUnk_1e8;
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

struct Unkov002_020dc604C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
};

struct Unkov002_020de6a4 {
    /* 0000 */ u8 pad_00[0x204];
    /* 0204 */ s32 mUnk_204;
    /* 0208 */ s32 mUnk_208;
    /* 020c */ u8 pad_20c[0x178];
    /* 0384 */ struct Unkov002_020dc604C mUnk_384;
    /* 03a0 */ u8 pad_3a0[0x34c];
    /* 06ec */ s32 mUnk_6ec;
    /* 06f0 */ s32 mUnk_6f0;
    /* 06f4 */ u8 pad_6f4[0xac];
    /* 07a0 */ struct Unk02052da4_2 mUnk_7a0;
    /* 0bac */ u8 pad_bac[0x1c54];
    /* 2800 */ struct Unkov003_0211e4dc_4 mUnk_2800;
};

struct Unkov002_020dc53c {
    /* 00 */ u8 pad_00[0x4c];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x24];
    /* 74 */ s32 mUnk_74;
    /* 78 */ struct Unkov002_020dc604 *mUnk_78[8];
    /* 98 */ s32 mUnk_98[9];
    /* bc */ struct Unkov002_020de6a4 mUnk_bc;
};

void func_ov002_020dc53c(struct Unkov002_020dc53c *a0) {
    s32 v1;

    func_ov002_020dc588((CFieldTargetClearState *) a0);
    v1 = 0;
    a0->mUnk_bc.mUnk_6ec = v1;
    if (a0->mUnk_74 > 0) {
        do {
            a0->mUnk_78[v1] = 0;
            a0->mUnk_98[v1] = 0;
            v1++;
        } while (v1 < a0->mUnk_74);
    }
    a0->mUnk_74 = 0;
}

void func_ov002_020dc588(CFieldTargetClearState *a0) {
    s32 v1;
    CActor *v2;
    CActor *v3;
    s32 v4;

    for (v1 = 0; v1 < a0->mUnk_74; v1++) {
        v2 = a0->mUnk_78[v1];
        if (v2 != 0) {
            v2->mUnk_148.func_02011558();
            func_0204f508((struct Unk0204f2c4_41 *) ((u8 *) a0->mUnk_78[v1] + 0x1d8));
        }
    }
    v3 = a0->mUnk_7a8;
    if (v3 != 0) {
        v3->mUnk_148.func_02011558();
    }
    v4 = (*(s32 *) ((u8 *) a0 + 0x7ac));
    if (v4 == 0) {
        return;
    }
    func_02011558((struct Unk020114d4 *) (v4 + 0x148));
}

struct Unkov002_020dc604 {
    /* 000 */ u8 pad_00[0x838];
    /* 838 */ struct Unkov002_020dc604B *mUnk_838;
};

struct Unkov002_020dc604B {
    /* 00 */ u8 pad_00[0x55];
    /* 55 */ u8 mUnk_55;
};

void func_ov002_020dc604(struct Unkov002_020dc53c *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov002_020dc604C *v3;
    struct Unkov002_020dc604C *v4;
    struct Unkov002_020dc604 *v5;

    if (a1 == 0) {
        a0->mUnk_bc.mUnk_208 = 1;
        v1 = 7;
        a0->mUnk_4c = v1;
    } else {
        a0->mUnk_bc.mUnk_208 = 0xb;
        v1 = 8;
        a0->mUnk_4c = v1;
    }
    func_ov002_020dc588((CFieldTargetClearState *) a0);
    func_ov002_020de6a4((struct Unkov002_020dc53c_2 *) a0);
    s32 v2 = 0;
    v3 = &a0->mUnk_bc.mUnk_384;
    while (v2 < 4) {
        v4 = &v3[v2];
        v4->mUnk_08 = 0;
        v4->mUnk_0c = 0;
        v4->mUnk_0d = 0;
        v4->mUnk_10 = 0;
        v4->mUnk_14 = 0;
        v5 = a0->mUnk_78[v2];
        if (v5) {
            v4->mUnk_0d = v5->mUnk_838->mUnk_55 / 0xa;
        }
        v2++;
        if (v4->mUnk_0d == 0) {
            v4->mUnk_0d = 1;
        }
        if (v4->mUnk_0d > 0xa) {
            v4->mUnk_0d = 0xa;
        }
    }
    a0->mUnk_bc.mUnk_204 = 0;
}

static inline BOOL func_ov002_020dc6d4_inline(CFieldPokemon *a) {
    return a->mUnk_860_0 == 0;
}

static inline BOOL func_ov002_020dc6d4_inline2(s32 a) {
    return func_02029d1c(&data_020b6468.mUnk_4e8, a) == 1 && func_02029f84(&data_020b6468.mUnk_4e8, a + 1) == 1;
}

s32 CFieldTargetClearState::func_ov002_020dc6d4(CFieldContext *a1) {
    s32 v1;
    s32 v2;
    CBinaryFileLoadManage *v3;
    s32 v4;
    s32 v5;
    CFieldPokemon *v6;

    v1 = 0;
    switch (mUnk_2c4) {
        case 1:
            mUnk_35c = mUnk_7ac->mUnk_12c;
            mUnk_2d4 = ((CFieldTargetObject *) mUnk_7ac)->mUnk_920->mUnk_16;
            func_ov002_020dd518(mUnk_2d4);
            if (func_ov002_020dc6d4_inline(mUnk_78[0]) == 1) {
                mUnk_78[0]->mUnk_860_0 = 1;
            }
            func_ov002_020de5fc();
            mUnk_2c4 = 2;
            break;
        case 2:
            if (func_ov002_020dd574() == 0) {
                v3 = data_020aa2d4;
                mUnk_2c8 = v3->mUnk_08;
                func_02002960((struct Unk02002960Z *) v3, 0, data_ov002_02120fa8, 0x18a, data_ov002_02120fc0);
                mUnk_2d8 = 0;
                mUnk_2c4 = 3;
            }
            break;
        case 3:
            v2 = mUnk_2d8;
            v3 = data_020aa2d4;
            v4 = ((CFieldTargetObject *) mUnk_7ac)->mUnk_920->mUnk_13;
            for (; v2 < 10; v2++) {
                if (v4 == data_ov002_0211fa60[v2].mUnk_00) {
                    v5 = data_ov002_0211fa60[v2].mUnk_02;
                    func_02029c04((struct Unk02029c04W *) &data_020b6468.mUnk_4e8, v5);
                    func_02029e9c((struct Unk02029e9cX *) &data_020b6468.mUnk_4e8, v5 + 1);
                    break;
                }
            }
            if (v2 >= 10) {
                func_02002960((struct Unk02002960Z *) v3, mUnk_2c8, data_ov002_02120fa8, 0x18a, data_ov002_02120fc0);
                mUnk_2c4 = 5;
            } else {
                mUnk_2d8 = v2;
                mUnk_2c4 = 4;
            }
            break;
        case 4:
            if (func_ov002_020dc6d4_inline2(data_ov002_0211fa60[mUnk_2d8].mUnk_02) == 1) {
                mUnk_2d8++;
                mUnk_2c4 = 3;
            }
            break;
        case 5:
            if (func_ov002_020dcee0(a1) == 1) {
                mUnk_2c0 = 0;
                mUnk_2d0 = 0;
                mUnk_2c4 = 6;
            }
            break;
        case 6:
            if (func_ov002_020dd3bc() == 0) {
                v6 = mUnk_78[0];
                v6->mUnk_12c = 0;
                v6->mUnk_5e0.func_v6();
                func_ov002_020dd59c(a1);
                func_ov002_020dd0b8(this, (s32) a1);
                func_ov002_020de71c();
                mUnk_2c4 = 8;
            } else {
                func_ov002_020dda8c();
                func_ov002_020de014();
                if (mUnk_68 == 1) {
                    if (mUnk_58 == 1) {
                        if (mUnk_2d0 > 2) {
                            func_ov002_020dece0(1);
                            a1->mUnk_1f64 = 0x1cbeff;
                        } else {
                            a1->mUnk_1f64 = 0x3230;
                            func_ov002_020dece0(0);
                        }
                        mUnk_58 = 0;
                    }
                } else if (mUnk_2dc == 1) {
                    mUnk_2c0 += 16;
                    if (mUnk_2c0 > 31) {
                        mUnk_2c0 = 31;
                        if (mUnk_58 == 1) {
                            func_ov002_020dece0(1);
                            a1->mUnk_1f64 = 0x1cbeff;
                            mUnk_58 = 0;
                        }
                    }
                } else {
                    mUnk_2c0 -= 16;
                    if (mUnk_2c0 < 0) {
                        mUnk_2c0 = 0;
                        mUnk_7ac->mUnk_12c = mUnk_35c;
                    }
                    if (mUnk_58 == 1) {
                        a1->mUnk_1f64 = 0x3230;
                        func_ov002_020dece0(0);
                        mUnk_58 = 0;
                    }
                }
            }
            func_ov002_020defd4(a1);
            break;
        case 8:
            v1 = 1;
            break;
    }
    return v1;
}

s32 CFieldTargetClearState::func_ov002_020dcaa0(CFieldContext *a1) {
    s32 v1;
    s32 v2;
    CBinaryFileLoadManage *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    switch (mUnk_2c4) {
        case 11:
            mUnk_2c4 = 12;
            mUnk_35c = mUnk_7ac->mUnk_12c;
            func_ov002_020de5fc();
            mUnk_2d4 = ((CFieldTargetObject *) mUnk_7ac)->mUnk_920->mUnk_16;
            func_ov002_020dd518(mUnk_2d4);
            for (v6 = 0; v6 < mUnk_74; v6++) {
                if (func_ov002_020dc6d4_inline(mUnk_78[v6]) == 1) {
                    mUnk_78[v6]->mUnk_860_0 = 1;
                }
            }
            break;
        case 12:
            if (func_ov002_020dd574() == 0) {
                mUnk_2c4 = 13;
            }
            break;
        case 13:
            if (func_ov002_020dcee0(a1) == 1) {
                v3 = data_020aa2d4;
                mUnk_2c8 = v3->mUnk_08;
                func_02002960((struct Unk02002960Z *) v3, 0, data_ov002_02120fa8, 0x18a, data_ov002_02120fc0);
                mUnk_2d8 = 0;
                mUnk_2c4 = 14;
            }
            break;
        case 14:
            v2 = mUnk_2d8;
            v3 = data_020aa2d4;
            v4 = ((CFieldTargetObject *) mUnk_7ac)->mUnk_920->mUnk_13;
            for (; v2 < 10; v2++) {
                if (v4 == data_ov002_0211fa60[v2].mUnk_00) {
                    v5 = data_ov002_0211fa60[v2].mUnk_02;
                    func_02029c04((struct Unk02029c04W *) &data_020b6468.mUnk_4e8, v5);
                    func_02029e9c((struct Unk02029e9cX *) &data_020b6468.mUnk_4e8, v5 + 1);
                    break;
                }
            }
            if (v2 >= 10) {
                func_02002960((struct Unk02002960Z *) v3, mUnk_2c8, data_ov002_02120fa8, 0x18a, data_ov002_02120fc0);
                mUnk_2c0 = 0;
                mUnk_2d0 = 0;
                mUnk_2c4 = 18;
            } else {
                mUnk_2d8 = v2;
                mUnk_2c4 = 15;
            }
            break;
        case 15:
            if (func_ov002_020dc6d4_inline2(data_ov002_0211fa60[mUnk_2d8].mUnk_02) == 1) {
                mUnk_2d8++;
                mUnk_2c4 = 14;
            }
            break;
        case 18:
            if (func_ov002_020dd3bc() == 0) {
                func_ov002_020dece0(1);
                func_ov002_020dd59c(a1);
                func_ov002_020dd0b8(this, (s32) a1);
                func_ov002_020de71c();
                if (func_02022610((struct Unk02022610_2 *) &data_020b61b0, 0) != 0) {
                    data_020b61b0.func_020224f0(0, 16, 1);
                }
                mUnk_2c4 = 20;
            } else {
                func_ov002_020dda8c();
                func_ov002_020de014();
                if (mUnk_64 == 1) {
                    if (mUnk_2dc == 1) {
                        mUnk_2c0 += 16;
                        if (mUnk_2c0 > 31) {
                            mUnk_2c0 = 31;
                        }
                    } else {
                        mUnk_2c0 -= 16;
                        if (mUnk_2c0 < 0) {
                            func_ov002_020dece0(1);
                            mUnk_2c0 = 0;
                        }
                    }
                }
                if (mUnk_58 == 1) {
                    if (mUnk_2d0 > 2) {
                        func_ov002_020dece0(1);
                        a1->mUnk_1f64 = 0x1cbeff;
                    } else {
                        a1->mUnk_1f64 = 0x3230;
                        func_ov002_020dece0(0);
                    }
                    mUnk_58 = 0;
                }
            }
            func_ov002_020defd4(a1);
            break;
        case 20:
            v1 = 1;
            break;
    }
    return v1;
}

void func_ov002_020dce54(CFieldTargetClearState *a0, s32 a1) {
    func_0201cccc(&data_020b4da4, (struct Unk02026704Y *) 0x100010e, a1, 0, 1, 0, 1, 1, 0);
}

s32 func_ov002_020dce98(CFieldTargetClearState *a0) {
    s32 v1;

    v1 = -1;
    if (func_0201ceac((struct Unk0201ceacY *) &data_020b4da4) == 0 && func_0201cfa4(&data_020b4da4) == 0) {
        func_0201cec8((struct Unk02006d08 *) &data_020b4da4);
        v1 = func_0201d5ac(&data_020b4da4);
    }
    return v1;
}
