#include "ov002/code_020e0dc4.h"
#include "ov002/code_020d8404_ov002.h"
#include "types.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_02059f14.h"
#include "main/code_0200e724.h"
#include "ov002/code_020da1d0.h"
#include "main/code_0201071c.h"
#include "main/code_0201c47c.h"
#include "ov002/code_020e1638.h"
#include "ov002/code_020e18b4.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020daedc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020d3a54.h"
#include "main/code_020218b4.h"
#include "main/code_020646d4.h"
#include "unk_virtuals.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "unk_plain_types.h"
#include "main/code_02022000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_020e457c.h"
#include "main/code_0204e55c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "ov002/code_020f99b4.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020e2c94_ov002.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "code_0208cfc4.h"
#include "main/code_0205b768.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020e2f54.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020df450.h"
#include "main/code_0205c43c.h"
#include "ov002/code_0211ccb8.h"
#include "code_02076ecc.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020f7514.h"
#include "main/code_0201d73c.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_020e4200.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d7cb4.h"

struct Unkov002_020e16a4X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e16a4W {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_020e16a4V {
    /* 0000 */ struct Unkov002_020e16a4X *mUnk_00;
    /* 0004 */ s32 pad_04[43];
    /* 00b0 */ u8 mUnk_b0[0x40];
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 pad_f8[1939];
    /* 1f44 */ struct CFieldActorManage *mUnk_1f44;
    /* 1f48 */ struct Unkov002_020e16a4W *mUnk_1f48;
    /* 1f4c */ s32 pad_1f4c[6];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ s32 pad_1f68[145];
    /* 21ac */ s32 mUnk_21ac;
};

struct P020e16a4 {
    s32 x, y;
};
void CFieldAuthoringEventState::func_v0(CFieldContext *param_1) {
    struct Unkov002_020e16a4V *a1 = (struct Unkov002_020e16a4V *) param_1;
    for (s32 i = 0; i < 0x10; i++) {
        mUnk_48[i] = -1;
        mUnk_88[i] = 0;
    }
    for (s32 i = 0; i < 2; i++) {
        mUnk_d0[i] = -1;
        mUnk_118[i] = -1;
    }
    for (s32 i = 0; i < 0xa; i++) {
        mUnk_120[i] = -1;
        mUnk_148[i] = -1;
    }
    mUnk_174 = a1->mUnk_21ac;
    P020e16a4 v = *(P020e16a4 *) &a1->mUnk_f0;
    s32 v8 = data_020b61b0.func_02022580(0);
    if (v8 == 1 || mUnk_174 == 0) {
        if (v.x == 0 && v.y == 0) {
            mUnk_cc = 2;
        } else {
            P020e16a4 z;
            z.x = 0;
            z.y = 0;
            ((UnkStruct_020d3894 *) a1->mUnk_b0)->func_ov002_020d3bb0(*(const struct Unk020031ac *) &z, (s32) 0x3000);
            mUnk_cc = 1;
        }
        if (mUnk_174 != 0) {
            a1->mUnk_1f64 = 0xcb2cf;
        } else {
            a1->mUnk_1f64 = 0xcbaff;
        }
    } else {
        struct Unkov002_020e16a4W *v12 = a1->mUnk_1f48;
        v12->mUnk_1c = 0;
        v12->mUnk_14 = 0;
        a1->mUnk_1f48->mUnk_18 = 0;
        data_020b61b0.func_02022538(1, 0x1e, 1);
        data_020b61b0.func_02022538(0, 0x1e, 1);
        mUnk_cc = 0;
        a1->mUnk_1f64 = 0xcbaff;
        if (v.x != 0 || v.y != 0) {
            P020e16a4 z;
            z.x = 0;
            z.y = 0;
            ((UnkStruct_020d3894 *) a1->mUnk_b0)->func_ov002_020d3bb0(*(const struct Unk020031ac *) &z, (s32) 0x3000);
        }
    }
    ((ScriptRunner *) mUnk_17c)->func_02065940((u8 *) mUnk_1a0, 0x80);
    ((CActor *) (((UnkVirtuals *) a1)->func_v11(-1)))->func_02010a04(1, 0);
    func_ov002_02105c3c(a1->mUnk_1f44);
    mUnk_178 = 0;
    mUnk_3a0 &= ~1;
    mUnk_3a0 &= ~2;
    mUnk_3a0 &= ~4;
    ((CFieldContext *) a1)->func_ov002_020da5d4();
}

static inline Unk020bd32cA *func_ov002_020e18b4_inline(Unk020bd32c *a) {
    return (Unk020bd32cA *) (a->mUnk_00 + a->mUnk_04);
}

static inline u8 func_ov002_020e18b4_inline2(Unk020bd32c *a) {
    return func_ov002_020e18b4_inline(a)->mUnk_00_0;
}

static inline s32 func_ov002_020e18b4_inline3(CBinaryFileLoadManage *a) {
    return a->mUnk_668 != a->mUnk_66a;
}

static inline s32 func_ov002_020e18b4_inline4(CFieldContext *a, s32 b) {
    return !(a->mUnk_1f24 & b);
}

static inline void func_ov002_020e18b4_inline5(s32 a) {
    if (a) {
        data_020bd32c.mUnk_08_1 = 1;
    } else {
        data_020bd32c.mUnk_08_1 = 0;
    }
    const CFieldUpper *p = &data_ov002_02129980;
    if (p->mUnk_04 == 1 && p->mUnk_0c) {
        func_ov002_0210779c((CFieldUpperNormal *) p->mUnk_0c, a);
    }
}

static inline void func_ov002_020e18b4_inline6(CFieldActor *a, s32 b) {
    a->mUnk_7c4 = b;
    a->mUnk_7c8 = b;
}

static inline void func_ov002_020e18b4_inline7(s32 a) {
    data_020aa2d4->func_02002960(a, "BinaryFileLoadManage.h", 0x18a, "");
}

static inline void func_ov002_020e18b4_inline8(Unk020bd32c *a, u32 b) {
    func_ov002_020e18b4_inline(a)->mUnk_00_12 = b;
}

static inline void func_ov002_020e18b4_inline9(s32 a, s32 *b, s32 *c) {
    const UnkStruct_020bd3cc *p = &data_020bd3cc;
    if (a != 0x7fff) {
        *b = ((UnkStruct_020bd3cc *) p)->func_0205f30c(a)->mUnk_00 + 0x82c;
        *c = 3;
    } else if (!func_ov002_020e18b4_inline2(&data_020bd32c)) {
        *b = 0x6ac;
        *c = 3;
    } else {
        *b = 0x6a1;
        *c = 3;
    }
}

// non-matching: regs, order
void CFieldAuthoringEventState::Proc(CFieldContext *a1, s32 a2) {
    struct Unk020031ac v = *a1->func_v11(-1)->func_v11();

    if (mUnk_cc >= 4 && mUnk_cc < 8 && ((ScriptRunner *) mUnk_17c)->ExecInstructions(0xfffff) == 2 && mUnk_cc != 12 &&
        mUnk_cc != 3) {
        if (!mUnk_174) {
            mUnk_cc = 11;
        } else {
            data_020b61b0.func_02022538(0, 0x1e, 1);
            mUnk_cc = 8;
        }
    }
    switch (mUnk_cc) {
        case 0: {
            struct Unk020031ac w = a1->mUnk_b0.mUnk_40;
            if (w.mUnk_00 != 0 || w.mUnk_04 != 0) {
                a1->mUnk_b0.func_ov002_020d3bb0(Unk020031acB(0, 0), 0x4000);
                return;
            }
            if (data_020b61b0.func_02022664(0)) {
                return;
            }
            mUnk_cc = 10;
            a1->func_v11(-1)->mUnk_f0.mUnk_04 = 0;
            a1->func_v11(-1)->mUnk_13c = 0x1f;
            a1->func_v11(-1)->func_v17(0x7fff);
            a1->func_v11(-1)->func_v16();
            if (mUnk_174) {
                a1->mUnk_1f64 = 0xcb2cf;
            }
            if (a1->mUnk_21b0) {
                func_ov002_0210107c(a1->func_v11(-1));
                a1->func_v11(-1)->func_v5(1, 1);
                a1->func_v11(-1)->mUnk_f0.mUnk_04 = 0;
                func_ov002_020ea78c(&data_ov002_0212981c, a1->func_v11(-1)->func_v11());
                data_ov002_02129858.func_ov002_020eb454(a1->func_v11(-1)->func_v11());
                func_ov002_020e18b4_inline(&data_020bd32c)->mUnk_2e = -1;
                *&a1->func_v11(-1)->mUnk_83c = -1;
            }
            a1->mUnk_1f48->func_ov002_021068a8(1, 0, 1, 0);
            return;
        }
        case 10:
            if (a1->mUnk_1f48->func_ov002_02106ca0()) {
                mUnk_cc = 2;
            }
            return;
        case 6:
            if (!data_020b61b0.func_02022664(0)) {
                mUnk_cc = 7;
            }
            return;
        case 1: {
            struct Unk020031ac w = a1->mUnk_b0.mUnk_40;
            if (w.mUnk_00 != 0 || w.mUnk_04 != 0) {
                if (!func_ov002_020e18b4_inline4(a1, 2)) {
                    return;
                }
            }
            mUnk_cc = 2;
        }
        case 2:
            a1->func_v11(-1)->mUnk_f0.mUnk_04 = 0;
            a1->func_v11(-1)->mUnk_13c = 0x1f;
            a1->func_v11(-1)->func_v17(0x7fff);
            a1->func_v11(-1)->func_v16();
        case 3: {
            struct ScriptBlock *p;
            data_ov002_02128bfc.mUnk_00 = 0;
            data_ov002_02128bfc.mUnk_04 = 0;
            switch (a1->func_ov002_020d85b0()[0]) {
                case 's':
                    p = func_02021700(&a1->mUnk_2000);
                    break;
                case 'c':
                    p = func_02021700(&a1->mUnk_1fd0);
                    break;
                case 'n':
                    p = func_02021700(&a1->mUnk_1fe8);
                    break;
                default:
                    p = func_02021700(&a1->mUnk_1fa0);
                    break;
            }
            if (!p || !((ScriptRunner *) mUnk_17c)->StartNamedFunction(p, (const char *) a1->func_ov002_020d85b0())) {
                if (data_020b61b0.func_02022610(0)) {
                    data_020b61b0.func_020224f0(0, 0x10, 0);
                }
            }
            a1->func_ov002_020d85bc();
            mUnk_cc = 4;
            return;
        }
        case 4: {
            s32 b = 0;
            if (data_020b61b0.func_02022580(0) == 1 &&
                !func_ov002_020e18b4_inline3((*&data_020aa2d4))) {
                CBinaryFileLoadManage *m = data_020aa2d4;
                s32 o = m->mUnk_08;
                m->func_02002960(0, "BinaryFileLoadManage.h", 0x18a, "");
                for (s32 i = 0; i < 2; i++) {
                    if (mUnk_d0[i] != -1) {
                        s32 c;
                        s32 d;
                        if (mUnk_d0[i] != 0x7fff) {
                            d = data_020bd3cc.func_0205f30c(mUnk_d0[i])->mUnk_00 + 0x82c;
                            c = 3;
                        } else {
                            d = func_ov002_020e18b4_inline2(&data_020bd32c) == 0 ? 0x6ac : 0x6a1;
                            c = 3;
                        }
                        struct Unk02010668 *r =
                            a1->mUnk_1e34.func_0200e724(d, c, 12, a1->func_ov002_020da150(i),
                                          a1->func_ov002_020da180(i), 0, 0, 0, 0);
                        data_020bd32c.func_0205cd84(i, mUnk_d0[i], mUnk_118[i], mUnk_d8[i]);
                        CFieldActor *s = a1->func_ov002_020da1b0(i);
                        s->func_v4();
                        s = (CFieldActor *) (struct Unk01ff8050B **) ((CActorManage *) &data_ov002_02129858)
                                ->func_02012934((CActor *) s, 0);
                        s->func_v10(&v);
                        s->func_02010668(r, a1->func_ov002_020da418(i));
                        s->mUnk_08 = mUnk_118[i];
                        s->func_v6();
                        s->func_v5(1, 0);
                        s->func_02010968(0);
                        s->func_02010a04(1, 0);
                        func_ov002_020ebef0(s, mUnk_d8[i]);
                        s->mUnk_148.mUnk_8a = 3;
                        if (a1->mUnk_22b8 == 1) {
                            s->mUnk_5e0.func_v7();
                        } else {
                            s->func_ov002_020f6cf8();
                        }
                        mUnk_d0[i] = -1;
                        mUnk_178 = 1;
                    }
                }
                for (s32 i = 0; i < 10; i++) {
                    if (mUnk_120[i] != -1) {
                        s32 n = a1->func_ov002_020da32c();
                        Unk0205f25c *d = data_020bd37c.func_0205f25c(mUnk_120[i]);
                        struct Unk02010668 *r =
                            a1->mUnk_1e34.func_0200e724(d->mUnk_00 + 0x6b7, 3, 12,
                                          a1->func_ov002_020da130(n), a1->func_ov002_020da178(), 0, 0, 0, 0);
                        data_020bd32c.func_0205c790(mUnk_120[i], mUnk_148[i], -1);
                        CFieldPokemon *s =
                            (CFieldPokemon *) (struct Unk01ff8050B **) ((CActorManage *) &data_ov002_0212981c)
                                ->func_02012934((CActor *) a1->func_ov002_020da190(n), 0);
                        s->func_ov002_020f99b4();
                        s->mUnk_860_1 = 1;
                        s->mUnk_08 = mUnk_148[i];
                        s->mUnk_838 = d;
                        s->mUnk_85c = mUnk_120[i];
                        mUnk_120[i] = -1;
                        mUnk_170 = n << 4 | 0x2000 | i;
                        if (((u32) mUnk_148[i] >> 16 & 0xfff) == 0x803) {
                            func_ov002_020e18b4_inline8(&data_020bd32c, data_020bd2ac.func_0204eff4() == 1000);
                        }
                        s->func_02010668(r, a1->func_ov002_020da3fc(n));
                        s->func_v6();
                        s->func_v10(a1->func_v11(-1)->func_v11());
                        s->mUnk_f0.mUnk_04 = d->mUnk_53 << 12;
                        s->func_v5(1, 0);
                        s->func_02010a04(1, 0);
                        s->func_ov002_020f9d0c(d->mUnk_4a, d->mUnk_4b, d->mUnk_4c, d->mUnk_4d);
                        s->mUnk_148.mUnk_8a = 4;
                        a1->func_v13(-1)->func_ov002_020ea39c(s);
                        if (a1->mUnk_22b8 == 1) {
                            s->mUnk_5e0.func_v7();
                        } else {
                            func_ov002_020e18b4_inline6(s, (d->mUnk_4e << 12) / 64);
                            s->func_ov002_020f6cf8();
                        }
                        mUnk_178 = 1;
                    }
                }
                for (s32 i = 0; i < 16; i++) {
                    if (mUnk_48[i] != -1) {
                        struct Unk02010668 *r = a1->mUnk_1ea4.func_0200e724(mUnk_48[i],
                                                              mUnk_88[i], 5, 0, 0, 0, 0, 0, 0);
                        CActor *s = data_ov002_02126138.func_02012934(NULL, 1);
                        s->func_v10(&v);
                        s->func_02010668(r, 0);
                        s->mUnk_08 = i | 0x40000000;
                        s->func_v5(1, 0);
                        s->func_02010968(0);
                        s->func_02010a04(1, 0);
                        s->mUnk_148.mUnk_8a = 8;
                        if (a1->mUnk_22b8 == 1) {
                            ((CFieldActor *) s)->mUnk_5e0.func_v7();
                        }
                        mUnk_48[i] = -1;
                        mUnk_88[i] = 0;
                    }
                }
                func_ov002_020e18b4_inline7(o);
            } else {
                for (s32 i = 0; i < 2; i++) {
                    if (mUnk_d0[i] != -1) {
                        s32 c;
                        s32 d;
                        func_ov002_020e18b4_inline9(mUnk_d0[i], &d, &c);
                        func_ov002_020f6258((struct Unkov002_020f6224Z *) &mUnk_04, (u8 *) &a1->mUnk_1e34, d, c, 12,
                                            a1->func_ov002_020da150(i), a1->func_ov002_020da180(i), 0, 0, 0, 0);
                        data_020bd32c.func_0205cd84(i, mUnk_d0[i], mUnk_118[i], mUnk_d8[i]);
                        mUnk_d0[i] = -1;
                        mUnk_cc = 5;
                        mUnk_170 = i | 0x1000;
                        b = 1;
                        mUnk_178 = 1;
                        break;
                    }
                }
                if (!b) {
                    for (s32 i = 0; i < 10; i++) {
                        if (mUnk_120[i] != -1) {
                            s32 n = a1->func_ov002_020da32c();
                            Unk0205f25c *d = data_020bd37c.func_0205f25c(mUnk_120[i]);
                            s32 u = a1->func_ov002_020da130(n);
                            func_ov002_020f6258((struct Unkov002_020f6224Z *) &mUnk_04, (u8 *) &a1->mUnk_1e34,
                                                d->mUnk_00 + 0x6b7, 3, 12, u, a1->func_ov002_020da178(), 0, 0, 0, 0);
                            data_020bd32c.func_0205c790(mUnk_120[i], mUnk_148[i], -1);
                            CFieldPokemon *s =
                                (CFieldPokemon *) (struct Unk01ff8050B **) ((CActorManage *) &data_ov002_0212981c)
                                    ->func_02012934((CActor *) a1->func_ov002_020da190(n), 0);
                            s->func_ov002_020f99b4();
                            s->mUnk_860_1 = 1;
                            s->mUnk_08 = mUnk_148[i];
                            s->mUnk_838 = d;
                            s->mUnk_85c = mUnk_120[i];
                            mUnk_120[i] = -1;
                            mUnk_cc = 5;
                            b = 1;
                            mUnk_170 = n << 4 | 0x2000 | i;
                            if (((u32) mUnk_148[i] >> 16 & 0xfff) == 0x803) {
                                func_ov002_020e18b4_inline8(&data_020bd32c, data_020bd2ac.func_0204eff4() == 1000);
                            }
                            mUnk_178 = 1;
                            break;
                        }
                    }
                }
                if (!b) {
                    for (s32 i = 0; i < 16; i++) {
                        if (mUnk_48[i] != -1) {
                            func_ov002_020f6258((struct Unkov002_020f6224Z *) &mUnk_04, (u8 *) &a1->mUnk_1ea4,
                                                mUnk_48[i], mUnk_88[i], 5, 0, 0, 0, 0, 0, 0);
                            mUnk_48[i] = -1;
                            mUnk_88[i] = 0;
                            mUnk_cc = 5;
                            mUnk_170 = i;
                            b = 1;
                            break;
                        }
                    }
                }
            }
            if (b) {
                return;
            }
            if (data_020b61b0.func_02022580(0) == 1) {
                data_020b61b0.func_020224f0(0, 0x1e, 0);
                if (mUnk_174) {
                    func_ov002_020e18b4_inline5(0);
                }
                mUnk_cc = 6;
                return;
            }
            mUnk_cc = 7;
            return;
        }
        case 5: {
            if (!func_ov002_020f62f8((struct Unkov002_020f6224_3 *) &mUnk_04)) {
                return;
            }
            s32 k = mUnk_170;
            struct Unk02010668 *r = mUnk_04.mUnk_24;
            switch (k >> 12 & 0xf) {
                case 2: {
                    CFieldPokemon *s = (CFieldPokemon *) (struct Unk02012e2cZ *) ((CActorManage *) &data_ov002_0212981c)
                                           ->func_02012e2c(mUnk_148[k & 0xf]);
                    Unk0205f25c *d = s->mUnk_838;
                    s->func_02010668(r, a1->func_ov002_020da3fc(k >> 4 & 0xf));
                    s->func_v6();
                    s->func_v10(a1->func_v11(-1)->func_v11());
                    s->mUnk_f0.mUnk_04 = d->mUnk_53 << 12;
                    s->func_v5(1, 0);
                    s->func_02010a04(1, 0);
                    s->func_ov002_020f9d0c(d->mUnk_4a, d->mUnk_4b, d->mUnk_4c, d->mUnk_4d);
                    s->mUnk_148.mUnk_8a = 4;
                    a1->func_v13(-1)->func_ov002_020ea39c(s);
                    if (a1->mUnk_22b8 == 1) {
                        s->mUnk_5e0.func_v7();
                    } else {
                        func_ov002_020e18b4_inline6(s, (d->mUnk_4e << 12) / 64);
                        s->func_ov002_020f6cf8();
                    }
                    mUnk_cc = 4;
                    return;
                }
                case 1: {
                    s32 i = k & ~0x1000;
                    CFieldActor *s = a1->func_ov002_020da1b0(i);
                    s->func_v4();
                    s = (CFieldActor *) (struct Unk01ff8050B **) ((CActorManage *) &data_ov002_02129858)
                            ->func_02012934((CActor *) s, 0);
                    s->func_v10(&v);
                    s->func_02010668(r, a1->func_ov002_020da418(i));
                    s->mUnk_08 = mUnk_118[i];
                    s->func_v6();
                    s->func_v5(1, 0);
                    s->func_02010968(0);
                    s->func_02010a04(1, 0);
                    func_ov002_020ebef0(s, mUnk_d8[i]);
                    s->mUnk_148.mUnk_8a = 3;
                    mUnk_cc = 4;
                    if (a1->mUnk_22b8 == 1) {
                        s->mUnk_5e0.func_v7();
                    } else {
                        s->func_ov002_020f6cf8();
                    }
                    return;
                }
                default: {
                    CActor *s = data_ov002_02126138.func_02012934(NULL, 1);
                    s->func_v10(&v);
                    s->func_02010668(r, 0);
                    s->mUnk_08 = mUnk_170 | 0x40000000;
                    s->func_v5(1, 0);
                    s->func_02010968(0);
                    s->func_02010a04(1, 0);
                    s->mUnk_148.mUnk_8a = 8;
                    mUnk_cc = 4;
                    data_ov002_02128bfc.mUnk_04++;
                    if (a1->mUnk_22b8 == 1) {
                        ((CFieldActor *) s)->mUnk_5e0.func_v7();
                    }
                    return;
                }
            }
        }
        case 8:
            if (data_020b61b0.func_02022664(0)) {
                return;
            }
            mUnk_cc = 9;
            data_020b61b0.func_020224f0(1, 0x1e, 1);
            data_020b61b0.func_020224f0(0, 0x1e, 1);
            a1->mUnk_1f64 = 0xc8aff;
            func_ov002_020e18b4_inline5(1);
            if (!func_ov002_020e18b4_inline(&data_020bd32c)->mUnk_00_8) {
                func_ov002_020eb058(&data_ov002_0212981c, 0, 1);
            }
            return;
        case 9:
            if (!data_020b61b0.func_02022664(0)) {
                mUnk_cc = 11;
            }
            return;
        case 11:
            if (!a1->mUnk_1f18) {
                a1->mUnk_1f18 = 1;
                a1->mUnk_1f1c = 0;
            }
            return;
        case 12: {
            data_020b617c.func_020219b4(0x55);
            data_020b617c.func_02021b1c(0x54, 0);
            struct ScriptBlock *p = func_02021700(&a1->mUnk_2000);
            if (p) {
                ((ScriptRunner *) mUnk_17c)->StartNamedFunction(p, "sToCapture");
            }
            mUnk_174 = 0;
            mUnk_cc = 7;
            return;
        }
    }
}

void CFieldActor::func_v17(s32 a1) {
    mUnk_7da = a1;
}

void CFieldActor::func_v16() {
    CFieldActor *a0 = this;
    ((CActor::CDrawImp *) &a0->mUnk_148)->func_0201157c();
    a0->func_v17(0x7fff);
}

void CFieldAuthoringEventState::func_v3() {}

struct Unkov002_020e2cd0Z {
    /* 00 */ s32 pad_00[1];
};

s32 func_ov002_02106860(...);

#include "main/code_0205c3a4.h"
#include "main/code_02059f14.h"
#include "main/code_0205c000.h"
#include "ov002/code_020dcee0.h"

// non-matching: order

void CFieldAuthoringEventState::func_v4(CFieldContext *param_1) {
    CFieldContext *a1 = param_1;
    struct Unkov002_020e2cd0Z *v2;
    Unk020bd32c *v3;
    s32 v4;
    Unk020bd32c *v6;
    s32 v8;
    Unk020bd32c *v9;
    s32 v11;
    Unk020bd32c *v12;
    s32 v14;
    Unk020bd32c *v16;
    s32 v17;
    CUpperScreenBase *v18;

    for (s32 v1 = 0; v1 < 0x10; v1++) {
        mUnk_48[v1] = -1;
        mUnk_88[v1] = 0;
    }
    func_02012ae0((CActorManage *) &data_ov002_02126138);
    a1->mUnk_1ea4.func_0200e978();
    ((CActor *) (((UnkVirtuals *) a1)->func_v11(-1)))->func_02010a04(0, 0);
    func_ov002_02105cac((CFieldActorManage *) a1->mUnk_1f44);
    if ((data_020bd32c.func_0205c3a4(0xb) != 0 || data_020bd32c.func_0205c3a4(0x12) != 0 ||
         data_020bd32c.func_0205c3a4(0x13) != 0) &&
        !(&data_020bd32c)->func_0205c3a4_inline()->mUnk_00_5 && *&a1->mUnk_22b8 == 0 &&
        !(&data_020bd32c)->func_0205c3a4_inline()->mUnk_00_7) {
        a1->mUnk_2184->func_0205a6a4(1, 1);
    } else {
        a1->mUnk_2184->func_0205a6a4(1, 0);
    }
    if ((u32) (mUnk_3a0 << 0x1f) >> 0x1f != 0) {
        (&data_020bd32c)->func_0205c3a4_inline()->mUnk_00_9 = 1;
    }
    if ((u32) (mUnk_3a0 << 0x1e) >> 0x1f != 0) {
        (&data_020bd32c)->func_0205c3a4_inline()->mUnk_00_15 = 1;
    }
    if ((u32) (mUnk_3a0 << 0x1d) >> 0x1f != 0) {
        (&data_020bd32c)->func_0205c3a4_inline()->mUnk_00_16 = 1;
    }
    CFieldUpper *p = &data_ov002_02129980;
    p->func_ov002_02106860();
    if (data_020bd32c.mUnk_08 << 0x1e >> 0x1f != 0) {
        return;
    }
    data_020bd32c.mUnk_08 |= 2;
    if (!p) {
        return;
    }
    if (p->mUnk_04 != 1) {
        return;
    }
    v18 = p->mUnk_0c;
    if (v18 == 0) {
        return;
    }
    func_ov002_0210779c((CFieldUpperNormal *) v18, 1);
}

s32 CFieldAuthoringEventState::func_ov002_020e2eb4() {
    return mUnk_cc <= 5;
}

void CFieldAuthoringEventState::func_ov002_020e2ec8(s32 a1, s32 a2, s32 a3) {
    mUnk_48[a1] = a2;
    mUnk_88[a1] = a3;
    if (func_ov002_020e2eb4() == 0) {
        mUnk_cc = 4;
    }
}

void CFieldAuthoringEventState::func_ov002_020e2ef0(s32 a1, s32 a2, s8 *a3) {
    s32 v1;

    v1 = (u16) a1;
    if (v1 >= 2) {
        return;
    }
    mUnk_d0[v1] = a2;
    mUnk_118[v1] = a1;
    if (a3 != 0) {
        CopyStringUpToSize((char *) mUnk_d8[v1], (const char *) a3, 0x20);
    } else {
        mUnk_d8[v1][0] = 0;
    }
    if (func_ov002_020e2eb4() == 0) {
        mUnk_cc = 4;
    }
}

CFieldAuthoringEventState data_ov002_02128c10;
struct UnkS32x2 data_ov002_02128bfc;

void CFieldAuthoringEventState::func_ov002_020e2f54(u32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = -1;
    for (v2 = 0; v2 < 7; v2++) {
        if (mUnk_120[v2] == v1) {
            v1 = v2;
            break;
        }
    }
    if (v1 < 0) {
        return;
    }
    mUnk_120[v1] = a2;
    mUnk_148[v1] = a1;
    if (func_ov002_020e2eb4() == 0) {
        mUnk_cc = 4;
    }
}

void CFieldAuthoringEventState::func_ov002_020e2fb0() {
    mUnk_cc = 0xc;
}

void CFieldAuthoringEventState::func_ov002_020e2fbc(u8 *a1) {
    mUnk_cc = 3;
    ((CFieldContext *) data_ov002_021260e0)->func_ov002_020d8568((char *) a1, 1, 0);
}

CFieldAuthoringEventState::~CFieldAuthoringEventState() {}

struct Unkov002_020e3114_109 {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

extern u8 data_ov002_0212134c[];
extern u8 data_ov002_02121368[];

struct Unkov002_020e39b4W {
    /* 00 */ s32 pad_00[21];
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unkov002_020e39b4T {
    /* 0000 */ struct Unkov002_020e39b4W *mUnk_00;
    /* 0004 */ s32 pad_04[1990];
    /* 1f1c */ CFieldPokemon *mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[10];
    /* 1f48 */ CFieldUpper *mUnk_1f48;
    /* 1f4c */ s32 pad_1f4c[6];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ s32 pad_1f68[135];
    /* 2184 */ CPlayerGauge *mUnk_2184;
};

struct Unkov002_020ea54cB_4 {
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

struct Unkov002_02126138B_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 (*mUnk_1c)(...);
};
