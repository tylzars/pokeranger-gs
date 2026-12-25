#include "ov002/code_020e18b4.h"
#include "main/code_02022000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_020e457c.h"
#include "main/code_0204e55c.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020ea8c0.h"
#include "main/code_02020bd4.h"
#include "main/code_0200e724.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020f99b4.h"
#include "main/code_0201071c.h"
#include "main/code_0205ea50.h"

char data_ov002_02121188[24] = "BinaryFileLoadManage.h";
char data_ov002_021211a0[4] = {0, 0, 0, 0};
char data_ov002_021211a4[12] = "sToCapture";
struct Unkov002_02128bfc data_ov002_02128bfc;

static inline Unk020bd32cA *func_ov002_020e18b4_inline(Unk020bd32c *a) {
    return (Unk020bd32cA *) (a->mUnk_00 + a->mUnk_04);
}

static inline u8 func_ov002_020e18b4_inline2(Unk020bd32c *a) {
    return func_ov002_020e18b4_inline(a)->mUnk_00_0;
}

static inline s32 func_ov002_020e18b4_inline3(UnkStruct_02002190 *a) {
    return a->mUnk_668 != a->mUnk_66a;
}

static inline s32 func_ov002_020e18b4_inline4(UnkStruct_020d3fe4 *a, s32 b) {
    return !(a->mUnk_1f24 & b);
}

static inline void func_ov002_020e18b4_inline5(s32 a) {
    const UnkStruct_02106564 *p = &data_ov002_02129980;
    if (a) {
        data_020bd32c.mUnk_08_1 = 1;
    } else {
        data_020bd32c.mUnk_08_1 = 0;
    }
    if (p->mUnk_04 == 1 && p->mUnk_0c) {
        func_ov002_0210779c(p->mUnk_0c, a);
    }
}

static inline void func_ov002_020e18b4_inline6(UnkStruct_020f63c8 *a, s32 b) {
    a->mUnk_7c4 = b;
    a->mUnk_7c8 = b;
}

static inline void func_ov002_020e18b4_inline7(s32 a) {
    func_02002960(data_020aa2d4, a, data_ov002_02121188, 0x18a, data_ov002_021211a0);
}

static inline void func_ov002_020e18b4_inline8(Unk020bd32c *a, u32 b) {
    func_ov002_020e18b4_inline(a)->mUnk_00_12 = b;
}

static inline void func_ov002_020e18b4_inline9(s32 a, s32 *b, s32 *c) {
    const UnkStruct_020bd3cc *p = &data_020bd3cc;
    *c = 3;
    if (a != 0x7fff) {
        *b = ((UnkStruct_020bd3cc *) p)->func_0205f30c(a)->mUnk_00 + 0x82c;
        *c = 3;
    } else if (!func_ov002_020e18b4_inline2(&data_020bd32c)) {
        *b = 0x6ac;
    } else {
        *b = 0x6a1;
    }
}

static inline void func_ov002_020e18b4_inline10(UnkStruct_020f97d4 *a, s32 b, Unk0205f25c *c, s32 d) {
    a->mUnk_860_1 = 1;
    a->mUnk_08 = b;
    a->mUnk_838 = c;
    a->mUnk_85c = d;
}

// non-matching: pool, regs, order: the first two-pass loop in case 4 keeps its offset, index and id in r9, sl, r8 vs
// r8, r9, sl; the other one keeps the constant 3 and the call result in r7, r8 vs r8, r7; add r0, #564 vs add r1, #564
// before its call; mUnk_120[i] and mUnk_148[i] loaded before mUnk_860_1 is stored vs after; data_ov002_02129980.mUnk_04
// loaded after the store to data_020bd32c.mUnk_08 vs before it, twice
void UnkStruct_02121170::func_v1(UnkStruct_020d3fe4 *a1, s32 a2) {
    struct Unk020031ac v = *a1->func_v11(-1)->func_v11();

    if (mUnk_cc >= 4 && mUnk_cc < 8 && ((UnkStruct_02065970 *) mUnk_17c)->func_02065a80(0xfffff) == 2 &&
        mUnk_cc != 12 && mUnk_cc != 3) {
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
                func_ov002_020d3bb0(&a1->mUnk_b0, Unk020031acB(0, 0), 0x4000);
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
                func_ov002_0210107c((struct Unk020b617c_7 *) a1->func_v11(-1));
                a1->func_v11(-1)->func_v5(1, 1);
                a1->func_v11(-1)->mUnk_f0.mUnk_04 = 0;
                func_ov002_020ea78c((struct Unkov002_020ea78c *) &data_ov002_0212981c,
                                    (struct Unk020031ac *) a1->func_v11(-1)->func_v11());
                func_ov002_020eb454((struct UnkStruct_020eb454 *) &data_ov002_02129858, a1->func_v11(-1)->func_v11());
                func_ov002_020e18b4_inline(&data_020bd32c)->mUnk_2e = -1;
                *(s8 *) &a1->func_v11(-1)->mUnk_83c = -1;
            }
            func_ov002_021068a8(a1->mUnk_1f48, 1, 0, 1, 0);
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
            void *p;
            data_ov002_02128bfc.mUnk_00 = 0;
            data_ov002_02128bfc.mUnk_04 = 0;
            switch (a1->func_ov002_020d85b0()[0]) {
                case 's':
                    p = (struct Unk02021700B *) func_02021700((struct Unk02021700 *) &a1->mUnk_2000);
                    break;
                case 'c':
                    p = (struct Unk02021700B *) func_02021700((struct Unk02021700 *) &a1->mUnk_1fd0);
                    break;
                case 'n':
                    p = (struct Unk02021700B *) func_02021700((struct Unk02021700 *) &a1->mUnk_1fe8);
                    break;
                default:
                    p = (struct Unk02021700B *) func_02021700((struct Unk02021700 *) &a1->mUnk_1fa0);
                    break;
            }
            if (!p || !((UnkStruct_02065970 *) mUnk_17c)->func_020667e0(p, (const char *) a1->func_ov002_020d85b0())) {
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
            s32 c;
            s32 d;
            if (data_020b61b0.func_02022580(0) == 1 &&
                !func_ov002_020e18b4_inline3((*(UnkStruct_02002190 **) &data_020aa2d4))) {
                s32 o = (*(UnkStruct_02002190 **) &data_020aa2d4)->mUnk_08;
                func_ov002_020e18b4_inline7(0);
                for (s32 i = 0; i < 2; i++) {
                    if (mUnk_d0[i] != -1) {
                        func_ov002_020e18b4_inline9(mUnk_d0[i], &d, &c);
                        struct Unk02010668 *r =
                            func_0200e724((struct Unk0200e724Z *) &a1->mUnk_1e34, d, c, 12, a1->func_ov002_020da150(i),
                                          a1->func_ov002_020da180(i), 0, 0, 0, 0);
                        data_020bd32c.func_0205cd84(i, mUnk_d0[i], mUnk_118[i], mUnk_d8[i]);
                        UnkStruct_020f63c8 *s = a1->func_ov002_020da1b0(i);
                        s->func_v4();
                        s = (UnkStruct_020f63c8 *) (struct Unk01ff8050B **) func_02012934(
                            (struct Unk02012934B *) &data_ov002_02129858, (struct Unk02012934_2 *) s, 0);
                        s->func_v10(&v);
                        func_02010668(s, r, a1->func_ov002_020da418(i));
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
                            func_ov002_020f6cf8(s);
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
                            func_0200e724((struct Unk0200e724Z *) &a1->mUnk_1e34, d->mUnk_00 + 0x6b7, 3, 12,
                                          a1->func_ov002_020da130(n), a1->func_ov002_020da178(), 0, 0, 0, 0);
                        data_020bd32c.func_0205c790(mUnk_120[i], mUnk_148[i], -1);
                        UnkStruct_020f97d4 *s = (UnkStruct_020f97d4 *) (struct Unk01ff8050B **) func_02012934(
                            (struct Unk02012934B *) &data_ov002_0212981c,
                            (struct Unk02012934_2 *) a1->func_ov002_020da190(n), 0);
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
                        func_02010668(s, r, a1->func_ov002_020da3fc(n));
                        s->func_v6();
                        s->func_v10(a1->func_v11(-1)->func_v11());
                        s->mUnk_f0.mUnk_04 = d->mUnk_53 << 12;
                        s->func_v5(1, 0);
                        s->func_02010a04(1, 0);
                        func_ov002_020f9d0c(s, d->mUnk_4a, d->mUnk_4b, d->mUnk_4c, d->mUnk_4d);
                        s->mUnk_148.mUnk_8a = 4;
                        a1->func_v13(-1)->func_ov002_020ea39c(s);
                        if (a1->mUnk_22b8 == 1) {
                            s->mUnk_5e0.func_v7();
                        } else {
                            func_ov002_020e18b4_inline6(s, (d->mUnk_4e << 12) / 64);
                            func_ov002_020f6cf8(s);
                        }
                        mUnk_178 = 1;
                    }
                }
                for (s32 i = 0; i < 16; i++) {
                    if (mUnk_48[i] != -1) {
                        struct Unk02010668 *r = func_0200e724((struct Unk0200e724Z *) &a1->mUnk_1ea4, mUnk_48[i],
                                                              mUnk_88[i], 5, 0, 0, 0, 0, 0, 0);
                        UnkStruct_020103f4 *s = (UnkStruct_020103f4 *) func_02012934(
                            (struct Unk02012934B *) &data_ov002_02126138, NULL, (s32) 1);
                        s->func_v10(&v);
                        func_02010668(s, r, 0);
                        s->mUnk_08 = i | 0x40000000;
                        s->func_v5(1, 0);
                        s->func_02010968(0);
                        s->func_02010a04(1, 0);
                        s->mUnk_148.mUnk_8a = 8;
                        if (a1->mUnk_22b8 == 1) {
                            ((UnkStruct_020f63c8 *) s)->mUnk_5e0.func_v7();
                        }
                        mUnk_48[i] = -1;
                        mUnk_88[i] = 0;
                    }
                }
                func_ov002_020e18b4_inline7(o);
            } else {
                for (s32 i = 0; i < 2; i++) {
                    if (mUnk_d0[i] != -1) {
                        func_ov002_020e18b4_inline9(mUnk_d0[i], &d, &c);
                        func_ov002_020f6258((struct Unkov002_020f6258Z *) &mUnk_04, (u8 *) &a1->mUnk_1e34, d, c, 12,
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
                            func_ov002_020f6258((struct Unkov002_020f6258Z *) &mUnk_04, (u8 *) &a1->mUnk_1e34,
                                                d->mUnk_00 + 0x6b7, 3, 12, a1->func_ov002_020da130(n),
                                                a1->func_ov002_020da178(), 0, 0, 0, 0);
                            data_020bd32c.func_0205c790(mUnk_120[i], mUnk_148[i], -1);
                            UnkStruct_020f97d4 *s = (UnkStruct_020f97d4 *) (struct Unk01ff8050B **) func_02012934(
                                (struct Unk02012934B *) &data_ov002_0212981c,
                                (struct Unk02012934_2 *) a1->func_ov002_020da190(n), 0);
                            s->func_ov002_020f99b4();
                            func_ov002_020e18b4_inline10(s, mUnk_148[i], d, mUnk_120[i]);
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
                            func_ov002_020f6258((struct Unkov002_020f6258Z *) &mUnk_04, (u8 *) &a1->mUnk_1ea4,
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
                    UnkStruct_020f97d4 *s = (UnkStruct_020f97d4 *) (struct Unk02012e2cZ *) func_02012e2c(
                        (struct Unk020c15a8_4 *) &data_ov002_0212981c, (s32(*)()) mUnk_148[k & 0xf]);
                    Unk0205f25c *d = s->mUnk_838;
                    func_02010668(s, r, a1->func_ov002_020da3fc(k >> 4 & 0xf));
                    s->func_v6();
                    s->func_v10(a1->func_v11(-1)->func_v11());
                    s->mUnk_f0.mUnk_04 = d->mUnk_53 << 12;
                    s->func_v5(1, 0);
                    s->func_02010a04(1, 0);
                    func_ov002_020f9d0c(s, d->mUnk_4a, d->mUnk_4b, d->mUnk_4c, d->mUnk_4d);
                    s->mUnk_148.mUnk_8a = 4;
                    a1->func_v13(-1)->func_ov002_020ea39c(s);
                    if (a1->mUnk_22b8 == 1) {
                        s->mUnk_5e0.func_v7();
                    } else {
                        func_ov002_020e18b4_inline6(s, (d->mUnk_4e << 12) / 64);
                        func_ov002_020f6cf8(s);
                    }
                    mUnk_cc = 4;
                    return;
                }
                case 1: {
                    s32 i = k & ~0x1000;
                    UnkStruct_020f63c8 *s = a1->func_ov002_020da1b0(i);
                    s->func_v4();
                    s = (UnkStruct_020f63c8 *) (struct Unk01ff8050B **) func_02012934(
                        (struct Unk02012934B *) &data_ov002_02129858, (struct Unk02012934_2 *) s, 0);
                    s->func_v10(&v);
                    func_02010668(s, r, a1->func_ov002_020da418(i));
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
                        func_ov002_020f6cf8(s);
                    }
                    return;
                }
                default: {
                    UnkStruct_020103f4 *s = (UnkStruct_020103f4 *) func_02012934(
                        (struct Unk02012934B *) &data_ov002_02126138, NULL, (s32) 1);
                    s->func_v10(&v);
                    func_02010668(s, r, 0);
                    s->mUnk_08 = mUnk_170 | 0x40000000;
                    s->func_v5(1, 0);
                    s->func_02010968(0);
                    s->func_02010a04(1, 0);
                    s->mUnk_148.mUnk_8a = 8;
                    mUnk_cc = 4;
                    data_ov002_02128bfc.mUnk_04++;
                    if (a1->mUnk_22b8 == 1) {
                        ((UnkStruct_020f63c8 *) s)->mUnk_5e0.func_v7();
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
                func_ov002_020eb058((struct Unkov002_020eb058Z *) &data_ov002_0212981c, 0, 1);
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
            void *p = (struct Unk02021700B *) func_02021700((struct Unk02021700 *) &a1->mUnk_2000);
            if (p) {
                ((UnkStruct_02065970 *) mUnk_17c)->func_020667e0(p, data_ov002_021211a4);
            }
            mUnk_174 = 0;
            mUnk_cc = 7;
            return;
        }
    }
}
