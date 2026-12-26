#include "ov002/code_020ddb80.h"
#include "ov002/code_020ed988.h"
#include "main/code_02000b98.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02003060.h"
#include "main/code_0201071c.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205ea50.h"
#include "ov005/code_020d00c0_ov005.h"
#include "unk_virtuals.h"
#include "ov002/code_020dbab8.h"
#include "main/code_02023f64.h"
#include "main/code_02055370.h"
#include "main/code_02024b24.h"
#include "main/code_02029ac4.h"
#include "main/code_020528fc.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020dc424.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020de7f0.h"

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

    Unk020031ac pos = *v1->func_v11();
    Unkov002_020ddbd0V_2 *v7 = &mUnk_350;
    s32 v8 = -1;

    if (mUnk_54 == 0) {
        s32 best = 0x1869f000;
        for (s32 i = 0; i < 4; i++) {
            if (v7->mUnk_50[i].mUnk_0c != 0) {
                Unk020031ac d;
                s32 dy = pos.mUnk_04 - v7->mUnk_50[i].mUnk_10.mUnk_04;
                d.mUnk_00 = pos.mUnk_00 - v7->mUnk_50[i].mUnk_10.mUnk_00;
                d.mUnk_04 = dy;
                if (func_020031ac(&d) < best) {
                    v8 = i;
                    best = func_020031ac(&d);
                }
            }
        }
        if (best == 0x1869f000) {
            return;
        }
    } else {
        v8 = a1;
    }

    Unk020031ac target;
    if ((u8) (v1->mUnk_838->mUnk_55 % 10) != 0 && v7->mUnk_50[v8].mUnk_08 != 0) {
        target.mUnk_00 = v7->mUnk_50[v8].mUnk_18.mUnk_00;
        target.mUnk_04 = v7->mUnk_50[v8].mUnk_18.mUnk_04;
    } else {
        target.mUnk_00 = v7->mUnk_50[v8].mUnk_10.mUnk_00;
        target.mUnk_04 = v7->mUnk_50[v8].mUnk_10.mUnk_04;
    }
    v7->mUnk_38 = 1;
    v7->mUnk_3c = v7->mUnk_3e[v8];
    v1->func_v12(&target, v1->mUnk_838->mUnk_08);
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
            if (v6 != 0 && func_020109d8((struct Unk020109d8Z *) v3, v6)) {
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
        func_02010968(v2, a2);
        v3 = &v2->mUnk_5e0;
        v3->func_v7();
        func_02010968(v1, a2);
        return;
    }
    v1->func_v6();
    func_02010968(v1, a2);
    v1->func_v7();
    func_02010968(v2, a2);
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
    func_0208cbbc((u16 *) v3, v1, 2, (s32(*)(...)) func_ov002_020de4a0, 0);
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

    v3 = (s32) func_02024c78((s32) v1, (s32) 0x10d);
    v4 = 0x1000;
    for (v2 = 0; v2 < 0x11; v2++) {
        v6 = (CActor *) func_0202a30c((struct Unk0202a30cZ *) &v1->mUnk_4e8);
        func_02010668((void *) v6, (void *) v3, 0);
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
    struct Unk020de5fcPos pos = *t->mUnk_7ac->v11();
    s32 i;
    for (i = 0; i < 4; i++) {
        if (t->mUnk_78[i]) {
            s->el[i].p0 = s->el[i].p1 = *t->mUnk_78[i]->v11();
        }
        s->el[i].p2 = pos;
    }
    t->mUnk_350.mUnk_38 = 0;
    t->mUnk_56c = pos;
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
            func_0202a130((struct Unk0202a34c *) &data_020b6468.mUnk_4e8, v6);
            func_0202a160((struct Unk0202a34c *) &data_020b6468.mUnk_4e8, v6 + 1);
        }
    }
}
