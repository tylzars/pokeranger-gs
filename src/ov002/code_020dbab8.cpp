#include "ov002/code_020dbab8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_020528fc.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "main/code_02028e3c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02094ec4.h"
#include "ov002/code_020dbcd4.h"
#include "ov002/code_020ed988.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_02108724.h"
#include "main/code_0200148c.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d5ac.h"
#include "main/code_02022000.h"
#include "main/code_02029ac4.h"
#include "main/code_0204f230.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_0211bfe4.h"
#include "unk_virtuals.h"
#include "ov002/code_020ddb80.h"
#include "main/code_02025fc4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0205f000.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "mi_memory.h"
#include "main/code_02003060.h"
#include "main/code_02023108.h"
#include "main/code_0201071c.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020de7f0.h"
#include "ov002/code_020e9be0.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_02023f64.h"
#include "main/code_02055370.h"
#include "main/code_02024b24.h"
#include "ov002/code_020e457c.h"
#include "main/code_02062d28.h"
#include "main/code_02053858.h"
#include "main/code_0201d73c.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0202b3ec.h"
#include "main/code_0206149c.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov003/code_020d9970.h"
#include "main/code_0204e55c.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020db61c.h"

CFieldTargetClearState::CFieldTargetClearState()
    : mUnk_54(0), mUnk_58(0), mUnk_5c(0), mUnk_60(0), mUnk_74(0), mUnk_298(0), mUnk_2c0(0), mUnk_2c4(0), mUnk_2dc(1),
      mUnk_7a8(0), mUnk_7ac(0) {}

void CFieldTargetClearState::func_v0(CFieldContext *a1) {
    CFieldTargetClearState *v1;

    func_ov002_020dd878();
    data_020bd2c4.func_02056818();
    mUnk_7a8 = a1->mUnk_1f20;
    mUnk_574 = 0;
    v1 = this;
    if (this != 0) {
        v1 = (CFieldTargetClearState *) ((s32) this + 4);
    }
    a1->mUnk_1df8 = v1;
    func_ov002_020de528();
    a1->mUnk_1f64 = 0x1cbeff;
}

void CFieldTargetClearState::Proc(CFieldContext *a1, s32 a2) {
    ((CFieldTargetLineHandle *) &mUnk_7b0)->func_ov002_020d3cf0();
    mUnk_7b0.func_ov002_020d3d10();
    if (mUnk_4c >= 1) {
        if (mUnk_574 == 1) {
            if (mUnk_7a8 != 0) {
                data_020bd32c.func_0205c4b0(0, *(s16 *) ((u8 *) mUnk_7a8 + 0x85c));
                data_020bd32c.func_0205c4b0(1, 0);
                a1->mUnk_1f48->mUnk_18 = 1;
                ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(3, 0, 1, 0);
                mUnk_574 = 0;
            }
        } else {
            if (mUnk_578 == 1) {
                if (mUnk_7ac != 0 && mUnk_57c == 0) {
                    data_020bd32c.func_0205c4b0(0, (s16) * (s32 *) ((u8 *) mUnk_7ac + 0x870));
                    a1->mUnk_1f48->mUnk_18 = 1;
                    ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(2, 0, 1, 0);
                    mUnk_57c = 1;
                }
                mUnk_578 = 0;
            }
            if (mUnk_580 == 1) {
                if (a1->mUnk_1f48->mUnk_04 == 2 && a1->mUnk_1f48->mUnk_10 == 0) {
                    CFieldUpperTarget *v1 = (CFieldUpperTarget *) a1->mUnk_1f48->mUnk_0c;
                    for (s32 i = 0; i < mUnk_74; i++) {
                        v1->func_ov002_02109704(func_ov002_020de99c(mUnk_78[i]), 1);
                    }
                    mUnk_580 = 0;
                }
            }
        }
    }
    switch (mUnk_4c) {
        case 0:
            if (mUnk_7b0.mUnk_a8 == 1) {
                data_020b617c.func_0202208c(4);
                func_ov002_020f7764((CFieldActor *) mUnk_7a8, 0x7fca, -1);
                mUnk_574 = 1;
                mUnk_4c = 1;
                mUnk_2bc = 0;
            } else if (mUnk_2bc >= 4) {
                mUnk_4c = 13;
            } else {
                mUnk_2bc++;
            }
            if (mUnk_7a8 == 0) {
                return;
            }
            func_ov002_020dbcd4_inline((s32 *) mUnk_7a8->func_v11());
            break;
        case 1:
            if (mUnk_7a8 == 0) {
                return;
            }
            if (mUnk_74 > 0 && (u16) (gChapterProgress.func_0200148c()->mUnk_06 & 2)) {
                mUnk_7a8->mUnk_148.func_02011558();
                func_ov002_020dea04();
                mUnk_4c = 5;
            } else {
                s32 *v2 = (s32 *) mUnk_7a8->func_v11();
                mUnk_7b0.mUnk_04 = v2[0];
                mUnk_7b0.mUnk_08 = v2[1];
            }
            break;
        case 2:
            if (mUnk_50 == 0) {
                mUnk_4c = 3;
            } else {
                mUnk_50--;
            }
            break;
        case 3:
            func_ov002_020dce54(2);
            mUnk_4c = 4;
            break;
        case 4: {
            s32 v3 = func_ov002_020dce98();
            if (v3 > 0) {
                if (v3 == 1) {
                    func_ov002_020dc604(mUnk_54);
                } else {
                    mUnk_4c = 13;
                }
            }
            break;
        }
        case 5:
            func_ov002_020dce54(3);
            mUnk_4c = 6;
            break;
        case 6: {
            s32 v4 = func_ov002_020dce98();
            if (v4 > 0) {
                if (v4 == 1) {
                    mUnk_4c = 13;
                } else {
                    func_ov002_020dea04();
                    mUnk_4c = 12;
                }
            }
            break;
        }
        case 7:
            if (func_ov002_020dc6d4(a1) == 1) {
                mUnk_4c = 13;
            }
            break;
        case 8:
            if (func_ov002_020dcaa0(a1) == 1) {
                mUnk_4c = 13;
            }
            break;
        case 13: {
            if (data_020b617c.func_020220fc() != 0) {
                return;
            }
            func_ov002_020dc53c();
            func_ov002_020dd0b8(a1);
            data_020b6468.mUnk_4e8.mUnk_2ac = 0;
            func_02012ae0((CActorManage *) &data_020b6468.mUnk_4e8.mUnk_298);
            ((CFieldTargetLineHandle *) &mUnk_7b0)->func_ov002_020d3f64();
            CFieldUpper *v6 = a1->mUnk_1f48;
            switch (v6->mUnk_04) {
                case 2:
                case 3:
                    v6->mUnk_18 = 1;
                    ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(1, 0, 1, 0);
                    break;
                default:
                    v6->mUnk_1c = 1;
                    v6->mUnk_14 = 0;
                    break;
            }
            a1->mUnk_1f18 = 1;
            a1->mUnk_1f1c = 0;
            break;
        }
        case 11:
            if (mUnk_74 > 0 && (u16) (gChapterProgress.func_0200148c()->mUnk_06 & 2)) {
                func_ov002_020dea04();
                mUnk_4c = 5;
            } else if (func_ov002_020de9e8() == 1) {
                if (a1->mUnk_1f20 != 0) {
                    mUnk_7a8 = a1->mUnk_1f20;
                    if (mUnk_5c != 0) {
                        if (func_ov002_020dea6c(mUnk_7a8) == 0) {
                            CFieldTargetClearState *v5 = this;
                            if (this != 0) {
                                v5 = (CFieldTargetClearState *) ((s32) this + 4);
                            }
                            a1->mUnk_1df8 = v5;
                            func_ov002_020dbcd4_inline((s32 *) mUnk_7a8->func_v11());
                            func_ov002_020f7764((CFieldActor *) mUnk_7a8, 0x7fca, -1);
                            data_020b617c.func_0202208c(4);
                            mUnk_4c = 1;
                        } else {
                            func_ov002_020dea04();
                            mUnk_4c = 5;
                        }
                    }
                }
            } else {
                func_ov002_020dea04();
                mUnk_4c = 1;
            }
            break;
        case 12:
            a1->mUnk_1f20 = 0;
            mUnk_4c = 11;
            break;
    }
}

const struct Unkov002_0211fa60 data_ov002_0211fa60[10] = {{1, 8377}, {1, 8377}, {1, 8369}, {1, 8371}, {2, 8373},
                                                          {4, 8375}, {7, 8385}, {6, 8383}, {5, 8387}, {3, 8389}};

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
    data_020bd2c4.func_02056808();
    mUnk_2e4.func_02002150();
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
    ((CActor::CDrawImp *) (v4 + 0x148))->func_02011558();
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
                (v3)->func_02002960(0, "BinaryFileLoadManage.h", 0x18a, "");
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
                    func_02029c04(&data_020b6468.mUnk_4e8, v5);
                    func_02029e9c(&data_020b6468.mUnk_4e8, v5 + 1);
                    break;
                }
            }
            if (v2 >= 10) {
                (v3)->func_02002960(mUnk_2c8, "BinaryFileLoadManage.h", 0x18a, "");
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
                (v3)->func_02002960(0, "BinaryFileLoadManage.h", 0x18a, "");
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
                    func_02029c04(&data_020b6468.mUnk_4e8, v5);
                    func_02029e9c(&data_020b6468.mUnk_4e8, v5 + 1);
                    break;
                }
            }
            if (v2 >= 10) {
                (v3)->func_02002960(mUnk_2c8, "BinaryFileLoadManage.h", 0x18a, "");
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
    data_020b4da4.func_0201cccc(0x100010e, a1, 0, 1, 0, 1, 1, 0);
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

s8 *data_ov002_02120f04[5] = {(s8 *) "init", (s8 *) "before_act", (s8 *) "target_clear", (s8 *) "after_act",
                              (s8 *) "terminate"};

s32 CFieldTargetClearState::func_ov002_020dcee0(CFieldContext *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    CFieldPokemon *v4;
    CActor *v5;
    CFieldPokemon *v6;

    v1 = mUnk_298;
    v2 = 0;
    if (v1 == mUnk_74) {
        v2 = 1;
    } else if (!mUnk_29c[v1]) {
        if (func_ov002_020f62f8((struct Unkov002_020f6224_3 *) &mUnk_08) == 1) {
            v3 = (s32) mUnk_08.mUnk_24;
            v4 = (CFieldPokemon *) ((CActorManage *) (((u8 *) &data_ov002_02126138)))->func_02012934((CActor *) v2, 1);
            ((CActor *) v4)->func_02010668((void *) v3, v2);
            v4->mUnk_08 = v1 | 0x40000000;
            v4->func_02010a04(0, 0);
            v4->func_v6();
            v4->mUnk_7dc = v4->mUnk_7dc | 4;
            v4->mUnk_12c = -0x200;
            v5 = &v4->mUnk_5e0;
            v5->func_v7();
            v4->mUnk_12c = mUnk_2cc;
            v4->func_v5(1, v2);
            v6 = mUnk_78[v1];
            v4->func_v10(v6->func_v11());
            v4->func_02010968(mUnk_78[v1]->mUnk_124);
            v4->mUnk_f0.mUnk_04 = mUnk_78[v1]->mUnk_838->mUnk_53 << 0xc;
            v4->func_v7();
            mUnk_29c[v1] = v4;
            mUnk_2e0 = v2;
            mUnk_298 = mUnk_298 + 1;
        } else if (mUnk_2e0 == 0) {
            func_ov002_020f6258((struct Unkov002_020f6224Z *) &mUnk_08, (u8 *) &a1->mUnk_1ea4,
                                mUnk_78[v1]->mUnk_838->mUnk_00 + 0x6b7, 0x38, 0xc, 0, 0, 0, 0, 0, 0);
            mUnk_2e0 = 1;
        }
    }
    return v2;
}

void CFieldTargetClearState::func_ov002_020dd0b8(CFieldContext *a1) {
    func_02012ae0((CActorManage *) &data_ov002_02126138);
    func_0200e978((struct Unk0200e724Z *) &a1->mUnk_1ea4);
}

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
            if (mUnk_74 > 0 && mUnk_7ac != (CFieldTargetObject *) a2) {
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
            mUnk_7ac = (CFieldTargetObject *) a2;
            mUnk_580 = 1;
            mUnk_578 = 1;
            v4 = 0;
            if (mUnk_7ac->mUnk_920->mUnk_15 > 1) {
                ((&((CFieldPokemon *) mUnk_7a8)->mUnk_1d8))->func_0204f3a8(6);
                func_ov002_020f7764((CFieldActor *) mUnk_7a8, 0x21f, -1);
                func_ov002_020f7764((CFieldActor *) mUnk_7ac, 0x7fca, -1);
                mUnk_78[mUnk_74] = (CFieldPokemon *) mUnk_7a8;
                mUnk_98[mUnk_74] = ((CFieldPokemon *) mUnk_7a8)->mUnk_838->mUnk_56;
                mUnk_74++;
                mUnk_54 = 1;
                mUnk_5c = 0;
                if (mUnk_74 >= mUnk_7ac->mUnk_920->mUnk_15) {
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
                func_ov002_020f7764((CFieldActor *) mUnk_7ac, 0x21f, -1);
                func_ov002_020f7764((CFieldActor *) mUnk_7a8, 0x21f, -1);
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
                    ((&((CFieldPokemon *) mUnk_7a8)->mUnk_1d8))->func_0204f508();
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

extern u8 data_ov002_02120fa8[];
s32 ExecInstructions(...);

extern u8 data_ov002_02120fa8[];
s32 ExecInstructions(...);

s32 CFieldTargetClearState::func_ov002_020dd3bc() {
    s32 v1;
    s32 v2;
    CScriptData *v3;
    Unk02021700B *v4;
    s32 v5;
    s32 v6;

    v1 = 1;
    v2 = mUnk_2e4.mUnk_14 == 5;
    if (v2 != 0) {
        if (((ScriptRunner *) mUnk_584)->ExecInstructions(0xfffff) == 2) {
            if (mUnk_2d0 >= 4 && func_ov002_020ddfac() == 0) {
                return 1;
            }
            v3 = &mUnk_2e4;
            if (mUnk_2d0 <= 4) {
                v4 = func_02021700(v3);
                if (v4) {
                    func_02065940((struct Unk02065940 *) mUnk_584, (u8 *) mUnk_5a8, 0x80);
                    StartNamedFunction((void *) mUnk_584, v4, (void *) data_ov002_02120f04[mUnk_2d0]);
                    v5 = mUnk_2d0 + 1;
                    mUnk_2d0 = v5;
                    if (v5 == 5) {
                        v6 = mUnk_2dc;
                        if (v6 == 1) {
                            if (mUnk_64 == 1) {
                                func_ov002_020dd648(2);
                            } else {
                                func_ov002_020dd648(0);
                            }
                            mUnk_2c0 = 0x1f;
                        }
                    }
                }
            } else {
                ((CBinaryFile *) v3)->func_02002150();
                data_020aa2d4->func_02002960(mUnk_2c8, "BinaryFileLoadManage.h", 0x18a, "");
                v1 = 0;
            }
        }
    } else {
        v1 = 0;
    }
    func_ov002_020de7f0(this);
    return v1;
}

s32 func_ov002_020dd574(void) {
    struct Unkov003_020d6da4V *v1;

    v1 = (struct Unkov003_020d6da4V *) data_020aa2d4;
    return v1->mUnk_668 != v1->mUnk_66a;
}

void CFieldTargetClearState::func_ov002_020dd59c(CFieldContext *a1) {
    s32 v1;
    s32 v4;
    CFieldPokemon *v3;

    v1 = 0;
    if (mUnk_74 <= 0) {
        return;
    }
    do {
        v3 = mUnk_78[v1];
        if (v3) {
            v4 = (s32) v3->mUnk_1c;
            a1->func_v13(-1)->func_ov002_020ea54c((CActor *) v3);
            data_020bd32c.func_0205ca38(mUnk_78[v1]->mUnk_08);
            CActorManage *v2 = &data_ov002_0212981c;
            v2->func_v5((struct Unk01ff8050B **) mUnk_78[v1]);
            func_0200e920((struct Unk0200e724Z *) &a1->mUnk_1e34, (struct Unk0200e61cZ *) v4);
        }
        v1++;
    } while (v1 < mUnk_74);
}

static inline void func_ov002_020dd648_inline(CFieldActor *a0, s32 a1) {
    a0->mUnk_12c = a1;
}

void CFieldTargetClearState::func_ov002_020dd518(s32 a1) {
    CBinaryFileLoadManage *m;
    s32 n;

    m = data_020aa2d4;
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

void CFieldTargetClearState::func_ov002_020dd648(s32 a1) {
    s32 v;
    s32 i __attribute__((aligned(4)));

    v = a1 & 6;
    if (a1 & 1) {
        if (mUnk_54 == 0) {
            if (v == 4) {
                ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538(0, 0x10, 1);
                mUnk_68 = 1;
            } else {
                data_020b6468.func_02023648(0x102);
                data_020b6468.mUnk_7ee = 1;
                *(s32 *) &data_020b6468.mUnk_7f0 = 0x10;
                mUnk_2cc = 0x901;
                func_ov002_020dd648_inline(mUnk_78[0], mUnk_2cc);
                func_ov002_020dd648_inline(mUnk_29c[0], mUnk_2cc);
                if (mUnk_350.mUnk_0c < 0) {
                    func_ov002_020dd648_inline(mUnk_7ac, 0x881);
                } else {
                    func_ov002_020dd648_inline(mUnk_7ac, mUnk_2cc);
                }
                mUnk_58 = 1;
            }
        } else {
            if (v == 0) {
                ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538(0, 0x10, 1);
            } else {
                data_020b6468.func_02023648(0x102);
                data_020b6468.mUnk_7ee = 1;
                *(s32 *) &data_020b6468.mUnk_7f0 = 0x10;
                mUnk_2cc = 0x901;
                for (i = 0; i < mUnk_74; i++) {
                    if (mUnk_78[i]) {
                        func_ov002_020dd648_inline(mUnk_78[i], mUnk_2cc);
                    }
                    if (mUnk_29c[i]) {
                        func_ov002_020dd648_inline(mUnk_29c[i], mUnk_2cc);
                    }
                }
                if (mUnk_350.mUnk_0c < 0) {
                    func_ov002_020dd648_inline(mUnk_7ac, 0x881);
                } else {
                    func_ov002_020dd648_inline(mUnk_7ac, mUnk_2cc);
                }
                mUnk_64 = 1;
            }
        }
        mUnk_2dc = 1;
    } else {
        if (mUnk_54 == 0) {
            if (v == 4) {
                data_020b61b0.func_020224f0(0, 0x10, 1);
                mUnk_58 = 1;
            } else {
                data_020b6468.func_020266dc(0x102, -1);
                data_020b6468.mUnk_7ef = 1;
                *(s32 *) &data_020b6468.mUnk_7f0 = 0x20;
            }
        } else {
            mUnk_58 = 1;
            if (v == 0) {
                data_020b61b0.func_020224f0(0, 0x10, 1);
            } else {
                data_020b6468.func_020266dc(0x102, -1);
                data_020b6468.mUnk_7ef = 1;
                *(s32 *) &data_020b6468.mUnk_7f0 = 0x20;
            }
        }
        mUnk_2dc = 0;
    }
}

void CFieldTargetClearState::func_ov002_020dd878() {
    s32 v4;
    struct Unkov002_020dbab8A *v5;
    struct Unkov002_020dbab8A *v6;
    struct Unkov002_020dbab8A *v7;

    for (s32 v1 = 0; v1 < 8; v1++) {
        mUnk_78[v1] = 0;
        mUnk_29c[v1] = 0;
        mUnk_98[v1] = 0;
    }
    MIi_CpuClear16(0, &mUnk_2fc, 0x54);
    MIi_CpuClear16(0, &mUnk_350, 0x224);
    MIi_CpuClear16(0, &mUnk_574, 0x10);
    for (v4 = 0; v4 < 4; v4++) {
        mUnk_350.mUnk_160.mUnk_00[v4].mUnk_00 = 0xc2;
    }
    mUnk_7ac = 0;
    mUnk_5c = 0;
    mUnk_2c0 = 0;
    mUnk_2bc = 0;
    mUnk_50 = 0;
    mUnk_2cc = 0;
    mUnk_298 = 0;
    mUnk_74 = 0;
    mUnk_2e0 = 0;
    mUnk_4c = 0;
    mUnk_2c4 = 0;
    mUnk_54 = 0;
    mUnk_2dc = 0;
    mUnk_64 = 0;
    mUnk_68 = 0;
    mUnk_60 = 0;
    mUnk_6c = 1;
    v5 = &mUnk_350.mUnk_160.mUnk_54[2];
    v5->mUnk_04 = 1;
    v5->mUnk_08 = 8;
    v5->mUnk_0a = 0;
    v5->mUnk_0c = 2;
    v6 = &mUnk_350.mUnk_160.mUnk_54[1];
    v6->mUnk_04 = 1;
    v6->mUnk_08 = 8;
    v6->mUnk_0a = 0;
    v6->mUnk_0c = 2;
    v7 = &mUnk_350.mUnk_160.mUnk_54[0];
    v7->mUnk_04 = 1;
    v7->mUnk_08 = 8;
    v7->mUnk_0a = 0;
    v7->mUnk_0c = 2;
    mUnk_350.mUnk_160.mUnk_53 = 0;
}

static inline void func_ov002_020dd998_inline(Unk020031ac *r, const Unk020031ac *a, const Unk020031ac *b) {
    r->mUnk_00 = a->mUnk_00 - b->mUnk_00;
    r->mUnk_04 = a->mUnk_04 - b->mUnk_04;
}

s32 CFieldTargetClearState::func_ov002_020dd998() {
    s32 v2 = 0;
    s32 v3 = 0;
    s32 v4;

    for (v4 = 0; v4 < mUnk_74; v4++) {
        CFieldPokemon *v6 = mUnk_78[v4];
        if (v6) {
            struct Unk020031ac pos = *(Unk020031ac *) &v6->mUnk_b0.mUnk_14;
            struct Unk020031ac *home = v6->func_v11();
            struct Unk020031acB to(home);
            struct Unk020031ac d;
            func_ov002_020dd998_inline(&d, &pos, &to);
            if (d.func_020031ac() < 0x1000) {
                if (mUnk_78[v4]->func_v14() == 1) {
                    mUnk_78[v4]->func_v5(1, 0);
                    v3++;
                }
            }
        }
    }
    if (v3 == mUnk_74) {
        v2 = 1;
    }
    return v2;
}

void CFieldTargetClearState::func_ov002_020dda8c() {
    Unkov002_020ddbd0V_2 *v1 = &mUnk_350;
    CFieldPokemon *v2;
    CFieldPokemon *v3;
    s32 v4;
    CFieldPokemon *v5;
    CFieldPokemon *v6;

    if (v1->mUnk_38 == 1) {
        v2 = mUnk_78[0];
        if (v2->func_v13() != 0) {
            return;
        }
        v3 = mUnk_78[0];
        v3->func_v5(1, 0);
        func_ov002_020de2b0(0, v1->mUnk_3c);
        v1->mUnk_38 = 0;
        return;
    }
    v4 = 0;
    do {
        if (v1->mUnk_50[v4].mUnk_00 == 1 && (v5 = mUnk_78[v4]) && v5->func_v13() == 0) {
            v6 = mUnk_78[v4];
            v6->func_v5(1, 0);
            func_ov002_020de2b0(v4, v1->mUnk_50[v4].mUnk_04);
            v1->mUnk_50[v4].mUnk_00 = 0;
        }
        v4++;
    } while (v4 < 8);
}

void CFieldTargetClearState::func_ov002_020ddb74() {
    mUnk_6c = 0;
}

const u16 data_ov002_0211fa38[4] = {0x50, 0x78, 0x3c, 0};
const u16 data_ov002_0211fa40[4] = {8, 0x10, 0x20, 0};

void CFieldTargetClearState::func_ov002_020ddb80(s32 a1, s32 a2, s32 a3, s32 a4) {
    Unkov002_020ddbd0V_2 *s = &mUnk_350;

    if (a4 == 1) {
        s->mUnk_50[a1].mUnk_08 = 1;
        s->mUnk_50[a1].mUnk_18.mUnk_00 = a2 << 12;
        s->mUnk_50[a1].mUnk_18.mUnk_04 = a3 << 12;
    } else {
        s->mUnk_50[a1].mUnk_0c = 1;
        s->mUnk_50[a1].mUnk_10.mUnk_00 = a2 << 12;
        s->mUnk_50[a1].mUnk_10.mUnk_04 = a3 << 12;
    }
}

void CFieldTargetClearState::func_ov002_020ddbd0(s32 a1, s32 a2) {
    CFieldPokemon *v1 = mUnk_78[a1];
    if (!v1) {
        return;
    }

    Unk020031ac v2 = *v1->func_v11();
    Unkov002_020ddbd0V_2 *v7 = &mUnk_350;
    s32 v8 = -1;

    if (mUnk_54 == 0) {
        s32 v3 = 0x1869f000;
        for (s32 i = 0; i < 4; i++) {
            if (v7->mUnk_50[i].mUnk_0c != 0) {
                Unk020031ac d;
                s32 v4 = v2.mUnk_04 - v7->mUnk_50[i].mUnk_10.mUnk_04;
                d.mUnk_00 = v2.mUnk_00 - v7->mUnk_50[i].mUnk_10.mUnk_00;
                d.mUnk_04 = v4;
                if (d.func_020031ac() < v3) {
                    v8 = i;
                    v3 = d.func_020031ac();
                }
            }
        }
        if (v3 == 0x1869f000) {
            return;
        }
    } else {
        v8 = a1;
    }

    Unk020031ac v5;
    if ((u8) (v1->mUnk_838->mUnk_55 % 10) != 0 && v7->mUnk_50[v8].mUnk_08 != 0) {
        v5.mUnk_00 = v7->mUnk_50[v8].mUnk_18.mUnk_00;
        v5.mUnk_04 = v7->mUnk_50[v8].mUnk_18.mUnk_04;
    } else {
        v5.mUnk_00 = v7->mUnk_50[v8].mUnk_10.mUnk_00;
        v5.mUnk_04 = v7->mUnk_50[v8].mUnk_10.mUnk_04;
    }
    v7->mUnk_38 = 1;
    v7->mUnk_3c = v7->mUnk_3e[v8];
    v1->func_v12(&v5, v1->mUnk_838->mUnk_08);
    v1->func_v5(2, 0);
}

void CFieldTargetClearState::func_ov002_020ddd6c(s32 a1, s32 a2) {
    CFieldPokemon *v1 __attribute__((aligned(4))) = mUnk_78[a1];
    CFieldPokemon *v2 = mUnk_29c[a1];
    if (!v1 || !v2) {
        return;
    }
    switch (a2) {
        case 1:
        case 2:
            v1->func_v6();
            v2->func_v7();
            v1->func_v5(a2, 0);
            v1->mUnk_7dc |= 4;
            break;
        default:
            v1->func_v7();
            v2->func_v6();
            if (a2 == 8) {
                Unkov002_020ddbd0V_2 *v4 = &mUnk_350;
                v4->mUnk_f0[a1].mUnk_00 = 0;
                v4->mUnk_f0[a1].mUnk_06 = 0;
                v4->mUnk_f0[a1].mUnk_04 = data_ov002_0211fa38[(&v4->mUnk_f0[a1])->mUnk_00];
            } else if (a2 == 0x10) {
                Unk020031acB v3(mUnk_350.mUnk_50[a1].mUnk_20);
                mUnk_85c[a1].mUnk_08 = mUnk_2cc;
                ((UnkVirtuals *) &mUnk_85c[a1])->func_v5(v2, &v3);
            }
            mUnk_350.mUnk_f0[a1].mUnk_10 = 1;
            v2->func_v10(v1->func_v11());
            v2->func_v5(a2, 0);
            v2->mUnk_7dc |= 4;
            func_ov002_020de2b0(a1, v1->mUnk_124);
            break;
    }
    mUnk_350.mUnk_f0[a1].mUnk_02 = 0;
}

void CFieldTargetClearState::func_ov002_020ddf20(s32 a1, s32 a2, s32 a3) {
    mUnk_350.mUnk_50[a1].mUnk_20.mUnk_00 = a2 << 0xc;
    mUnk_350.mUnk_50[a1].mUnk_20.mUnk_04 = a3 << 0xc;
}

s32 CFieldTargetClearState::func_ov002_020ddf3c(s32 a1) {
    Unkov002_020ddf3cB *v1;
    s32 v2;
    u32 v3;
    s32 v4;

    v1 = &mUnk_350.mUnk_f0[a1];
    v2 = 0;
    if (mUnk_78[a1] == 0) {
        return 1;
    }
    v3 = v1->mUnk_0c;
    if (v3 >= v1->mUnk_0d) {
        return 1;
    }
    if (v1->mUnk_00 < 1) {
        return v2;
    }
    if (v1->mUnk_10 != 0 && v3 == 0) {
        return v2;
    }
    v4 = v1->mUnk_08;
    if (v4 == 0) {
        v2 = 1;
    } else {
        v1->mUnk_08 = v4 - 1;
    }
    return v2;
}

s32 CFieldTargetClearState::func_ov002_020ddfac() {
    s32 v1 __attribute__((aligned(4))) = 0;
    s32 v2 = 0;
    s32 i;

    for (i = 0; i < 8; i++) {
        Unkov002_020ddf3cB *v3 = &mUnk_350.mUnk_f0[i];

        if (mUnk_78[i] && v3->mUnk_00 >= 2 && !v3->mUnk_10) {
            v2++;
        }
    }
    if (v2 == mUnk_74) {
        v1 = 1;
    }
    return v1;
}

void CFieldTargetClearState::func_ov002_020de014() {
    s32 i;

    for (i = 0; i < 8; i++) {
        Unkov002_020ddf3cB *v1 = &mUnk_350.mUnk_f0[i];
        CFieldPokemon *v2 = mUnk_78[i];

        if (!v2 || v1->mUnk_10 != 1) {
            continue;
        }

        s32 v4;
        CFieldPokemon *v3 = mUnk_29c[i];
        s32 v5;

        v4 = 0;
        v5 = 0;

        if (v1->mUnk_00 > 2) {
            v4 = 1;
        }
        if (v3->mUnk_20.mUnk_0c == 1) {
            if (v1->mUnk_02 > v1->mUnk_04 && v3->mUnk_20.mUnk_8c == 1) {
                v5 = 1;
            }
        } else {
            if (v3->mUnk_20.func_ov003_020efebc_inline() == 1 && v1->mUnk_06 == 0) {
                v5 = 1;
            }
            if (v1->mUnk_06 != 0) {
                v1->mUnk_06--;
            }
        }
        if (v5 == 1) {
            v1->mUnk_00++;
            v1->mUnk_02 = 0;
            v1->mUnk_04 = data_ov002_0211fa38[v1->mUnk_00];
            u16 v6 = data_ov002_0211fa40[v1->mUnk_00];
            if (v6 != 0 && v3->func_020109d8(v6)) {
                func_ov002_020ddd6c(i, v6);
                if (v1->mUnk_00 == 1 && v3->mUnk_20.mUnk_0c == 0) {
                    v1->mUnk_06 = *((u8 *) v2->mUnk_838 + 0x54);
                }
            } else {
                v4 = 1;
            }
        } else {
            v1->mUnk_02++;
        }
        if (v4 == 1) {
            if (func_02055e38((struct Unkov003_020f8084B *) &mUnk_85c[i]) == 1) {
                mUnk_85c[i].func_v9();
            }
            func_ov002_020ddd6c(i, 1);
            v1->mUnk_10 = 0;
        } else if (v1->mUnk_0d > 1 && v1->mUnk_0a % 4 == 3) {
            Unk020031ac v9 __attribute__((aligned(4)));
            v9.mUnk_00 = (data_020c20bc_inline(0x14) - 10) << 0xc;
            v9.mUnk_04 = (data_020c20bc_inline(0x14) - 10) << 0xc;
            v9.mUnk_00 += mUnk_350.mUnk_50[i].mUnk_20.mUnk_00;
            v9.mUnk_04 += mUnk_350.mUnk_50[i].mUnk_20.mUnk_04;
            mUnk_85c[i].mUnk_74 = v9.mUnk_00;
            mUnk_85c[i].mUnk_78 = v9.mUnk_04;
            mUnk_85c[i].mUnk_7c = 1;
        } else {
            v1->mUnk_0a++;
        }
    }
}

void CFieldTargetClearState::func_ov002_020de2b0(s32 a1, s32 a2) {
    CFieldPokemon *v1;
    CFieldPokemon *v2;
    CActor *v3;

    v1 = mUnk_78[a1];
    v2 = mUnk_29c[a1];
    if (!v1 || !v2) {
        return;
    }
    if (v1->mUnk_04_0 == 1) {
        v2->func_v6();
        v2->func_02010968(a2);
        v3 = &v2->mUnk_5e0;
        v3->func_v7();
        v1->func_02010968(a2);
        return;
    }
    v1->func_v6();
    v1->func_02010968(a2);
    v1->func_v7();
    v2->func_02010968(a2);
    if (mUnk_6c != 1) {
        return;
    }
    v2->func_ov002_020f6cf8();
}

void CFieldTargetClearState::func_ov002_020de374(s32 a1, s32 a2) {
    mUnk_350.mUnk_3e[a1] = a2;
    mUnk_350.mUnk_38 = 1;
}

void CFieldTargetClearState::func_ov002_020de38c(s32 a1, s32 a2) {
    mUnk_350.mUnk_50[a1].mUnk_00 = 1;
    mUnk_350.mUnk_50[a1].mUnk_04 = a2;
}

s32 CFieldTargetClearState::func_ov002_020de3a8() {
    CFieldTargetObject *v1;
    s32 result;

    v1 = mUnk_7ac;
    result = 0;
    if (v1) {
        result = data_020bd3a4.func_0205f2b4(v1->mUnk_870)->mUnk_06;
    }
    return result;
}

s32 CFieldTargetClearState::func_ov002_020de3d4() {
    CFieldTargetObject *v1;

    v1 = mUnk_7ac;
    return v1 ? v1->mUnk_08 : 0;
}

void CFieldTargetClearState::func_ov002_020de3e8() {
    s32 v1;
    u16 *v3;
    s32 v4;
    s32 v5;

    v1 = 0;
    s32 v2 = 0;
    v3 = mUnk_2fc.mUnk_04;
    for (; v2 < mUnk_74; v2++) {
        v4 = func_ov002_020de514(mUnk_78[v2]);
        v5 = 0;
        for (; v5 < v1; v5++) {
            if ((*v3) == v4) {
                break;
            }
        }
        if (v5 == v1) {
            v3[v1] = v4;
            v1++;
        }
    }
    mUnk_2fc.mUnk_00 = v1;
    func_0208cbbc(v3, v1, 2, (s32(*)(...)) func_ov002_020de4a0, 0);
    mUnk_2fc.mUnk_02 = 0;
}

s32 func_ov002_020de4a0(u16 *a0, u16 *a1) {
    return *a0 > *a1 ? 1 : -1;
}

s32 CFieldTargetClearState::func_ov002_020de4b8() {
    u32 v3;
    s32 v2;
    Unkov002_020de4b8Z *v1;

    v1 = &mUnk_2fc;
    v2 = 0;
    if (data_020b617c.func_020220fc() == 0) {
        v3 = v1->mUnk_02;
        if (v3 >= v1->mUnk_00) {
            v2 = 1;
        } else {
            data_020b617c.func_020220cc(v1->mUnk_04[v3], 0x40);
            v1->mUnk_02 = v1->mUnk_02 + 1;
        }
    }
    return v2;
}

s32 CFieldTargetClearState::func_ov002_020de514(CFieldPokemon *a1) {
    s32 v1;

    v1 = 0;
    if (a1) {
        v1 = a1->mUnk_838->mUnk_2e;
    }
    return v1;
}

void CFieldTargetClearState::func_ov002_020de528() {
    s32 v3;
    s32 v4;
    s32 v2;
    CActor *v6;
    UnkStruct_020287f4 *v1 = &data_020b6468;

    v3 = (s32) func_02024c78((s32) v1, 0x10d);
    v4 = 0x1000;
    for (v2 = 0; v2 < 0x11; v2++) {
        v6 = (CActor *) func_0202a30c((UnkStruct_02029a00 *) &v1->mUnk_4e8);
        (v6)->func_02010668((void *) v3, 0);
        v6->mUnk_08 = v2 | 0x40000000;
        if (v2 == 0) {
            v6->func_v5(1, 0);
            v4 += 0x100;
        } else {
            v6->func_v5(2, 0);
        }
        v6->mUnk_128 = 1;
        v6->mUnk_130 = v4;
        v6->func_v7();
        if (mUnk_7b0.mUnk_24 == 0) {
            mUnk_7b0.mUnk_28 = v6;
        } else {
            mUnk_7b0.mUnk_2c[mUnk_7b0.mUnk_24 - 1] = v6;
        }
        mUnk_7b0.mUnk_24 = mUnk_7b0.mUnk_24 + 1;
    }
}

typedef s32 (*FN)(...);

struct Unk020de5fcPos {
    s32 x, y;
};
struct Unk020de5fcObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual struct Unk020de5fcPos *v11();
};
struct Unk020de5fcEl {
    struct Unk020de5fcPos p0, p1, p2;
    u8 pad[0x10];
};
struct Unk020de5fcSub {
    u8 pad[0x38];
    s32 mUnk_38;
    u8 pad3c[0x24];
    struct Unk020de5fcEl el[4];
};
struct Unk020de5fcThis {
    u8 pad[0x78];
    struct Unk020de5fcObj *mUnk_78[4];
    u8 pad88[0x2c8];
    struct Unk020de5fcSub mUnk_350;
    u8 pad450[0x56c - 0x350 - sizeof(struct Unk020de5fcSub)];
    struct Unk020de5fcPos mUnk_56c;
    u8 pad574[0x238];
    struct Unk020de5fcObj *mUnk_7ac;
};
void func_ov002_020de5fc(s32 a0) {
    struct Unk020de5fcThis *t = (struct Unk020de5fcThis *) a0;
    struct Unk020de5fcSub *s = &t->mUnk_350;
    struct Unk020de5fcPos v1 = *t->mUnk_7ac->v11();
    s32 i;
    for (i = 0; i < 4; i++) {
        if (t->mUnk_78[i]) {
            s->el[i].p0 = s->el[i].p1 = *t->mUnk_78[i]->v11();
        }
        s->el[i].p2 = v1;
    }
    t->mUnk_350.mUnk_38 = 0;
    t->mUnk_56c = v1;
}

void CFieldTargetClearState::func_ov002_020de6a4() {
    s32 v2;

    func_0200e588((struct Unk0200e724Z *) &mUnk_28bc);
    func_0200e4f0((struct Unk0200e724Z *) &mUnk_28bc, 7);
    for (v2 = 0; v2 < 8; v2++) {
        func_02052e78((struct Unk02052e78X_2 *) &mUnk_85c[v2], 5, (u8 *) &mUnk_28bc);
        mUnk_85c[v2].func_02053038((u16) mUnk_98[v2]);
    }
}

void CFieldTargetClearState::func_ov002_020de71c() {
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;

    CCapturePokemonSkill *v1 = mUnk_85c;
    for (v2 = 0; v2 < 8; v2++) {
        v1->func_02052f98();
        v1++;
    }
    func_0200e588((struct Unk0200e724Z *) &mUnk_28bc);
    mUnk_08.func_ov002_020f6248();
    if (mUnk_60 == 1) {
        mUnk_7ac->func_v39();
    } else {
        mUnk_7ac->func_v35(-1);
    }
    v4 = mUnk_7ac->mUnk_920->mUnk_13;
    for (v5 = 0; v5 < 0xa; v5++) {
        if (v4 == data_ov002_0211fa60[v5].mUnk_00) {
            v6 = data_ov002_0211fa60[v5].mUnk_02;
            func_0202a130((UnkStruct_02029a00 *) &data_020b6468.mUnk_4e8, v6);
            func_0202a160((UnkStruct_02029a00 *) &data_020b6468.mUnk_4e8, v6 + 1);
        }
    }
}

// non-matching: size, frame
void func_ov002_020de7f0(CFieldTargetClearState *t) {
    s32 i;

    if (t->mUnk_28bc.func_ov002_02115438_inline()) {
        func_0200eb58((struct Unk0200eb58X *) &t->mUnk_28bc);
        return;
    }
    for (i = 0; i < 8; i++) {
        if (t->mUnk_78[i] != 0) {
            struct Unkov002_020ddf3cB &v1 = t->mUnk_350.mUnk_f0[i];
            if (v1.mUnk_00 >= 1) {
                CCapturePokemonSkill *b = &t->mUnk_85c[i];
                b->func_v10(1);
                s32 found = 0;
                for (s32 j = 0; j < b->mUnk_84; j++) {
                    if (b->mUnk_80[j]) {
                        found = 1;
                        Unk020031ac pos __attribute__((aligned(4))) = *b->mUnk_80[j]->func_v11();
                        func_ov002_020df450((s32) t, i, (s32) &pos);
                    }
                }
                if (!found) {
                    if (t->mUnk_350.mUnk_f0[i].mUnk_0c == 0 && (t->mUnk_85c[i].mUnk_19 & 2) != 0) {
                        func_ov002_020df450((s32) t, i, 0);
                    }
                    if (v1.mUnk_00 == 1) {
                        CFieldPokemon *f = t->mUnk_29c[i];
                        Unk020031ac p = {0, 0};
                        if ((f->mUnk_20.mUnk_84 & 8) != 0 &&
                            (s32) func_020126e4((struct Unk02012214 *) &f->mUnk_20, 3) != 0) {
                            func_ov002_020df450((s32) t, i, 0);
                        }
                    }
                }
            }
        }
    }
}

s32 CFieldTargetClearState::func_ov002_020de99c(CActor *a1) {
    u32 v1;
    s32 v2;

    v1 = a1->mUnk_08;
    v2 = 0;
    for (; v2 < 8;) {
        if (!(v1 != data_020bd32c.func_0205ccf0(v2, -1))) {
            break;
        }
        v2++;
    }
    if (v2 == 8) {
        v2 = 0;
    }
    return v2;
}

s32 CFieldTargetClearState::func_ov002_020de9e8() {
    s32 v1;
    s32 v2;

    v1 = mUnk_4c;
    v2 = 1;
    if (v1 < 3) {
        return v2;
    }
    if (v1 <= 6) {
        v2 = 0;
    }
    return v2;
}

void CFieldTargetClearState::func_ov002_020dea04() {
    CActor *v1;
    s32 v2;

    mUnk_7a8 = 0;
    mUnk_7b0.mUnk_70.mUnk_0c = 0;
    v1 = mUnk_7b0.mUnk_28;
    if (v1) {
        v1->func_v7();
    }
    for (v2 = 0; v2 < 0x11; v2++) {
        if (mUnk_7b0.mUnk_2c[v2] != 0) {
            mUnk_7b0.mUnk_28->func_v7();
        }
    }
    mUnk_5c = 0;
}

s32 CFieldTargetClearState::func_ov002_020dea6c(CActor *a1) {
    s32 v1 = 1;
    s32 i;

    for (i = 0; i < mUnk_74; i++) {
        if ((CActor *) mUnk_78[i] == a1) {
            break;
        }
    }
    if (i == mUnk_74) {
        v1 = 0;
    }
    return v1;
}

void CFieldTargetClearState::func_ov002_020deab0(s32 a1, s32 a2) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 ks;

    v1 = ((u8 *) &data_020b4da4);
    if (mUnk_54 == 1) {
        v2 = 0x1a;
    } else {
        ((UnkStruct_0201c520 *) v1)->func_0201df04(0, func_ov002_020de514(mUnk_78[0]));
        v2 = 0x19;
    }
    ((UnkStruct_0201c520 *) v1)->func_0201cccc(0x100010e, v2, 0, 1, 0, 1, 1, 0);
    ks = 0x1e;
    ks += mUnk_74 * 0x3c;
    mUnk_350.mUnk_0a = ks;
    v3 = 0;
    do {
        mUnk_350.mUnk_18[v3] = 0;
        v3++;
    } while (v3 < 8);
    mUnk_350.mUnk_08 = 0;
    mUnk_350.mUnk_00 = 1;
}

s32 CFieldTargetClearState::func_ov002_020deb68() {
    s32 v1;
    CFieldPokemon *v2;
    s32 v3;
    s32 v4;
    CFieldPokemon *v5;
    Unk020031ac *v6;
    CFieldPokemon *v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = 0;
    if (mUnk_350.mUnk_0a == 0 && func_ov002_020ded88() == 1) {
        data_020b4da4.func_0201cec8();
        if (mUnk_74 > 0) {
            do {
                v2 = mUnk_78[v1];
                v2->func_v7();
                v1++;
            } while (v1 < mUnk_74);
        }
        mUnk_350.mUnk_00 = 0;
        v1 = 1;
    } else {
        v3 = mUnk_350.mUnk_08;
        if (v3 < mUnk_74) {
            v4 = mUnk_350.mUnk_0a;
            if (v4 % 0x14 == 0) {
                v5 = mUnk_78[v3];
                v5->func_v5(2, 0);
                v6 = &mUnk_350.mUnk_10;
                v7 = mUnk_78[mUnk_350.mUnk_08];
                v7->func_v22(*v6);
                mUnk_350.mUnk_08 = mUnk_350.mUnk_08 + 1;
            }
        }
        v8 = mUnk_350.mUnk_0a;
        if (v8 != 0) {
            mUnk_350.mUnk_0a = v8 - 1;
        }
    }
    for (v9 = 0; v9 < mUnk_74; v9++) {
        if (mUnk_350.mUnk_18[v9] == 0) {
            v10 = mUnk_78[v9]->mUnk_7e0 != 0;
            if (v10 == 1) {
                mUnk_350.mUnk_18[v9] = 1;
            }
        }
    }
    return v1;
}

// non-matching: order
static inline s32 func_ov002_020dece0_inline(CActor *item) {
    return item->mUnk_08;
}

void CFieldTargetClearState::func_ov002_020dece0(s32 a1) {
    s32 count = data_ov002_0212981c.mUnk_04;
    s32 i;

    for (i = 0; i < count; i++) {
        CActor *item = data_ov002_0212981c.func_02012de8(i);
        if (item) {
            s32 j;
            for (j = 0; j < mUnk_74; j++) {
                if (func_ov002_020dece0_inline(item) == mUnk_78[j]->mUnk_08) {
                    break;
                }
            }
            if (j == mUnk_74) {
                if (a1 == 1) {
                    item->func_v6();
                } else {
                    item->func_v7();
                }
            }
        }
    }
}

s32 CFieldTargetClearState::func_ov002_020ded88() {
    s32 v2;
    s32 v3;
    Unkov002_020ddbd0V_2 *v5;
    s32 v4;
    s32 v1;
    s32 v6;

    v1 = mUnk_74;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = &mUnk_350;
    if (v1 > 0) {
        do {
            v6 = v5->mUnk_18[v4];
            v4++;
            if (v6 == 1) {
                v2++;
            }
        } while (v4 < v1);
    }
    if (v1 == v2) {
        v3 = 1;
    }
    return v3;
}

void CFieldTargetClearState::func_ov002_020dedd4(CFieldContext *a1) {
    if (mUnk_350.mUnk_00 != 0) {
        return;
    }
    mUnk_350.mUnk_10.mUnk_00 = *(s32 *) ((u8 *) a1 + 0x120);
    mUnk_350.mUnk_10.mUnk_04 = *(s32 *) ((u8 *) a1 + 0x124);
}

void CFieldTargetClearState::func_ov002_020dedf4() {
    struct Unk020031ac pos;
    UnkStruct_020126e4B *anim;

    pos.mUnk_00 = 0;
    pos.mUnk_04 = 0;
    Unkov002_020dbab8B *v1 = mUnk_350.mUnk_160.mUnk_00;
    if (!mUnk_7ac) {
        return;
    }
    for (s32 mask = 2, i = 1; i < 4; i++) {
        if ((mask & mUnk_7ac->mUnk_20.mUnk_84) != 0 &&
            (anim = (UnkStruct_020126e4B *) (s32) func_020126e4((struct Unk02012214 *) &mUnk_7ac->mUnk_20, i))) {
            s32 x = anim->mUnk_00 << 4;
            s32 y = anim->mUnk_02 << 4;
            pos.mUnk_00 = mUnk_7ac->func_v11()->mUnk_00 + x;
            s32 base = mUnk_7ac->mUnk_f0.mUnk_04 + mUnk_7ac->mUnk_f0.mUnk_08;
            pos.mUnk_04 = mUnk_7ac->func_v11()->mUnk_04 - base + y;
            pos.mUnk_00 += (MATH_Rand16_i(&gRandContext, 0xc) - 6) << 0xc;
            func_ov002_020df30c(this, v1[i].mUnk_00, pos, 0);
        }
        mask <<= 1;
    }
    if ((mUnk_7ac->mUnk_20.mUnk_84 & 1) == 0) {
        return;
    }
    anim = (UnkStruct_020126e4B *) (s32) func_020126e4((struct Unk02012214 *) &mUnk_7ac->mUnk_20, 0);
    if (!anim) {
        return;
    }
    s32 x = anim->mUnk_00 << 4;
    s32 y = anim->mUnk_02 << 4;
    pos.mUnk_00 = mUnk_7ac->func_v11()->mUnk_00 + x;
    s32 base = mUnk_7ac->mUnk_f0.mUnk_04 + mUnk_7ac->mUnk_f0.mUnk_08;
    pos.mUnk_04 = mUnk_7ac->func_v11()->mUnk_04 - base + y;
    pos.mUnk_00 += (MATH_Rand16_i(&gRandContext, 0xc) - 6) << 0xc;
    mUnk_350.mUnk_160.mUnk_bc = pos.mUnk_00;
    mUnk_350.mUnk_160.mUnk_c0 = pos.mUnk_04;
}

struct Unkov002_020defd4Pos {
    s32 v[2];
};

void CFieldTargetClearState::func_ov002_020defd4(CFieldContext *a1) {
    s32 v5;
    s32 v2;
    s32 v4;
    Unkov002_020defd4_3 *v1;

    func_ov002_020dedf4();
    func_ov002_020dedd4(a1);
    v1 = &mUnk_350.mUnk_160;
    v2 = v1->mUnk_53;
    if (v2 != 0) {
        if (v1->mUnk_52 == 0) {
            if (v2 == 1) {
                v1->mUnk_54[0].mUnk_00 = v1->mUnk_54[1].mUnk_00;
                v1->mUnk_54[0].mUnk_04 = v1->mUnk_54[1].mUnk_04;
                v1->mUnk_54[0].mUnk_08 = v1->mUnk_54[1].mUnk_08;
                v1->mUnk_54[0].mUnk_0a = v1->mUnk_54[1].mUnk_0a;
                v1->mUnk_54[0].mUnk_0c = v1->mUnk_54[1].mUnk_0c;
                *(Unkov002_020defd4Pos *) &v1->mUnk_54[0].mUnk_10 = *(Unkov002_020defd4Pos *) &v1->mUnk_54[1].mUnk_10;
                v4 = v1->mUnk_54[1].mUnk_18;
                v5 = v1->mUnk_54[1].mUnk_1c;
            } else {
                v1->mUnk_54[0].mUnk_00 = v1->mUnk_54[2].mUnk_00;
                v1->mUnk_54[0].mUnk_04 = v1->mUnk_54[2].mUnk_04;
                v1->mUnk_54[0].mUnk_08 = v1->mUnk_54[2].mUnk_08;
                v1->mUnk_54[0].mUnk_0a = v1->mUnk_54[2].mUnk_0a;
                v1->mUnk_54[0].mUnk_0c = v1->mUnk_54[2].mUnk_0c;
                *(Unkov002_020defd4Pos *) &v1->mUnk_54[0].mUnk_10 = *(Unkov002_020defd4Pos *) &v1->mUnk_54[2].mUnk_10;
                v4 = v1->mUnk_54[2].mUnk_18;
                v5 = v1->mUnk_54[2].mUnk_1c;
            }
            v1->mUnk_54[0].mUnk_18 = v4;
            v1->mUnk_54[0].mUnk_1c = v5;
            v1->mUnk_52 = 1;
        } else {
            v1->mUnk_54[0].mUnk_08 = v1->mUnk_54[2].mUnk_08;
            v1->mUnk_54[0].mUnk_0c = v1->mUnk_54[2].mUnk_0c;
        }
        v1->mUnk_53 = 0;
    }
    if (v1->mUnk_52 == 0) {
        return;
    }
    v1->mUnk_52 = func_ov002_020df0e4(&v1->mUnk_54[0]);
}

s32 CFieldTargetClearState::func_ov002_020df0e4(Unkov002_020dbab8A *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    CActor *v4;
    Unk020031ac *v5;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    CActor *v14;

    v1 = a1->mUnk_00;
    v2 = 1;
    switch (v1) {
        default:
            if (v1 == 2) {
                v2 = 0;
                a1->mUnk_00 = v2;
            }
            break;
        case 0:
            a1->mUnk_18 = 0;
            a1->mUnk_1c = 0;
            v3 = a1->mUnk_0c;
            switch (v3) {
                case 4:
                    a1->mUnk_18 = a1->mUnk_04 * 0x1000;
                    a1->mUnk_1c = -a1->mUnk_04 * 0x1000;
                    break;
                case 2:
                    a1->mUnk_18 = a1->mUnk_04 * 0x1000;
                    a1->mUnk_1c = a1->mUnk_04 * 0x1000;
                    break;
                case 0:
                    a1->mUnk_18 = a1->mUnk_04 << 0xc;
                    break;
                case 1:
                    a1->mUnk_1c = a1->mUnk_04 << 0xc;
                    break;
            }
            v4 = mUnk_7ac;
            v5 = v4->func_v11();
            a1->mUnk_10.mUnk_00 = v5->mUnk_00;
            a1->mUnk_10.mUnk_04 = v5->mUnk_04;
            a1->mUnk_00 = 1;
        l59:;
            Unk020031ac sp0 = a1->mUnk_10;
            v7 = a1->mUnk_08;
            if (v7 != 0) {
                v8 = a1->mUnk_04;
                if (v8 == 0) {
                    a1->mUnk_18 = 0;
                    a1->mUnk_1c = 0;
                } else {
                    v9 = a1->mUnk_0a;
                    v10 = v9 % 2;
                    v11 = v8 << 0xc;
                    if (v7 % 3 == 0) {
                        switch (v10) {
                            case 0:
                                v12 = a1->mUnk_0c;
                                switch (v12) {
                                    case 4:
                                        a1->mUnk_18 = v11;
                                        a1->mUnk_1c = -v11;
                                        break;
                                    case 2:
                                        a1->mUnk_18 = -v11;
                                        a1->mUnk_1c = v11;
                                        break;
                                    case 0:
                                        a1->mUnk_18 = v11;
                                        break;
                                    case 1:
                                        a1->mUnk_1c = v11;
                                        break;
                                }
                                break;
                            case 1:
                                a1->mUnk_18 = 0;
                                a1->mUnk_1c = 0;
                                break;
                        }
                        a1->mUnk_0a = a1->mUnk_0a + 1;
                    }
                }
                v13 = sp0.mUnk_04 + a1->mUnk_1c;
                sp0.mUnk_00 = sp0.mUnk_00 + a1->mUnk_18;
                sp0.mUnk_04 = v13;
                a1->mUnk_08 = a1->mUnk_08 - 1;
            } else {
                a1->mUnk_00 = 2;
                v2 = 0;
            }
            v14 = mUnk_7ac;
            v14->func_v10(&sp0);
            break;
        case 1:
            goto l59;
    }
    return v2;
}

// non-matching: regs, order
void func_ov002_020df30c(CFieldTargetClearState *a0, s32 a1, struct Unk020031ac a2, s32 a3) {
    UnkStruct_02023088 sp0;

    sp0.mUnk_02 = a1;
    Unk020031ac &v1 = *(Unk020031ac *) &sp0.mUnk_34;
    v1 = a2;
    sp0.mUnk_2c = 0;
    sp0.mUnk_30 = (sp0.mUnk_34.mUnk_04 >> 0xc) + 0x80 + a0->mUnk_2cc;
    sp0.mUnk_0e = a3;
    switch (a1) {
        case 0xb8:
        case 0xb9:
            if ((a0->func_ov002_020df3ac() & 2) == 0) {
                sp0.mUnk_02 = 0xe6;
            } else {
                sp0.mUnk_02 = 0xe4;
            }
            break;
    }
    (&data_020b6468)->func_020237f0(&sp0);
}

s32 CFieldTargetClearState::func_ov002_020df3ac() {
    CActor *v1;
    s32 v2;
    Unk020031ac *v3;
    CActor *v4;
    Unk020031ac *v7;
    s32 v10;

    struct R6Pair {
        s32 x;
        s32 y;
    };
    v1 = mUnk_78[0];
    v2 = 0;
    v3 = v1->func_v11();
    v4 = mUnk_7ac;
    struct Unk020031ac w = *v3;
    v7 = v4->func_v11();
    R6Pair rp = *(R6Pair *) &v7->mUnk_00;
    v10 = w.mUnk_04;
    if (w.mUnk_00 < rp.x) {
        v2 |= 1;
    }
    if (v10 > rp.y) {
        v2 |= 2;
    }
    return v2;
}

Unk020031ac CFieldTargetClearState::func_ov002_020df420() {
    return mUnk_350.mUnk_160.mUnk_00[func_ov002_020df3ac()].mUnk_04;
}

inline CFieldTargetLine::~CFieldTargetLine() {}

struct func_ov002_020df450_pair {
    u16 mUnk_00;
    u16 mUnk_02;
};
extern const struct func_ov002_020df450_pair data_ov002_0211fa48[];

const struct func_ov002_020df450_pair data_ov002_0211fa48[6] = {{2, 0xd4}, {4, 0xd3}, {6, 0xcf},
                                                                {5, 0xd0}, {3, 0xd1}, {7, 0xce}};
struct func_ov002_020df450_entry {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0xe];
};

struct func_ov002_020df450_range {
    /* 0 */ u8 mUnk_00;
    /* 1 */ s8 mUnk_01;
};

struct func_ov002_020df450_sub {
    /* 000 */ u8 pad_000[0x70];
    /* 070 */ struct Unk020031ac mUnk_70[3][5];
    /* 0e8 */ u8 pad_0e8[0x8];
    /* 0f0 */ struct func_ov002_020df450_entry mUnk_f0[6];
    /* 198 */ u8 pad_198[0x1b];
    /* 1b3 */ u8 mUnk_1b3;
    /* 1b4 */ u8 pad_1b4[0x60];
    /* 214 */ struct func_ov002_020df450_range mUnk_214;
};

// non-matching: frame, regs, sched
void func_ov002_020df450(s32 a0, s32 a1, s32 a2) {
    struct func_ov002_020df450_sub *sub = (struct func_ov002_020df450_sub *) (a0 + 0x350);

    if (sub->mUnk_f0[a1].mUnk_0c < sub->mUnk_f0[a1].mUnk_0d) {
        u8 id = *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x7ac) + 0x920) + 0x13);
        s32 i;
        struct func_ov002_020df450_range *r = &sub->mUnk_214;

        for (i = 0; i < 6; i++) {
            if (id == data_ov002_0211fa48[i].mUnk_00) {
                struct Unk020031ac pos;
                struct Unk020031ac *pp = &pos;
                *pp = sub->mUnk_70[a1][0];

                if (a2 == 0) {
                    struct Unk020031ac off __attribute__((aligned(4)));
                    off.mUnk_00 = 0;
                    off.mUnk_04 = 0;
                    if (r->mUnk_01 != 0 && sub->mUnk_f0[a1].mUnk_0c == 0) {
                        s8 dx = ((CFieldTargetClearState *) a0)->func_ov002_020df634(r->mUnk_01);
                        s8 dy = ((CFieldTargetClearState *) a0)->func_ov002_020df634(r->mUnk_01);
                        if (r->mUnk_00 == 3) {
                            dx = 0;
                        } else if (r->mUnk_00 == 2) {
                            dy = 0;
                        } else if (r->mUnk_00 == 0) {
                            dx = dy = 0;
                        }
                        off.mUnk_00 = dx << 0xc;
                        off.mUnk_04 = dy << 0xc;
                    }
                    pos.mUnk_00 += off.mUnk_00;
                    pos.mUnk_04 += off.mUnk_04;
                } else {
                    pos = *(struct Unk020031ac *) a2;
                }
                func_ov002_020df30c((CFieldTargetClearState *) a0, data_ov002_0211fa48[i].mUnk_02, pos, 0);
            }
        }
        sub->mUnk_1b3 = 2;
        *(u8 *) ((u8 *) a0 + 0x502) = 1;
    } else if (sub->mUnk_f0[a1].mUnk_04 != 0x10) {
        sub->mUnk_f0[a1].mUnk_02 = 0;
        sub->mUnk_f0[a1].mUnk_04 = 0x10;
    }
    sub->mUnk_f0[a1].mUnk_0c++;
    sub->mUnk_f0[a1].mUnk_08 = 0x3c;
}

s32 CFieldTargetClearState::func_ov002_020df634(s32 a1) {
    return (s8) (MATH_Rand16_i(&gRandContext, a1) - a1 / 2);
}

CFieldTargetClearState::~CFieldTargetClearState() {}

extern u8 data_ov002_02121014[];

void func_ov002_020df740(void **a0) {
    *a0 = data_ov002_02121014;
}

struct Unkov002_020df420B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
};

struct Unkov002_02126158 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ void *mUnk_08;
    /* 00c */ u8 pad_0c[0x48];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x8];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0x8];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ u8 pad_70[0x4];
    /* 074 */ s32 mUnk_74;
    /* 078 */ struct Unkov002_020df3acB **mUnk_78;
    /* 07c */ u8 pad_7c[0x250];
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ u8 pad_2d0[0xd0];
    /* 3a0 */ s32 mUnk_3a0;
    /* 3a4 */ u8 pad_3a4[0x110];
    /* 4b4 */ struct Unkov002_020df420B_2 mUnk_4b4[3];
    /* 4f0 */ u8 pad_4f0[0x10];
    /* 500 */ u8 mUnk_500;
    /* 501 */ u8 pad_501[0x2a7];
    /* 7a8 */ struct Unkov002_020ee804 *mUnk_7a8;
    /* 7ac */ struct Unkov002_0211f668 *mUnk_7ac;
};

void func_ov002_020df750(struct Unkov002_02126158 *a0) {
    a0->mUnk_00 = data_ov002_02121014;
}

static inline BOOL func_ov002_020df760_inline2(u16 a0, s32 a1) {
    return a0 != a1;
}

void CFieldToCaptureState::func_v0(CFieldContext *a1) {
    CFieldContext *v1;
    Unk020bd32c *v10;
    Unk020bd32c *v4;
    s32 j;
    s32 v5;
    struct Unk020b797c *v6;
    u32 v8;
    s32 v9;
    s32 v7;
    s32 i;
    u16 m;
    struct Unkov003_020d1d38W *v2;
    s32 v11;
    struct Unk020df450A *v3;

    v1 = a1;
    v1->mUnk_1f64 = 0xcbaff;
    v2 = (struct Unkov003_020d1d38W *) &data_020b797c.mUnk_13c;
    v2->mUnk_08 = 0x1b;
    v4 = &data_020bd32c;
    v6 = &data_020b797c;
    if (v2->mUnk_02 == 0xffff) {
        v2->mUnk_02 = v1->func_v20();
    }
    data_020bd2ac.func_0204efdc(v2->mUnk_02);
    v2->mUnk_10 = v1->mUnk_22b8;
    v6->mUnk_6c = data_020bd32c.func_0205c3a4_inline5();
    v3 = (struct Unk020df450A *) &v6->mUnk_6c;
    v3->mUnk_04 = v4->func_0205d804();
    v3->mUnk_06 = ((s32(*)(Unk020bd32c *)) func_0205d860)(v4);
    v3->mUnk_08 = data_020bd32c.func_0205c3a4_inline3();
    v3->mUnk_09 = data_020bd32c.func_0205c3a4_inline4();
    v3->mUnk_0a = v4->func_0205d7a0();
    v3->mUnk_0b = data_020bd32c.func_0205c3a4_inline()->mUnk_3e;
    v3->mUnk_0c = ((Unk020bd32c *) v4)->func_0205d7fc();
    v3->mUnk_0d = data_020bd32c.func_0205c3a4_inline()->mUnk_3f;
    v3->mUnk_18 = v4->mUnk_0c;
    for (i = 0; i < 7; i++) {
        v3->mUnk_11[i] = data_020bd32c.func_0205c3a4_inline()->mUnk_40[i];
    }
    m = v1->mUnk_22b8;
    v9 = FALSE;
    v7 = FALSE;
    if (func_ov002_020df760_inline2(m, 1) && data_020bd32c.func_0205c3a4_inline()->mUnk_00_1) {
        v7 = TRUE;
    }
    if (v7 && func_ov002_020df760_inline2(m, 10)) {
        v9 = TRUE;
    }
    v2->mUnk_0c = v9;
    if (v2->mUnk_0c) {
        v3->mUnk_19 = data_020bd32c.func_0205c3a4_inline()->mUnk_47;
        v3->mUnk_1a = data_020bd32c.func_0205c3a4_inline()->mUnk_48;
    }
    v3->mUnk_1b = 0xff;
    v3->mUnk_1c = 0xff;
    v3->mUnk_1d = 0;
    v10 = &data_020bd32c;
    v5 = 0;
    switch (v1->mUnk_22b8) {
        case 1:
            v5 = 1;
            break;
        case 7:
            v5 = 2;
            break;
        case 10:
            v5 = 3;
            break;
    }
    for (j = 0; j < v10->func_0205cbb4(v5); j++) {
        v3->mUnk_20[j] = v10->func_0205cc5c(j, v5);
        v8 = v10->func_0205ccf0(j, v5);
        v11 = 0;
        if (v8 == 0x58010fff) {
            v11 = 1;
            v3->mUnk_1b = j;
        } else if (((v8 >> 16) & 0xfff) == 0x803) {
            v11 = 1;
            v3->mUnk_1c = j;
        }
        if (v11) {
            v3->mUnk_1d = data_020bd32c.func_0205c3a4_inline()->mUnk_00_12;
        }
    }
    v3->mUnk_1e = v10->func_0205cbb4(v5);
    mUnk_04 = 0;
}

void CFieldToCaptureState::func_v4(CFieldContext *a1) {}

void CFieldToCaptureState::Proc(CFieldContext *a1, s32 a2) {
    if (a1->mUnk_1f2c < 0) {
        a1->mUnk_1f2c = 0x29;
    }
}

void CFieldToCaptureState::func_v3() {}

void CFieldToCaptureStateP::func_v0(CFieldContext *a1) {
    CFieldToCaptureState::func_v0(a1);
    data_020b797c.mUnk_70 = 0;
}

void CFieldMapJumpState::func_v0(CFieldContext *a1) {
    mUnk_04 = 0;
    ((struct Unkov002_020dfaa8Y *) a1)->mUnk_1f64 = 0xcbbff;
    mUnk_08 = ((struct Unkov002_020dfaa8Y *) a1)->mUnk_1f1c;
}

void CFieldMapJumpState::Proc(CFieldContext *a1, s32 a2) {
    CFieldContext *g = a1;
    UnkStruct_020b61b0 *f = &data_020b61b0;

    switch (mUnk_04) {
        case 0:
            if (mUnk_08-- > 0) {
                return;
            }
            mUnk_04 = 1;
        case 1: {
            mUnk_0c = g->mUnk_1f48->mUnk_18;
            g->mUnk_1f48->mUnk_18 = 0;
            if (f->func_02022580(0) != 1) {
                f->func_02022538(0, 15, 1);
            }
            if (f->func_02022580(1) != 1) {
                f->func_02022538(1, 15, 1);
            }

            s32 k = ((struct Unkov002_020dfaccB *) data_020b7954.func_0203f478(g->mUnk_1f30))->mUnk_26;

            if (k >= 0) {
                data_020b617c.func_020220ac(k, 15);
            }
            mUnk_04 = 2;
            break;
        }
        case 2:
            if (f->func_02022664(0) == 0 && f->func_02022664(1) == 0) {
                mUnk_04 = 3;
            }
            break;
        case 3: {
            data_020aa2d4->func_020028bc();
            data_020aa2d4->func_02002960(0, "FieldMapJumpState.cpp", 0x6a, __FUNCTION__);
            if (mUnk_0c != 0) {
                g->mUnk_1f48->mUnk_18 = 1;
            }

            struct Unkov002_020dfaccB *p = (struct Unkov002_020dfaccB *) data_020b7954.func_0203f478(g->mUnk_1f30);
            struct Unkov002_020dfaccB *q = (struct Unkov002_020dfaccB *) data_020b7954.func_0203f478(g->mUnk_1f68);

            if (g->mUnk_1f6a >= 0) {
                g->func_v7(g->mUnk_1f68, g->mUnk_1f6a, 0);
            } else {
                g->func_v8(g->mUnk_1f68, g->mUnk_1f6c, g->mUnk_1f6e, g->mUnk_1f70, 0);
            }
            if (p->func_ov002_020dfacc_inline() != q->func_ov002_020dfacc_inline()) {
                ((struct Unkov002_020dfaccA *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])->mUnk_00_8 = 0;
                if (((struct Unkov002_020dfaccA *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])->mUnk_00_9 == 0) {
                    func_ov002_020eb058(&data_ov002_0212981c, 0, 1);
                }
            }
            data_020aa2d4->func_02002960(1, "FieldMapJumpState.cpp", 0x8d, __FUNCTION__);

            char s[0x20];

            data_020bd32c.func_0205c588(s);
            if (s[0] != 0) {
                g->func_ov002_020d8568(
                    s, ((struct Unkov002_020dfaccA *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])->mUnk_00_2, 0);
                g->func_ov002_020dfacc_inline(7, 0);
                mUnk_04 = 6;
                data_020bd32c.func_0205c5c8();
            } else {
                g->mUnk_1f48->mUnk_18 = 1;
                f->func_020224f0(0, 16, 1);
                f->func_020224f0(1, 16, 1);
                g->func_ov002_020dfacc_inline(1, 0);
            }
            break;
        }
        case 4:
            if (f->func_02022664(0) == 0) {
                mUnk_04 = 5;
            }
            break;
        case 5:
            g->func_ov002_020dfacc_inline(1, 0);
            break;
        case 6:
            break;
    }
}

s32 func_0203f478(...);

void CFieldMapJumpState::func_v4(CFieldContext *a1) {
    ((struct Unkov002_020dfec4Z *) a1)->mUnk_1f68 = 0xffff;
    ((struct Unkov002_020dfec4Z *) a1)->mUnk_1f6a = 0;
    ((struct Unkov002_020dfec4Z *) a1)->mUnk_1f6c = 0;
    ((struct Unkov002_020dfec4Z *) a1)->mUnk_1f6e = 0;
}

void CFieldMapJumpState::func_v3() {}

Unkov002_020dfeec::~Unkov002_020dfeec() {}
