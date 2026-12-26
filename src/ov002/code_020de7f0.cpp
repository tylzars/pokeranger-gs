#include "ov002/code_020de7f0.h"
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
            struct Unk020de7f0Small &state = t->mUnk_440[i];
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
                    if (t->mUnk_440[i].mUnk_0c == 0 && (t->mUnk_85c[i].mUnk_19 & 2) != 0) {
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

s32 func_ov002_020de99c(CFieldTargetClearState *a0, CActor *a1) {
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

void func_ov002_020dea04(CFieldTargetClearState *a0) {
    CActor *v1;
    s32 v2;

    a0->mUnk_7a8 = 0;
    a0->mUnk_7b0.mUnk_70.mUnk_0c = 0;
    v1 = a0->mUnk_7b0.mUnk_28;
    if (v1) {
        v1->func_v7();
    }
    for (v2 = 0; v2 < 0x11; v2++) {
        if (a0->mUnk_7b0.mUnk_2c[v2] != 0) {
            a0->mUnk_7b0.mUnk_28->func_v7();
        }
    }
    a0->mUnk_5c = 0;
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

void CFieldToCaptureState::func_ov002_020deab0(s32 a1, s32 a2) {
    CFieldTargetClearState *a0 = (CFieldTargetClearState *) this;
    void *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 ks;

    v1 = ((u8 *) &data_020b4da4);
    if (a0->mUnk_54 == 1) {
        v2 = 0x1a;
    } else {
        func_0201df04((UnkStruct_020b4da4 *) v1, 0,
                      func_ov002_020de514((void *) a0, (struct Unkov002_020de514 *) a0->mUnk_78[0]));
        v2 = 0x19;
    }
    func_0201cccc((void *) v1, (struct Unk02026704Y *) 0x100010e, v2, 0, 1, 0, 1, 1, 0);
    ks = 0x1e;
    ks += a0->mUnk_74 * 0x3c;
    a0->mUnk_35a = ks;
    v3 = 0;
    do {
        a0->mUnk_368[v3] = 0;
        v3++;
    } while (v3 < 8);
    a0->mUnk_358 = 0;
    a0->mUnk_350 = 1;
}

s32 CFieldToCaptureState::func_ov002_020deb68() {
    CFieldTargetClearState *a0 = (CFieldTargetClearState *) this;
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
    if (a0->mUnk_35a == 0 && func_ov002_020ded88(a0) == 1) {
        data_020b4da4.func_0201cec8();
        if (a0->mUnk_74 > 0) {
            do {
                v2 = a0->mUnk_78[v1];
                v2->func_v7();
                v1++;
            } while (v1 < a0->mUnk_74);
        }
        a0->mUnk_350 = 0;
        v1 = 1;
    } else {
        v3 = a0->mUnk_358;
        if (v3 < a0->mUnk_74) {
            v4 = a0->mUnk_35a;
            if (v4 % 0x14 == 0) {
                v5 = a0->mUnk_78[v3];
                v5->func_v5(2, 0);
                v6 = (Unk020031ac *) &a0->mUnk_360;
                v7 = a0->mUnk_78[a0->mUnk_358];
                v7->func_v22(*v6);
                a0->mUnk_358 = a0->mUnk_358 + 1;
            }
        }
        v8 = a0->mUnk_35a;
        if (v8 != 0) {
            a0->mUnk_35a = v8 - 1;
        }
    }
    for (v9 = 0; v9 < a0->mUnk_74; v9++) {
        if (a0->mUnk_368[v9] == 0) {
            v10 = a0->mUnk_78[v9]->mUnk_7e0 != 0;
            if (v10 == 1) {
                a0->mUnk_368[v9] = 1;
            }
        }
    }
    return v1;
}

// non-matching: order
static inline s32 func_ov002_020dece0_inline(CActor *item) {
    return item->mUnk_08;
}

void func_ov002_020dece0(CFieldTargetClearState *a0, s32 a1) {
    s32 count = data_ov002_0212981c.mUnk_04;
    s32 i;

    for (i = 0; i < count; i++) {
        CActor *item = (CActor *) data_ov002_0212981c.func_02012de8(i);
        if (item) {
            s32 j;
            for (j = 0; j < a0->mUnk_74; j++) {
                if (func_ov002_020dece0_inline(item) == a0->mUnk_78[j]->mUnk_08) {
                    break;
                }
            }
            if (j == a0->mUnk_74) {
                if (a1 == 1) {
                    item->func_v6();
                } else {
                    item->func_v7();
                }
            }
        }
    }
}

struct Unkov002_020ded88 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18[1];
};

s32 func_ov002_020ded88(CFieldTargetClearState *a0) {
    s32 v2;
    s32 v3;
    struct Unkov002_020ded88 *v5;
    s32 v4;
    s32 v1;
    s32 v6;

    v1 = a0->mUnk_74;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = (struct Unkov002_020ded88 *) &a0->mUnk_350;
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

void CFieldTargetClearState::func_ov002_020dedd4(s32 a1) {
    if (mUnk_350 != 0) {
        return;
    }
    mUnk_360 = *(s32 *) ((u8 *) a1 + 0x120);
    mUnk_364 = *(s32 *) ((u8 *) a1 + 0x124);
}

// non-matching: regs
void func_ov002_020dedf4(CFieldTargetClearState *a0) {
    struct Unk020031ac pos;
    UnkStruct_020126e4B *anim;

    pos.mUnk_00 = 0;
    pos.mUnk_04 = 0;
    Unkov002_020dbab8B *sub = a0->mUnk_4b0;
    if (!a0->mUnk_7ac) {
        return;
    }
    for (s32 mask = 2, i = 1; i < 4; i++) {
        if ((mask & a0->mUnk_7ac->mUnk_20.mUnk_84) != 0 &&
            (anim = (UnkStruct_020126e4B *) (s32) func_020126e4((struct Unk02012214 *) &a0->mUnk_7ac->mUnk_20, i))) {
            s32 x = anim->mUnk_00 << 4;
            s32 y = anim->mUnk_02 << 4;
            pos.mUnk_00 = a0->mUnk_7ac->func_v11()->mUnk_00 + x;
            s32 base = a0->mUnk_7ac->mUnk_f0.mUnk_04 + a0->mUnk_7ac->mUnk_f0.mUnk_08;
            pos.mUnk_04 = a0->mUnk_7ac->func_v11()->mUnk_04 - base + y;
            pos.mUnk_00 += (MATH_Rand16_i(&data_020c20bc, 0xc) - 6) << 0xc;
            func_ov002_020df30c(a0, sub[i].mUnk_00, pos, 0);
        }
        mask <<= 1;
    }
    if ((a0->mUnk_7ac->mUnk_20.mUnk_84 & 1) == 0) {
        return;
    }
    anim = (UnkStruct_020126e4B *) (s32) func_020126e4((struct Unk02012214 *) &a0->mUnk_7ac->mUnk_20, 0);
    if (!anim) {
        return;
    }
    s32 x = anim->mUnk_00 << 4;
    s32 y = anim->mUnk_02 << 4;
    pos.mUnk_00 = a0->mUnk_7ac->func_v11()->mUnk_00 + x;
    s32 base = a0->mUnk_7ac->mUnk_f0.mUnk_04 + a0->mUnk_7ac->mUnk_f0.mUnk_08;
    pos.mUnk_04 = a0->mUnk_7ac->func_v11()->mUnk_04 - base + y;
    pos.mUnk_00 += (MATH_Rand16_i(&data_020c20bc, 0xc) - 6) << 0xc;
    a0->mUnk_56c = pos.mUnk_00;
    a0->mUnk_570 = pos.mUnk_04;
}

struct Unkov002_020defd4Pos {
    s32 v[2];
};

struct Unkov002_020defd4_3 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov002_020dedf4B mUnk_14;
    /* 28 */ u8 pad_28[0x2a];
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u16 mUnk_5e;
    /* 60 */ s32 mUnk_60;
    /* 64 */ struct Unkov002_020defd4Pos mUnk_64;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s16 mUnk_7c;
    /* 7e */ s16 mUnk_7e;
    /* 80 */ s32 mUnk_80;
    /* 84 */ struct Unkov002_020defd4Pos mUnk_84;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s16 mUnk_9c;
    /* 9e */ s16 mUnk_9e;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ struct Unkov002_020defd4Pos mUnk_a4;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
};

void func_ov002_020defd4(CFieldTargetClearState *a0, s32 a1) {
    s32 v5;
    s32 v2;
    s32 v4;
    struct Unkov002_020defd4_3 *v1;

    func_ov002_020dedf4(a0);
    a0->func_ov002_020dedd4(a1);
    v1 = (struct Unkov002_020defd4_3 *) a0->mUnk_4b0;
    v2 = v1->mUnk_53;
    if (v2 != 0) {
        if (v1->mUnk_52 == 0) {
            if (v2 == 1) {
                v1->mUnk_54 = v1->mUnk_74;
                v1->mUnk_58 = v1->mUnk_78;
                v1->mUnk_5c = v1->mUnk_7c;
                v1->mUnk_5e = v1->mUnk_7e;
                v1->mUnk_60 = v1->mUnk_80;
                v1->mUnk_64 = v1->mUnk_84;
                v4 = v1->mUnk_8c;
                v5 = v1->mUnk_90;
            } else {
                v1->mUnk_54 = v1->mUnk_94;
                v1->mUnk_58 = v1->mUnk_98;
                v1->mUnk_5c = v1->mUnk_9c;
                v1->mUnk_5e = v1->mUnk_9e;
                v1->mUnk_60 = v1->mUnk_a0;
                v1->mUnk_64 = v1->mUnk_a4;
                v4 = v1->mUnk_ac;
                v5 = v1->mUnk_b0;
            }
            v1->mUnk_6c = v4;
            v1->mUnk_70 = v5;
            v1->mUnk_52 = 1;
        } else {
            v1->mUnk_5c = v1->mUnk_9c;
            v1->mUnk_60 = v1->mUnk_a0;
        }
        v1->mUnk_53 = 0;
    }
    if (v1->mUnk_52 == 0) {
        return;
    }
    v1->mUnk_52 = func_ov002_020df0e4(a0, (struct Unkov002_020dbab8A *) &v1->mUnk_54);
}

s32 func_ov002_020df0e4(CFieldTargetClearState *a0, Unkov002_020dbab8A *a1) {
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
            v4 = a0->mUnk_7ac;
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
            v14 = a0->mUnk_7ac;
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
            if ((func_ov002_020df3ac(a0) & 2) == 0) {
                sp0.mUnk_02 = 0xe6;
            } else {
                sp0.mUnk_02 = 0xe4;
            }
            break;
    }
    (&data_020b6468)->func_020237f0(&sp0);
}

s32 func_ov002_020df3ac(CFieldTargetClearState *a0) {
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
    v1 = a0->mUnk_78[0];
    v2 = 0;
    v3 = v1->func_v11();
    v4 = a0->mUnk_7ac;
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

Unk020031ac func_ov002_020df420(CFieldTargetClearState *a0) {
    return a0->mUnk_4b0[func_ov002_020df3ac(a0)].mUnk_04;
}
