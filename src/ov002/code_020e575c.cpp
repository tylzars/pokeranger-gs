#include "ov002/code_020e575c.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020e4224.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020e58f0.h"
#include "ov002/code_020f6224.h"
#include "main/code_0200910c.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0201c000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020e18b4.h"
#include "ov002/code_020e457c.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200148c.h"
#include "main/code_0200e724.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_0201071c.h"
#include "main/code_02012fe8.h"
#include "main/code_0201c47c.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020e6f90.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02010000.h"

void CFieldTeleportState::func_v3() {}

CFieldTeleportState::~CFieldTeleportState() {}

CFieldPokePortState::CFieldPokePortState() {}

struct Unkov002_020e57bcW {
    /* 0000 */ CFieldActor *mUnk_00;
    /* 0004 */ s32 pad_04[43];
    /* 00b0 */ u8 mUnk_b0[0x1df4];
    /* 1ea4 */ u8 mUnk_1ea4[0xa0];
    /* 1f44 */ s32 mUnk_1f44;
};

struct Unkov002_020e57bcV {
    /* 00 */ s32 pad_00[35];
    /* 8c */ s32 (*mUnk_8c)(...);
};

void CFieldPokePortState::func_v0(CFieldContext *param_1) {
    struct Unkov002_020e57bcW *a1 = (struct Unkov002_020e57bcW *) param_1;
    CFieldActor **v1;
    CFieldActor **v2;
    struct Unkov002_020e57bcV **v3;

    mUnk_0c = data_020bd32c.func_0205dd38();
    v1 = (CFieldActor **) (struct Unk02012e2cZ *) ((CActorManage *) a1->mUnk_1f44)->func_02012e2c(0x30d10002);
    mUnk_70 = (CFieldActor *) v1;
    mUnk_6c = (CFieldActor *) v1;
    if (mUnk_0c != 0) {
        mUnk_08 = 0;
        mUnk_18 = (struct Unkov002_020e58f0 *) func_020010ec(mUnk_0c * 0x1c, 4);
        v2 = (CFieldActor **) mUnk_6c;
        ((UnkStruct_020d3894 *) a1->mUnk_b0)
            ->func_ov002_020d3800(*(const Unk020031ac *) ((UnkVirtuals *) v2)->func_v11(), 0x14);
    } else {
        mUnk_08 = 0x23;
        mUnk_18 = 0;
    }
    mUnk_14 = 0;
    mUnk_24 = 0;
    mUnk_10 = mUnk_0c;
    func_ov002_020f6224((struct Unkov002_020f6224Z *) &mUnk_28);
    func_ov002_020f6258((struct Unkov002_020f6224Z *) &mUnk_28, a1->mUnk_1ea4, 0x871, 0x21, 5, 0, 0, 0, 0, 0, 0);
    data_020b617c.func_02021d6c(0x17a);
    v3 = (Unkov002_020e57bcV **) (((UnkVirtuals *) a1)->func_v11(-1));
    ((UnkVirtuals *) v3)->func_v35();
}

static inline s32 func_ov002_020e58f0_inline(CFieldContext *a) {
    return a->mUnk_b0.mUnk_34 == 0;
}

static inline void func_ov002_020e58f0_inline2(struct Unkov002_020e58f0B *a, s32 x, s32 y, s32 w, s32 h) {
    a->mUnk_00 = x - (w >> 1);
    a->mUnk_04 = y - (h >> 1);
    a->mUnk_08 = w;
    a->mUnk_0c = h;
}

static inline s32 func_ov002_020e58f0_inline3(struct Unkov002_020e58f0B *a, struct Unk020031ac *b) {
    if (b->mUnk_00 >= a->mUnk_00 && b->mUnk_00 < a->mUnk_00 + a->mUnk_08 && b->mUnk_04 >= a->mUnk_04 &&
        b->mUnk_04 < a->mUnk_04 + a->mUnk_0c) {
        return 1;
    }
    return 0;
}

static inline void func_ov002_020e58f0_inline4(CFieldActor *a, s32 b) {
    a->mUnk_7c4 = b;
    a->mUnk_7c8 = b;
}

static inline Unk020bd32cA *func_ov002_020e58f0_inline5(Unk020bd32c *a) {
    return (Unk020bd32cA *) (a->mUnk_00 + a->mUnk_04);
}

void CFieldPokePortState::Proc(CFieldContext *a1, s32 a2) {
    UnkStruct_0201c520 *p = &data_020b4da4;
    CTouchPanel *t = gGameData.func_02001d9c();

    switch (mUnk_08) {
        case 0:
            if (func_ov002_020e58f0_inline(a1)) {
                mUnk_08 = 1;
            }
            return;
        case 1:
            p->func_0201ccb8(0x100010b, 0x5a);
            p->func_0201cccc(0x10000ae, 0x60, 0, 1, 0, 1, 1, 0);
            mUnk_6c->func_02010968(0);
            mUnk_6c->func_ov002_020f7764(0x3f9, -1);
            mUnk_08 = 2;
            return;
        case 2:
            if (p->func_0201ceac()) {
                return;
            }
            p->func_0201cec8();
            mUnk_6c->mUnk_148.func_02011558();
            mUnk_08 = 3;
            return;
        case 3: {
            if (!func_ov002_020f62f8((struct Unkov002_020f6224_3 *) &mUnk_28)) {
                return;
            }
            CFieldActor *s = (CFieldActor *) (struct Unk01ff8050B **) ((CActorManage *) &data_ov002_02126138)
                                 ->func_02012934(NULL, 1);
            s->func_02010668(mUnk_28.mUnk_24, 0);
            s->func_v10(mUnk_6c->func_v11());
            s->func_v5(1, 0);
            s->func_02010968(0);
            s->func_v6();
            mUnk_6c->func_v7();
            mUnk_6c = s;
            mUnk_04 = 0x3c;
            mUnk_08 = 5;
            return;
        }
        case 4:
            if (mUnk_04-- <= 0) {
                mUnk_08 = 5;
            }
            return;
        case 5:
            mUnk_6c->func_v5(0x20, 0);
            mUnk_04 = 0x58;
            mUnk_08 = 6;
            return;
        case 6:
            if (mUnk_04-- > 0) {
                return;
            }
            mUnk_04 = 0x5a;
            data_020b617c.func_0202208c(0x9f);
            mUnk_08 = 7;
            return;
        case 7:
            if (mUnk_04-- <= 0) {
                mUnk_08 = 8;
            }
            return;
        case 8:
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b617c.func_020220ac(0x9f, 0x1e);
            mUnk_08 = 9;
            return;
        case 9:
            if (data_020b61b0.func_02022664(0)) {
                return;
            }
            mUnk_6c->func_v5(1, 0);
            mUnk_08 = 10;
            return;
        case 10: {
            data_020aa2d4->func_02002960(0, "FieldPokePortState.cpp", 0xdc, __FUNCTION__);
            for (s32 i = 0; i < mUnk_0c; i++) {
                s32 k = data_020bd32c.func_0205dd58(i);
                s32 m = data_020bd494.func_0205f518(k)->mUnk_04;
                Unk0205f25c *d = data_020bd37c.func_0205f25c(m);
                struct Unk02010668 *r =
                    func_0200e724((struct Unk0200e724Z *) &a1->mUnk_1ea4, d->mUnk_00 + 0x6b7, 3, 5, 0, 0, 0, 0, 0, 0);
                CFieldActor *s = (CFieldActor *) (struct Unk01ff8050B **) ((CActorManage *) &data_ov002_02126138)
                                     ->func_02012934(NULL, 1);
                struct Unk020031acB v((i / 2 * 0x34 + 0x154 + i % 2 * 0x1e) << 12, (i % 2 * 0x30 + 0x5c) << 12);
                s->func_02010668(r, 0);
                s->func_v10(&v);
                s->mUnk_f0.mUnk_04 = d->mUnk_53 << 12;
                s->func_v5(2, 0);
                s->func_02010968(0x6000);
                s->func_v6();
                func_ov002_020e58f0_inline4(s, (d->mUnk_4e << 12) / 64);
                s->mUnk_08 = i + 0x80;
                mUnk_18[i].mUnk_00 = 1;
                mUnk_18[i].mUnk_14 = k;
                mUnk_18[i].mUnk_16 = m;
                func_ov002_020e58f0_inline2(&mUnk_18[i].mUnk_04, s->func_v11()->mUnk_00 + (d->mUnk_4a << 12),
                                            s->func_v11()->mUnk_04 + (d->mUnk_4b << 12), d->mUnk_4c << 12,
                                            d->mUnk_4d << 12);
                mUnk_18[i].mUnk_18 = d->mUnk_2e;
                mUnk_18[i].mUnk_1a = -1;
                s->func_v9(v.mUnk_00 + ((i * 0x10 + 0x20) << 12), v.mUnk_04 - ((i * 8 + 0x40) << 12));
            }
            struct Unk02010668 *r =
                func_0200e724((struct Unk0200e724Z *) &a1->mUnk_1ea4, 0x18ef, 3, 5, 0, 0, 0, 0, 0, 0);
            mUnk_14 = (CFieldActor *) (struct Unk01ff8050B **) ((CActorManage *) &data_ov002_02126138)
                          ->func_02012934(NULL, 1);
            mUnk_14->func_02010668(r, 0);
            mUnk_14->func_v9(0x200000, 0x1c000);
            mUnk_14->func_v5(1, 0);
            mUnk_14->func_02010968(0);
            mUnk_14->mUnk_5e0.func_v7();
            mUnk_14->func_v6();
            data_020aa2d4->func_02002960(1, "FieldPokePortState.cpp", 0x112, __FUNCTION__);
            a1->mUnk_1f64 = 0xcb2cf;
            a1->mUnk_b0.func_ov002_020d3800(Unk020031acB(0x19a000, 0x82000), 0x14);
            a1->func_v11(-1)->mUnk_b0.func_020139a0(&Unk020031acB(0x140000, 0xaa000), 0x14);
            mUnk_08 = 11;
            return;
        }
        case 11:
            if (!func_ov002_020e58f0_inline(a1)) {
                return;
            }
            a1->func_v11(-1)->func_02010968(0);
            mUnk_08 = 12;
            return;
        case 12:
            data_020b61b0.func_020224f0(0, 0x1e, 1);
            for (s32 i = 0; i < mUnk_0c; i++) {
                CFieldActor *s = (CFieldActor *) (struct Unk02012e2cZ *) ((CActorManage *) &data_ov002_02126138)
                                     ->func_02012e2c(i + 0x80);
                s->func_v12(&Unk020031acB((i / 2 * 0x34 + 0x154 + i % 2 * 0x1e) << 12, (i % 2 * 0x30 + 0x5c) << 12),
                            0x2000);
            }
            mUnk_08 = 13;
            return;
        case 13:
            if (!data_020b61b0.func_02022664(0)) {
                mUnk_08 = 14;
            }
            return;
        case 14:
            for (s32 i = 0; i < mUnk_0c; i++) {
                CFieldActor *s = (CFieldActor *) (struct Unk02012e2cZ *) ((CActorManage *) &data_ov002_02126138)
                                     ->func_02012e2c(i + 0x80);
                if (!s->func_v13()) {
                    s->func_v5(1, 0);
                    if (i == mUnk_0c - 1) {
                        mUnk_08 = 15;
                    }
                }
            }
            return;
        case 15:
            if (mUnk_04-- > 0) {
                return;
            }
            p->func_0201ccb8(0x100010b, 0x5a);
            p->func_0201cccc(0x10000ae, 0x61, 0, 1, 0, 1, 1, 0);
            mUnk_6c->func_ov002_020f7764(0x3f9, -1);
            mUnk_08 = 16;
            return;
        case 16:
            if (p->func_0201ceac()) {
                return;
            }
            p->func_0201cec8();
            mUnk_6c->mUnk_148.func_02011558();
            mUnk_08 = 17;
            return;
        case 17: {
            if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline(2)) {
                data_020b617c.func_0202208c(3);
                mUnk_14->func_v5(2, 0);
                mUnk_08 = 27;
                return;
            }
            if (!t->mUnk_0c) {
                return;
            }
            if (t->mUnk_04 > 0xe6 && t->mUnk_06 < 0x1a) {
                data_020b617c.func_0202208c(3);
                mUnk_14->func_v5(2, 0);
                mUnk_08 = 27;
                return;
            }
            struct Unk020031ac w;
            struct Unk020031acB v(t->mUnk_04 << 12, t->mUnk_06 << 12);
            func_0200d114((struct Unk0200d114 *) &a1->mUnk_b0, (struct Unk020031ac *) &v, (struct Unk020031ac *) &w);
            for (s32 i = 0; i < mUnk_0c; i++) {
                if (mUnk_18[i].mUnk_00 && func_ov002_020e58f0_inline3(&mUnk_18[i].mUnk_04, &w)) {
                    mUnk_1c = i;
                    mUnk_20 = (CFieldActor *) (struct Unk02012e2cZ *) ((CActorManage *) &data_ov002_02126138)
                                  ->func_02012e2c(i + 0x80);
                    data_020bd32c.func_0205c4b0(0, mUnk_18[mUnk_1c].mUnk_16);
                    data_020bd32c.func_0205c4b0(1, 0);
                    a1->mUnk_1f48->mUnk_18 = 1;
                    ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(3, 0, 1, 0);
                    mUnk_08 = 18;
                    return;
                }
            }
            return;
        }
        case 18:
            p->func_0201ccb8(0x100010b, 0x5a);
            p->func_0201df04(0, mUnk_18[mUnk_1c].mUnk_18);
            p->func_0201cccc(0x10000ae, 0x62, 0, 1, 0, 1, 1, 0);
            mUnk_20->func_ov002_020f7764(0x7e08, -1);
            mUnk_6c->func_ov002_020f7764(0x3f9, -1);
            mUnk_08 = 19;
            return;
        case 19:
            if (p->func_0201ceac()) {
                return;
            }
            if (p->func_0201cfa4()) {
                return;
            }
            mUnk_04 = 0x14;
            if (p->func_0201d5ac() == 1) {
                mUnk_08 = 20;
                mUnk_24 = 1;
            } else {
                mUnk_08 = 15;
            }
            p->func_0201cec8();
            mUnk_20->mUnk_148.func_02011558();
            mUnk_6c->mUnk_148.func_02011558();
            a1->func_v11(-1)->mUnk_148.func_02011558();
            ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(1, 0, 1, 0);
            return;
        case 20:
            if (mUnk_04-- > 0) {
                return;
            }
            p->func_0201ccb8(0x100010b, 0x5a);
            p->func_0201df04(0, mUnk_18[mUnk_1c].mUnk_18);
            p->func_0201cccc(0x10000ae, 0x63, 0, 1, 0, 1, 1, 0);
            mUnk_6c->func_ov002_020f7764(0x3f9, -1);
            mUnk_08 = 21;
            return;
        case 21:
            if (p->func_0201ceac()) {
                return;
            }
            p->func_0201cec8();
            mUnk_08 = 22;
            mUnk_6c->mUnk_148.func_02011558();
            mUnk_20->func_v12(&Unk020031acB(0x10e000, 0x96000), 0x2000);
            mUnk_20->func_02010a04(1, 0);
            mUnk_20->func_v5(2, 0);
            data_020b617c.func_020220cc(mUnk_18[mUnk_1c].mUnk_18, 0x40);
            return;
        case 22:
            if (mUnk_20->func_v13()) {
                return;
            }
            mUnk_18[mUnk_1c].mUnk_00 = 0;
            mUnk_20->func_v7();
            mUnk_18[mUnk_1c].mUnk_1a = mUnk_0c - mUnk_10;
            if (--mUnk_10 == 0) {
                mUnk_08 = 25;
                return;
            }
            if (mUnk_0c - mUnk_10 + data_020bd32c.func_0205cbb4(-1) >= 7) {
                mUnk_08 = 23;
                return;
            }
            mUnk_04 = 0;
            mUnk_08 = 15;
            return;
        case 23:
            p->func_0201ccb8(0x100010b, 0x5a);
            p->func_0201cccc(0x10000ae, 0x64, 0, 1, 0, 1, 1, 0);
            mUnk_6c->func_ov002_020f7764(0x3f9, -1);
            mUnk_08 = 24;
            return;
        case 24:
            if (p->func_0201ceac()) {
                return;
            }
            p->func_0201cec8();
            mUnk_6c->mUnk_148.func_02011558();
            mUnk_08 = 27;
            return;
        case 25:
            p->func_0201ccb8(0x100010b, 0x5a);
            p->func_0201cccc(0x10000ae, 0x5d, 0, 1, 0, 1, 1, 0);
            mUnk_6c->func_ov002_020f7764(0x3f9, -1);
            mUnk_08 = 26;
            return;
        case 26:
            if (p->func_0201ceac()) {
                return;
            }
            p->func_0201cec8();
            mUnk_6c->mUnk_148.func_02011558();
            mUnk_08 = 27;
            return;
        case 27:
            mUnk_08 = 28;
            return;
        case 28:
            data_020b61b0.func_02022538(0, 0x1e, 1);
            mUnk_08 = 29;
            return;
        case 29:
            if (!data_020b61b0.func_02022664(0)) {
                mUnk_08 = 30;
            }
            return;
        case 30:
            ((s32(*)(...)) func_02012ae0)(&data_ov002_02126138);
            func_0200e978((struct Unk0200e724Z *) &a1->mUnk_1ea4);
            mUnk_6c->func_02010968(0x4000);
            a1->mUnk_b0.func_ov002_020d3800(Unk020031acB(0x118000, 0xaa000), 0x14);
            a1->func_v11(-1)->mUnk_b0.func_020139a0(&Unk020031acB(0x118000, 0xaa000), 0x14);
            if (a1->func_v11(-1)->mUnk_828) {
                for (s32 i = 0; i < mUnk_0c - mUnk_10; i++) {
                    for (s32 j = 0; j < mUnk_0c; j++) {
                        if (!mUnk_18[j].mUnk_00 && i == mUnk_18[j].mUnk_1a) {
                            s32 m = mUnk_18[j].mUnk_16;
                            s32 k = mUnk_18[j].mUnk_14 | 0x58000000;
                            Unk0205f25c *d = data_020bd37c.func_0205f25c(m);
                            data_020bd32c.func_0205c790(m, k, -1);
                            data_020bd32c.func_0205daf4(d->mUnk_2e, 3, 0);
                            break;
                        }
                    }
                }
            } else {
                data_020aa2d4->func_02002960(0, "FieldPokePortState.cpp", 0x239, __FUNCTION__);
                for (s32 i = 0; i < mUnk_0c - mUnk_10; i++) {
                    for (s32 j = 0; j < mUnk_0c; j++) {
                        if (!mUnk_18[j].mUnk_00 && i == mUnk_18[j].mUnk_1a) {
                            s32 n = a1->func_ov002_020da32c();
                            CFieldPokemon *s =
                                (CFieldPokemon *) (struct Unk01ff8050B **) ((CActorManage *) &data_ov002_0212981c)
                                    ->func_02012934((CActor *) a1->func_ov002_020da190(n), 0);
                            s32 m = mUnk_18[j].mUnk_16;
                            s32 k = mUnk_18[j].mUnk_14 | 0x58000000;
                            Unk0205f25c *d = data_020bd37c.func_0205f25c(m);
                            if (s) {
                                s->func_ov002_020f99b4();
                                struct Unk02010668 *r =
                                    func_0200e724((struct Unk0200e724Z *) &a1->mUnk_1e34, d->mUnk_00 + 0x6b7, 3, 12,
                                                  a1->func_ov002_020da130(n), a1->func_ov002_020da178(), 0, 0, 0, 0);
                                s->func_02010668(r, a1->func_ov002_020da3fc(n));
                                s->mUnk_08 = k;
                                s->mUnk_838 = d;
                                s->func_v10(a1->func_v11(-1)->func_v11());
                                s->mUnk_f0.mUnk_04 = d->mUnk_53 << 12;
                                s->func_v5(1, 0);
                                s->func_02010a04(1, 0);
                                ((CFieldPokemon *) s)
                                    ->func_ov002_020f9d0c(d->mUnk_4a, d->mUnk_4b, d->mUnk_4c, d->mUnk_4d);
                                s->mUnk_85c = m;
                                s->mUnk_148.mUnk_8a = 4;
                                s->mUnk_824.mUnk_0c = 0x4000;
                                a1->func_v13(-1)->func_ov002_020ea39c(s);
                                func_ov002_020e58f0_inline4(s, (d->mUnk_4e << 12) / 64);
                                ((CFieldActor *) s)->func_ov002_020f6cf8();
                            }
                            data_020bd32c.func_0205c790(m, k, -1);
                            data_020bd32c.func_0205daf4(d->mUnk_2e, 3, 0);
                            break;
                        }
                    }
                }
                data_020aa2d4->func_02002960(1, "FieldPokePortState.cpp", 0x279, __FUNCTION__);
            }
            ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(1, 0, 1, 0);
            mUnk_6c = mUnk_70;
            mUnk_6c->func_02010968(0x4000);
            mUnk_6c->func_v6();
            mUnk_08 = 31;
            return;
        case 31:
            if (!func_ov002_020e58f0_inline(a1)) {
                return;
            }
            a1->mUnk_b0.mUnk_14 = a1->func_v11(-1);
            a1->mUnk_b0.mUnk_34 = 0;
            data_020b61b0.func_020224f0(0, 0x1e, 1);
            mUnk_08 = 32;
            return;
        case 32:
            if (!data_020b61b0.func_02022664(0)) {
                mUnk_08 = 33;
            }
            return;
        case 33:
            p->func_0201ccb8(0x100010b, 0x5a);
            if (mUnk_24) {
                p->func_0201cccc(0x10000ae, 0x65, 0, 1, 0, 1, 1, 0);
            } else {
                p->func_0201cccc(0x10000ae, 0x66, 0, 1, 0, 1, 1, 0);
            }
            mUnk_6c->func_ov002_020f7764(0x3f9, -1);
            mUnk_08 = 34;
            return;
        case 34:
            if (p->func_0201ceac()) {
                return;
            }
            p->func_0201cec8();
            mUnk_6c->mUnk_148.func_02011558();
            mUnk_08 = 35;
            return;
        case 35:
            a1->mUnk_1f64 = 0xffefcfff;
            if (!func_ov002_020e58f0_inline5(&data_020bd32c)->mUnk_00_9 &&
                !func_ov002_020e58f0_inline5(&data_020bd32c)->mUnk_00_8) {
                func_ov002_020eb058(&data_ov002_0212981c, 0, 7);
            }
            a1->mUnk_1f18 = 1;
            a1->mUnk_1f1c = 0;
            return;
    }
}

void CFieldPokePortState::func_v3() {}

void CFieldPokePortState::func_v4(CFieldContext *a1) {
    s32 v1;
    struct Unkov002_020e58f0 *v2;
    struct Unkov002_020e58f0 *v3;
    struct Unkov002_020e58f0 *v4;
    CActor *v5;

    for (v1 = 0; v1 < mUnk_0c; v1++) {
        v2 = mUnk_18;
        v3 = &v2[v1];
        if (v2[v1].mUnk_00 == 0) {
            data_020bd32c.func_0205dc50(v3->mUnk_14 & 0xff);
        }
    }
    v4 = mUnk_18;
    if (v4) {
        func_02001124(v4);
        mUnk_18 = 0;
    }
    v5 = a1->mUnk_1f44->func_02012e2c(0x30d10002);
    v5->func_v6();
}

CFieldPokePortState::~CFieldPokePortState() {}

void CMultiPlayPartnerAddFieldPartyState::func_v0(CFieldContext *param_1) {
    CFieldContext *a1 = param_1;
    Unk020bd32c *v1;
    s32 v2;
    s32 v3;
    CFieldPlayer *v4;
    CFieldPlayer *v5;
    Unk020031ac *v6;

    func_ov002_020f6224((struct Unkov002_020f6224Z *) &mUnk_0c);
    v1 = &data_020bd32c;
    mUnk_50 = v1->func_0205e3b0();
    v2 = 0;
    v3 = 0;
    if (v1->func_0205cbb4(v2) > 0) {
        do {
            if (v1->func_0205ccf0(v3, 0) == 0x58010fff) {
                v2 = 1;
                break;
            }
            v3++;
        } while (v3 < v1->func_0205cbb4(0));
    }
    a1->mUnk_1f64 = 0x4bac7;
    mUnk_04 = 2;
    if (v2 != 0) {
        mUnk_70 = 0;
    } else if (v1->func_0205e970() != 0) {
        mUnk_70 = 2;
    } else if (data_020bd32c.func_0205cbb4(-1) >= 7) {
        mUnk_70 = 1;
    } else {
        mUnk_70 = 3;
        mUnk_04 = 0;
    }
    v4 = param_1->func_v11(-1);
    v4->func_v35();
    mUnk_71 = 0;
    v5 = param_1->func_v11(-1);
    v6 = v5->func_v11();
    mUnk_68.mUnk_00 = v6->mUnk_00;
    mUnk_68.mUnk_04 = v6->mUnk_04;
    mUnk_72 = 0;
}
