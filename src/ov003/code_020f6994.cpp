#include "ov003/code_020f6994.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02054830.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"
#include "main/code_02055370.h"
#include "ov003/code_020ea688.h"
#include "unk_virtuals.h"
#include "main/code_020646d4.h"
#include "ov003/code_020f752c.h"
#include "main/code_0200e724.h"
#include "main/code_02041f14.h"
#include "ov003/code_020f12e0.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f79e8.h"
#include "code_02094ec4.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200fbcc.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "array_delete.h"
#include "ov003/code_020d18d8.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0205341c.h"
#include "main/code_0205f000.h"
#include "main/code_020096fc.h"
#include "ov003/code_020da4c8.h"

void *func_0205f25c(void *a0, s32 a1);

s32 CCapturePokemon::func_ov003_020f6994() {
    s32 v1;

    v1 = mUnk_702;
    switch (v1) {
        case 1:
            return mUnk_6e4 == 0;
        case 2:
            return mUnk_6e4 == 0;
        case 3:
            return func_v13() == 0;
        case 8:
            return mUnk_6e4 == 0;
        case 4:
            return func_v13() == 0;
        case 5:
            return func_v13() == 0;
        case 6:
            return mUnk_6e4 == 0;
        case 9:
            return mUnk_6e4 == 0;
        case 0xa:
            return mUnk_6e4 == 0;
        case 0xb:
            return mUnk_6e4 == 0;
        case 0xc:
            return func_v13() == 0;
        case 0x11:
            return mUnk_6e4 == 0;
        case 0x12:
            return mUnk_6e4 == 0;
        case 0x13:
            return mUnk_6e4 == 0;
        case 0x14:
            return mUnk_6e4 == 0;
        case 0x15:
            return mUnk_6e4 == 0;
        case 0xf:
            return mUnk_6e4 == 0;
        case 0x10:
            return mUnk_6e4 == 0;
    }
    return 1;
}

void func_ov003_020f6b94(Unkov003_020f6b94 *a0, s32 a1, s32 a2) {
    a0->mUnk_23c = a2;
    if (a2 <= 0) {
        a0->mUnk_f4 = a1;
        a0->mUnk_238 = 0;
        return;
    }
    a0->mUnk_234 = a1;
    a0->mUnk_238 = (a1 - (a0->mUnk_f4 + a0->mUnk_f8)) / a2;
}

void func_ov003_020f6bdc(CCapturePokemon *a0, s32 a1) {
    Unkov003_020f8084 *v1;
    CPokemonSkill *v2;
    s32 v3;

    a0->mUnk_702 = 0xf;
    a0->mUnk_6e8 = a1;
    a0->mUnk_6e4 = 0xa;
    a0->mUnk_700 = 0;
    func_02010a04((CSkyCapturePokemon *) a0, 1, 0);
    switch (a1) {
        case 0:
            v1 = a0->mUnk_2c38;
            v2 = v1 ? v1->mUnk_18[3] : 0;
            v2->func_v9();
            v3 = a0->mUnk_21b;
            switch (v3) {
                case 1:
                    a0->func_v5(0x4000, 1);
                    break;
                case 2:
                    a0->func_v5(0x800, 1);
                    break;
                case 3:
                    a0->func_v5(0x100, 1);
                    break;
            }
            a0->mUnk_21b = 0;
            break;
        case 1:
            func_ov003_020f1904(a0, 3);
            a0->func_v5(0x1000, 1);
            break;
        case 2:
            func_ov003_020f1904(a0, 2);
            a0->func_v5(0x200, 1);
            break;
        case 3:
            a0->func_v5(0x40, 1);
            break;
    }
    a0->mUnk_b0.func_020139a0_inline();
    func_ov003_020f0a7c((Unk020108b8_2 *) a0, 1);
}

void func_ov003_020f6d54(CCapturePokemon *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CPokemonSkill *v8;
    s32 v5;
    s32 v6;
    s32 v7;

    switch ((s32) a0->mUnk_6e8 & 0xff) {
        case 0:
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            v1 = 1;
            a0->mUnk_6e4 = v1;
            if (a0->mUnk_20.mUnk_8c == 0) {
                if (a0->mUnk_20.mUnk_04 != 0) {
                    v1 = 0;
                }
                if (v1 == 0) {
                    return;
                }
            }
            a0->mUnk_6e4 = 0;
            break;
        case 1:
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            switch (a0->mUnk_700) {
                default:
                    return;
                case 0:
                    v2 = 1;
                    a0->mUnk_6e4 = v2;
                    if (a0->mUnk_20.mUnk_8c == 0) {
                        if (a0->mUnk_20.mUnk_04 != 0) {
                            v2 = 0;
                        }
                        if (v2 == 0) {
                            return;
                        }
                    }
                    a0->func_v5(0x2000, 1);
                    a0->mUnk_700 = 1;
                    return;
                case 1:
                    v3 = 1;
                    a0->mUnk_6e4 = v3;
                    if (a0->mUnk_20.mUnk_8c == 0) {
                        if (a0->mUnk_20.mUnk_04 != 0) {
                            v3 = 0;
                        }
                        if (v3 == 0) {
                            return;
                        }
                    }
                    v4 = a0->mUnk_6e8;
                    a0->mUnk_21b = (unsigned char) (v4);
                    v8 = a0->mUnk_2c38 ? a0->mUnk_2c38->mUnk_18[3] : 0;
                    v8->mUnk_18 = 1;
                    (a0->mUnk_2c38 ? a0->mUnk_2c38->mUnk_18[3] : 0)
                        ->func_02055d44((CSkyCapturePokemon *) a0, 0, 0, 0x800, 0x1000, 0, 0, 0);
                    a0->mUnk_700 = 2;
                    a0->mUnk_6e4 = 0xa;
                    return;
                case 2:
                    break;
            }
            break;
        case 2:
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            switch (a0->mUnk_700) {
                case 0:
                    break;
                case 1:
                    return;
                default:
                    return;
            }
            v5 = 1;
            a0->mUnk_6e4 = v5;
            if (a0->mUnk_20.mUnk_8c == 0) {
                if (a0->mUnk_20.mUnk_04 != 0) {
                    v5 = 0;
                }
                if (v5 == 0) {
                    return;
                }
            }
            a0->mUnk_21b = (unsigned char) (a0->mUnk_6e8);
            a0->func_v5(0x400, 1);
            a0->func_v9(0x80000, 0x100000);
            a0->mUnk_700 = 1;
            a0->mUnk_6e4 = 0xa;
            break;
        case 3:
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            switch (a0->mUnk_700) {
                default:
                    return;
                case 0:
                    v6 = 1;
                    a0->mUnk_6e4 = v6;
                    if (a0->mUnk_20.mUnk_8c == 0) {
                        if (a0->mUnk_20.mUnk_04 != 0) {
                            v6 = 0;
                        }
                        if (v6 == 0) {
                            return;
                        }
                    }
                    a0->func_v5(0x80, 1);
                    a0->mUnk_700 = 1;
                    return;
                case 1:
                    v7 = 1;
                    a0->mUnk_6e4 = v7;
                    if (a0->mUnk_20.mUnk_8c == 0) {
                        if (a0->mUnk_20.mUnk_04 != 0) {
                            v7 = 0;
                        }
                        if (v7 == 0) {
                            return;
                        }
                    }
                    a0->mUnk_21b = (unsigned char) (a0->mUnk_6e8);
                    a0->mUnk_700 = 2;
                    a0->mUnk_6e4 = 0xa;
                    return;
                case 2:
                    return;
            }
            break;
    }
}

void func_ov003_020f708c(CCapturePokemon *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    a0->mUnk_1e0 = v1;
    v2 = a0->mUnk_700;
    switch (v2) {
        case 0:
            if (a0->mUnk_6e4 == 0x27) {
                a0->mUnk_3ff4->func_0202208c(0x124);
            }
            v3 = a0->mUnk_6e4;
            if (v3 > 0x1e) {
                v4 = v3 - 0x1e;
                a0->mUnk_148.mUnk_18 = _ffix(_fmul(0x45800000, _fmul(0x3dcccccd, _fflt(v4))));
                a0->mUnk_148.mUnk_1c = _ffix(_fmul(0x45800000, _fadd(0x3f800000, _fmul(0x3dcccccd, _fflt(0xa - v4)))));
            }
            if (a0->mUnk_6e4 != 0x1e) {
                return;
            }
            a0->func_v9(0x140000, 0);
            a0->mUnk_148.mUnk_18 = 0x1000;
            a0->mUnk_148.mUnk_1c = 0x1000;
            a0->mUnk_700 = 1;
            a0->mUnk_6e4 = 0x1e;
            break;
        case 1:
            if (a0->mUnk_6e4 != 0x14) {
                return;
            }
            a0->mUnk_3ff4->func_0202208c(0x124);
            a0->func_v9(a0->mUnk_6f8, a0->mUnk_6fc);
            a0->func_v5(0x400, 0);
            a0->mUnk_700 = 2;
            a0->mUnk_6e4 = 0x28;
            break;
        case 2:
            if (a0->mUnk_6e4 >= 0x1e) {
                return;
            }
            if (a0->mUnk_20.mUnk_8c != 0 || (a0->mUnk_20.mUnk_04 == 0 ? 1 : 0)) {
                a0->mUnk_6e4 = 0;
                a0->mUnk_1e0 = 1;
            } else {
                a0->mUnk_6e4 = a0->mUnk_6e4 + 1;
                return;
            }
            break;
    }
}

void func_ov003_020f724c(CCapturePokemon *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_21b;
    if (v1 != 1 || (v2 = a0->mUnk_230) != 0x6c) {
        return;
    }
    if ((a0->mUnk_6e4 & 2) != 0) {
        a0->mUnk_148.mUnk_21 = 1;
    } else {
        a0->mUnk_148.mUnk_21 = 0;
    }
}

void func_ov003_020f727c(Unkov003_020f727c *a0, s32 a1, Unkov003_020f727cB *a2) {
    struct Unkov003_020f727cZ b0;

    b0.mUnk_00 = a1;
    b0.mUnk_04 = a2;
    a2 = a0->mUnk_2c38 ? a0->mUnk_2c38->mUnk_20 : 0;
    a2->mUnk_0f = 1;
    func_02055154((Unk02055154V *) (a0->mUnk_2c38 ? a0->mUnk_2c38->mUnk_20 : 0), (Unk02055154U *) (&b0));
}

s32 func_ov003_020f72cc(Unkov003_020f72cc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_1e6;
    v2 = 1;
    v3 = v2 + 0x300;
    if (v1 != v3 && v1 != 0x192) {
        v2 = 0;
    }
    return v2;
}

s32 func_ov003_020f72f4(CCapturePokemon *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_702;
    return v1 == 0xf && (v2 = a0->mUnk_6e8) == 2;
}

typedef s32 (*FN)(...);
struct Unkov003_020f7744 data_ov003_0211bda8[8] = {
    {0x40, 88, 120, 0x8, 0},   {0x41, 20, 120, 0x8, 0x10}, {0x42, 20, 120, 0x8, 0x10},  {0x43, 20, 120, 0x8, 0x10},
    {0x149, 20, 40, 0x200, 0}, {0x14a, 20, 40, 0x40, 0},   {0x168, 20, 40, 0x40, 0x80}, {0xffff, 20, 40, 0x40, 0x80},
};

void func_ov003_020f7314(CCapturePokemon *a0, s32 a1) {
    s32 v2;

    s32 w = a0->mUnk_242;
    v2 = 0;
    s32 v1 = w != 0 ? w : a0->mUnk_1e6;
    a0->mUnk_242 = a1;
    a0->mUnk_244 = (Unkov003_020f7744 *) v2;
    for (v2 = 0; data_ov003_0211bda8[v2].mUnk_00 != 0xffff; v2++) {
        if (v1 == data_ov003_0211bda8[v2].mUnk_00) {
            a0->mUnk_244 = &data_ov003_0211bda8[v2];
            break;
        }
    }
    if (a0->mUnk_244 == 0) {
        a0->mUnk_244 = data_ov003_0211bda8;
    }
    a0->mUnk_702 = 0xd;
    a0->mUnk_6e4 = a0->mUnk_244->mUnk_03;
    a0->mUnk_700 = 0;
    func_02010a04((CSkyCapturePokemon *) a0, 1, 0);
    a0->func_v5(a0->mUnk_244->mUnk_04, 1);
    func_02010968(a0, 0x6000);
    a0->mUnk_b0.func_020139a0_inline();
    func_ov003_020f0a7c((Unk020108b8_2 *) a0, 1);
}

extern u8 data_020b7c78[];

void func_ov003_020f741c(CCapturePokemon *a0) {
    s32 v5;
    s32 v4;
    UnkStruct_020edb9cD *v3;
    Unkov003_020f8084 *v2;
    s32 v1;

    a0->mUnk_241 = 0;
    a0->mUnk_702 = 0;
    a0->mUnk_704 = 0;
    v1 = a0->mUnk_242;
    data_020aa0c8.func_02000ff0(3);
    if (func_ov003_020d1634() != 0) {
        a0->mUnk_298->func_02065970();
    }
    func_ov003_020f7c28(&a0->mUnk_28c);
    v2 = a0->mUnk_2c38;
    if (v2 != 0) {
        func_ov003_020f7fe8((Unkov003_020f7fe8 *) v2);
    }
    func_0200e920((Unk0200e724Z *) &data_ov003_0211e4dc, (Unk0200e61cZ *) a0->mUnk_1c);
    func_02010668(a0, 0, 0);
    ((Unk020ab014 *) ((Unk0200c638 **) &data_020ab014))->func_0200c530();
    func_02001034((s32) &data_020aa0c8, (s32) 3);
    v3 = a0->mUnk_250;
    v4 = 0;
    do {
        v4++;
        v3->mUnk_00 = 0xffff;
        v3++;
    } while (v4 < 6);
    v5 = (s32) func_02041f5c((s32) data_020b7c78, (s32) v1);
    a0->mUnk_24c = (Unkov003_020f26f4C *) func_0205f25c(&data_020bd37c, v1);
    func_ov003_020f752c(a0, (Unkov003_020f26f4B *) v5);
    func_ov003_020f7694(a0);
    a0->mUnk_1e0 = 1;
    a0->mUnk_369f = 0;
}

struct Unkov003_020f752cP {
    Unkov003_020f752cP() {
        mUnk_00 = 0;
        mUnk_04 = 0;
    }
    ~Unkov003_020f752cP() {}
    s32 mUnk_00;
    s32 mUnk_04;
};

void func_ov003_020f752c(CCapturePokemon *a0, Unkov003_020f26f4B *a1) {
    a0->mUnk_248 = a1;
    if (!a1) {
        return;
    }
    s32 v3 = a1->mUnk_44;
    Unkov003_020f752cP p1;
    a0->mUnk_1d4 = 0;
    a0->mUnk_1d8 = 0;
    a0->mUnk_1dc = v3 >> 1 << 0xc;
    Unkov003_020f752cP p2;
    a0->mUnk_f0.mUnk_04 = a0->mUnk_248->mUnk_4a << 0xc;
    UnkStruct_020edb9cD *v7 = a0->mUnk_250;
    for (s32 i = 0; i < 4; i++, v7++) {
        if (a1->mUnk_18[i] != 0) {
            v7->mUnk_00 = a1->mUnk_18[i];
            v7->mUnk_02 = a0->mUnk_248->mUnk_10[i];
            v7->mUnk_04 = a0->mUnk_248->mUnk_20[i];
            v7->mUnk_06 = a0->mUnk_248->mUnk_28[i];
            u32 v9 = a0->mUnk_248->mUnk_40[i];
            v7->mUnk_08 = v9;
            if (v9 >= 0xf) {
                v7->mUnk_08 = v9 - 0xf;
                v7->mUnk_09 = 1;
            } else {
                v7->mUnk_09 = 0;
            }
            if (a0->mUnk_2c38) {
                func_ov003_020f7efc(a0->mUnk_2c38, i, v7->mUnk_00, 0);
                a0->mUnk_2c38->mUnk_0c[i] = v7->mUnk_02;
            }
        }
    }
    switch (a0->mUnk_1e8) {
        case 0:
        case 1:
            a0->mUnk_6e0 = func_ov003_020f79d8(a0->mUnk_248->mUnk_30);
            break;
        case 2:
            a0->mUnk_6e0 = func_ov003_020f79d8(a0->mUnk_248->mUnk_32);
            break;
    }
}

void func_ov003_020f7694(CCapturePokemon *t) {
    if (t->mUnk_248 == 0) {
        return;
    }
    s32 i;
    for (i = 0; i < 4; i++) {
        if (t->mUnk_248->mUnk_40[i] >= 0xf) {
            t->mUnk_230 = 0x6c;
            break;
        }
    }
    func_ov003_020f103c((Unkov003_020f103cZ *) t, t->mUnk_248->mUnk_0c + 0x6b7);
    func_ov003_020f7b88(&t->mUnk_28c, 0, t->mUnk_6e0);
    for (s32 j = 0; j < 4; j++) {
        if (t->mUnk_248->mUnk_18[j] != 0) {
            func_ov003_020d1a14((Unkov003_020d18d8 *) &data_ov003_0211e134.mUnk_84[j],
                                ((Unkov003_020d1a14 **) t->mUnk_2c38->mUnk_18)[j]);
        }
    }
}

void func_ov003_020f7744(CCapturePokemon *a0) {
    s32 v1;
    struct Unkov003_020f7744 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_700;
    switch (v1) {
        case 0:
            v2 = a0->mUnk_244;
            v3 = v2->mUnk_02;
            v4 = v2->mUnk_03 - a0->mUnk_6e4;
            if (v4 <= v3) {
                return;
            }
            v5 = v2->mUnk_08;
            if (v5 != 0) {
                if (a0->mUnk_20.mUnk_8c == 0) {
                    return;
                }
                a0->func_v5(v5, 1);
                a0->mUnk_700 = 1;
                return;
            }
            a0->mUnk_700 = 1;
            break;
        case 1:
            if (a0->mUnk_6e4 == 1) {
                a0->mUnk_1e0 = 0;
            }
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            a0->mUnk_241 = a0->mUnk_241 | 1;
            a0->mUnk_700 = 2;
            break;
        case 2:
            break;
    }
}

typedef s32 (*FN)(...);

void func_ov003_020f7804(s32 a0, s32 a1) {
    CCapturePokemon *t = (CCapturePokemon *) a0;
    t->mUnk_242 = a1;
    t->mUnk_244 = 0;
    for (s32 i = 0; data_ov003_0211bda8[i].mUnk_00 != 0xffff; i++) {
        if (t->GetUnk1e6() == data_ov003_0211bda8[i].mUnk_00) {
            t->mUnk_244 = &data_ov003_0211bda8[i];
            break;
        }
    }
    if (t->mUnk_244 == 0) {
        t->mUnk_244 = data_ov003_0211bda8;
    }
    t->mUnk_702 = 0xe;
    t->mUnk_6e4 = t->mUnk_244->mUnk_03;
    t->mUnk_700 = 0;
    t->func_02010a04(1, 0);
    t->func_v5(t->mUnk_244->mUnk_04, 1);
    t->func_02010968(0x6000);
    t->mUnk_b0.func_020139a0_inline();
    t->mUnk_1e0 = 0;
    t->func_ov003_020f0a7c(1);
}

void CCapturePokemon::func_ov003_020f7904() {
    mUnk_241 = 0;
    mUnk_702 = 0;
    mUnk_704 = 0;
    func_v28();
    data_020b7b38.func_02041e98(mUnk_242);
}

void func_ov003_020f7944(CCapturePokemon *a0) {
    s32 v1;
    struct Unkov003_020f7744 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_700;
    switch (v1) {
        case 0:
            v2 = a0->mUnk_244;
            v3 = v2->mUnk_02;
            v4 = v2->mUnk_03 - a0->mUnk_6e4;
            if (v4 <= v3) {
                return;
            }
            v5 = v2->mUnk_08;
            if (v5 != 0) {
                a0->func_v5(v5, 1);
            }
            a0->mUnk_700 = 1;
            break;
        case 1:
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            a0->mUnk_241 = a0->mUnk_241 | 2;
            a0->mUnk_700 = 2;
            break;
        case 2:
            break;
    }
}

struct Unkov003_020f7ae0 {
    Unkov003_020f7ae0();
    ~Unkov003_020f7ae0();

    /* 00 */ s32 mUnk_00;
    /* 04 */ CScriptData mUnk_04;
};

struct Unkov003_020f7dc4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};
