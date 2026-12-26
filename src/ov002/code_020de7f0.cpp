#include "ov002/code_020de7f0.h"
#include "ov002/code_020ed988.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_020528fc.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020dbab8.h"
#include "main/code_0205c43c.h"
#include "main/code_02053858.h"
#include "main/code_02056bc8.h"
#include "main/code_0201d73c.h"
#include "ov002/code_020ddb80.h"
#include "main/code_0201c47c.h"
#include "main/code_02023108.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "unk_virtuals.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020dcee0.h"

// non-matching: size, frame
void func_ov002_020de7f0(CFieldTargetClearState *t) {
    s32 i;

    if (t->mUnk_28bc.func_ov002_02115438_inline()) {
        func_0200eb58((struct Unk0200eb58X *) &t->mUnk_28bc);
        return;
    }
    for (i = 0; i < 8; i++) {
        if (t->mUnk_78[i] != 0) {
            struct Unkov002_020ddf3cB &state = t->mUnk_350.mUnk_f0[i];
            if (state.mUnk_00 >= 1) {
                CCapturePokemonSkill *b = &t->mUnk_85c[i];
                b->func_v10(1);
                s32 found = 0;
                for (s32 j = 0; j < b->mUnk_84; j++) {
                    if (b->mUnk_80[j]) {
                        found = 1;
                        Unk020031ac pos __attribute__((aligned(4))) = *b->mUnk_80[j]->func_v11();
                        func_ov002_020df450((s32) t, (s32) i, (s32) &pos);
                    }
                }
                if (!found) {
                    if (t->mUnk_350.mUnk_f0[i].mUnk_0c == 0 && (t->mUnk_85c[i].mUnk_19 & 2) != 0) {
                        func_ov002_020df450((s32) t, i, 0);
                    }
                    if (state.mUnk_00 == 1) {
                        CFieldPokemon *f = t->mUnk_29c[i];
                        Unk020031ac p;
                        p.mUnk_00 = 0;
                        p.mUnk_04 = 0;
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
    s32 v1;
    s32 v2;

    v1 = a1->mUnk_08;
    v2 = 0;
    for (; v2 < 8;) {
        if (!(v1 != func_0205ccf0(&data_020bd32c, v2, -1))) {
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
    void *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 ks;

    v1 = ((u8 *) &data_020b4da4);
    if (mUnk_54 == 1) {
        v2 = 0x1a;
    } else {
        func_0201df04((UnkStruct_020b4da4 *) v1, 0, func_ov002_020de514(mUnk_78[0]));
        v2 = 0x19;
    }
    func_0201cccc((void *) v1, (struct Unk02026704Y *) 0x100010e, v2, 0, 1, 0, 1, 1, 0);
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
        CActor *item = (CActor *) data_ov002_0212981c.func_02012de8(i);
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
    Unkov002_020dbab8B *sub = mUnk_350.mUnk_160.mUnk_00;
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
            pos.mUnk_00 += (MATH_Rand16_i(&data_020c20bc, 0xc) - 6) << 0xc;
            func_ov002_020df30c(this, sub[i].mUnk_00, pos, 0);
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
    pos.mUnk_00 += (MATH_Rand16_i(&data_020c20bc, 0xc) - 6) << 0xc;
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
    Unk020031ac &pos = *(Unk020031ac *) &sp0.mUnk_34;
    pos = a2;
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
