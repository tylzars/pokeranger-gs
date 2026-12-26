#include "ov002/code_020dc424.h"
#include "ov002/code_020ed988.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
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
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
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
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_0211bfe4.h"
#include "main/code_020218b4.h"
#include "unk_virtuals.h"
#include "ov002/code_020ddb80.h"

const struct Unkov002_0211fa60 data_ov002_0211fa60[10] = {{1, 8377}, {1, 8377}, {1, 8369}, {1, 8371}, {2, 8373},
                                                          {4, 8375}, {7, 8385}, {6, 8383}, {5, 8387}, {3, 8389}};

u8 data_ov002_02120fc0[1] = "";
#pragma explicit_zero_data on
#pragma explicit_zero_data reset

typedef s32 (*FN)(...);

void CFieldTargetClearState::func_v3() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;

    v1 = (s32) this;
    v2 = mUnk_4c;
    if ((v2 == 0 || v2 == 1) && (v3 = (s32) mUnk_7a8) != 0) {
        mUnk_7b0.func_ov002_020d3c7c(((CActor *) v3)->func_v11());
    }
    v4 = mUnk_2c4;
    if (v4 != 6 && v4 != 0x12) {
        return;
    }
    s32 v5 = (s32) mUnk_85c;
    v6 = 0;
    do {
        if (((CFieldTargetClearState *) v1)->mUnk_85c[0].mUnk_0f == 1) {
            CPokemonSkill *v7 = (CCapturePokemonSkill *) v5;
            v7->func_v12();
        }
        v1 += 0x40c;
        v5 += 0x40c;
        v6++;
    } while (v6 < 8);
}

void CFieldTargetClearState::func_v4(CFieldContext *a1) {
    mUnk_2dc = 0;
    mUnk_64 = 0;
    mUnk_68 = 0;
    mUnk_6c = 1;
    func_ov002_020dc53c();
    a1->mUnk_1f24 |= 3;
    *(s32 *) &a1->mUnk_1df8 = 0;
    mUnk_2bc = 0;
    mUnk_7ac = 0;
    mUnk_7b0.func_ov002_020d3f64();
    data_020b6468.mUnk_4e8.mUnk_2ac = 0;
    func_02012ae0((CActorManage *) &data_020b6468.mUnk_4e8.mUnk_298);
    func_02056808((s32) &data_020bd2c4);
    func_02002150((struct Unk02002150Z *) &mUnk_2e4);
}

void CFieldTargetClearState::func_ov002_020dc53c() {
    s32 v1;

    func_ov002_020dc588();
    v1 = 0;
    mUnk_7a8 = 0;
    if (mUnk_74 > 0) {
        do {
            mUnk_78[v1] = 0;
            mUnk_98[v1] = 0;
            v1++;
        } while (v1 < mUnk_74);
    }
    mUnk_74 = 0;
}

void CFieldTargetClearState::func_ov002_020dc588() {
    s32 v1;
    CActor *v2;
    CActor *v3;
    s32 v4;

    for (v1 = 0; v1 < mUnk_74; v1++) {
        v2 = mUnk_78[v1];
        if (v2 != 0) {
            v2->mUnk_148.func_02011558();
            ((CActorIcon *) (((u8 *) mUnk_78[v1] + 0x1d8)))->func_0204f508();
        }
    }
    v3 = mUnk_7a8;
    if (v3 != 0) {
        v3->mUnk_148.func_02011558();
    }
    v4 = (s32) mUnk_7ac;
    if (v4 == 0) {
        return;
    }
    func_02011558((struct Unk020114d4 *) (v4 + 0x148));
}

void CFieldTargetClearState::func_ov002_020dc604(s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    Unkov002_020ddf3cB *v3;
    Unkov002_020ddf3cB *v4;
    CFieldPokemon *v5;

    if (a1 == 0) {
        mUnk_2c4 = 1;
        v1 = 7;
        mUnk_4c = v1;
    } else {
        mUnk_2c4 = 0xb;
        v1 = 8;
        mUnk_4c = v1;
    }
    func_ov002_020dc588();
    func_ov002_020de6a4();
    s32 v2 = 0;
    v3 = mUnk_350.mUnk_f0;
    while (v2 < 4) {
        v4 = &v3[v2];
        v4->mUnk_08 = 0;
        v4->mUnk_0c = 0;
        v4->mUnk_0d = 0;
        v4->mUnk_10 = 0;
        v4->mUnk_14 = 0;
        v5 = mUnk_78[v2];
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
    mUnk_2c0 = 0;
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
            mUnk_350.mUnk_0c = mUnk_7ac->mUnk_12c;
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
                (v3)->func_02002960(0, "BinaryFileLoadManage.h", 0x18a, (const char *) data_ov002_02120fc0);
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
                (v3)->func_02002960(mUnk_2c8, "BinaryFileLoadManage.h", 0x18a, (const char *) data_ov002_02120fc0);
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
                func_ov002_020dd0b8(a1);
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
                        mUnk_7ac->mUnk_12c = mUnk_350.mUnk_0c;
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
            mUnk_350.mUnk_0c = mUnk_7ac->mUnk_12c;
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
                (v3)->func_02002960(0, "BinaryFileLoadManage.h", 0x18a, (const char *) data_ov002_02120fc0);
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
                (v3)->func_02002960(mUnk_2c8, "BinaryFileLoadManage.h", 0x18a, (const char *) data_ov002_02120fc0);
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
                func_ov002_020dd0b8(a1);
                func_ov002_020de71c();
                if (data_020b61b0.func_02022610(0) != 0) {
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

void CFieldTargetClearState::func_ov002_020dce54(s32 a1) {
    func_0201cccc(&data_020b4da4, (struct Unk02026704Y *) 0x100010e, a1, 0, 1, 0, 1, 1, 0);
}

s32 CFieldTargetClearState::func_ov002_020dce98() {
    s32 v1;

    v1 = -1;
    if (data_020b4da4.func_0201ceac() == 0 && data_020b4da4.func_0201cfa4() == 0) {
        data_020b4da4.func_0201cec8();
        v1 = data_020b4da4.func_0201d5ac();
    }
    return v1;
}
