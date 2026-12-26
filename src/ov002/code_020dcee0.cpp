#include "ov002/code_020dcee0.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020dbab8.h"
#include "main/code_02025fc4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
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
#include "main/code_02021698.h"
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
            func_02010668((void *) v4, (void *) v3, v2);
            v4->mUnk_08 = v1 | 0x40000000;
            func_02010a04((CSkyCapturePokemon *) v4, 0, 0);
            v4->func_v6();
            v4->mUnk_7dc = v4->mUnk_7dc | 4;
            v4->mUnk_12c = -0x200;
            v5 = &v4->mUnk_5e0;
            v5->func_v7();
            v4->mUnk_12c = mUnk_2cc;
            v4->func_v5(1, v2);
            v6 = mUnk_78[v1];
            v4->func_v10(v6->func_v11());
            func_02010968(v4, mUnk_78[v1]->mUnk_124);
            v4->mUnk_f0.mUnk_04 = mUnk_78[v1]->mUnk_838->mUnk_53 << 0xc;
            v4->func_v7();
            mUnk_29c[v1] = v4;
            mUnk_2e0 = v2;
            mUnk_298 = mUnk_298 + 1;
        } else if (mUnk_2e0 == 0) {
            func_ov002_020f6258((struct Unkov002_020f6258Z *) &mUnk_08, (u8 *) &a1->mUnk_1ea4,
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
extern u8 data_ov002_02120fc0[];
s32 ExecInstructions(...);

extern u8 data_ov002_02120fa8[];
extern u8 data_ov002_02120fc0[];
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
                v4 = func_02021700((CScriptData *) v3);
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
                data_020aa2d4->func_02002960(mUnk_2c8, "BinaryFileLoadManage.h", 0x18a,
                                             (const char *) data_ov002_02120fc0);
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
            func_0205ca38(&data_020bd32c, mUnk_78[v1]->mUnk_08);
            CActorManage *manage = &data_ov002_0212981c;
            manage->func_v5((struct Unk01ff8050B **) mUnk_78[v1]);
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
