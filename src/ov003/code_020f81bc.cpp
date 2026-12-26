#include "unk_plain_types.h"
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
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "array_delete.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0205341c.h"
#include "main/code_0205f000.h"
#include "main/code_020096fc.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e12f8.h"
#include "main/code_02006ae4.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "main/code_02055f40.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov003/code_020e91e8_ov003.h"
#include "main/code_02012fe8.h"
#include "main/code_02003060.h"
#include "ov003/code_020f88bc.h"
#include "main/code_02010000.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

struct Unkov003_020f7ae0 {
    Unkov003_020f7ae0();
    ~Unkov003_020f7ae0();

    /* 00 */ s32 mUnk_00;
    /* 04 */ CScriptData mUnk_04;
};

Unkov003_0211e228::Unkov003_0211e228() : mUnk_1c0(0) {}

Unkov003_0211e228 data_ov003_021222c0;

Unkov003_0211e228::~Unkov003_0211e228() {
    func_ov003_020f82d4();
}

void Unkov003_0211e228::func_ov003_020f8228(void *a1) {
    s32 v2;
    s32 v3;

    mUnk_1c8 = 0x18;
    mUnk_1c0 = new CCapturePokemonSkill[mUnk_1c8];
    for (v2 = 0; v2 < mUnk_1c8; v2++) {
        ((CPokemonSkill *) &mUnk_1c0[v2])->func_02052e78(0x10, (u8 *) a1);
    }
    v3 = 0;
    mUnk_1c4 = v3;
    do {
        func_ov003_020f7d64(&mUnk_00[v3]);
        v3++;
    } while (v3 < 8);
}

void Unkov003_0211e228::func_ov003_020f82d4() {
    class CPokemonSkill *v3;
    s32 v2;
    s32 v1;

    v1 = (s32) this;
    v2 = 0;
    do {
        func_ov003_020f8140((Unkov003_020f8140 *) v1);
        func_ov003_020f7d70((Unkov003_020f7d70 *) v1);
        v2++;
        v1 += 0x38;
    } while (v2 < 8);
    v3 = mUnk_1c0;
    if (v3 != 0) {
        delete[] v3;
        mUnk_1c0 = 0;
    }
    mUnk_1c4 = 0;
}

void Unkov003_0211e228::func_ov003_020f833c() {

    for (s32 v2 = 0; v2 < 8; v2++) {
        func_ov003_020f8140((Unkov003_020f8140 *) &mUnk_00[v2]);
        func_ov003_020f7d70(&mUnk_00[v2]);
    }
    mUnk_1c4 = 0;
}

void Unkov003_0211e228::func_ov003_020f8378(s32 a1) {
    for (s32 v2 = 0; v2 < 8; v2++) {
        func_ov003_020f7dc4((Unkov003_020f8084 *) &mUnk_00[v2], a1);
    }
}

void Unkov003_0211e228::func_ov003_020f83a8() {

    for (s32 v2 = 0; v2 < 8; v2++) {
        func_ov003_020f7ebc((Unkov003_020f7ebc *) &mUnk_00[v2]);
    }
}

struct Unkov003_020f7d70 *Unkov003_0211e228::func_ov003_020f83d0() {
    for (s32 i = 0; i < 8; i++) {
        if (mUnk_00[i].mUnk_34 == 0) {
            func_ov003_020f7d64(&mUnk_00[i]);
            mUnk_00[i].mUnk_34 = 1;
            return &mUnk_00[i];
        }
    }
    return NULL;
}

CCapturePokemonSkill *Unkov003_0211e228::func_ov003_020f8424() {
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = mUnk_1c8;
    v2 = 0;
    if (v1 > 0) {
        v3 = mUnk_1c4;
        do {
            if ((v3 & (1 << v2)) == 0) {
                mUnk_1c4 = mUnk_1c4 | (1 << v2);
                return &mUnk_1c0[v2];
            }
            v2++;
        } while (v2 < v1);
    }
    return 0;
}

void Unkov003_0211e228::func_ov003_020f8478(void *a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = mUnk_1c8;
    if (v2 <= 0) {
        return;
    }
    do {
        if (a1 == &mUnk_1c0[v1]) {
            ((CPokemonSkill *) a1)->func_02053128();
            mUnk_1c4 = mUnk_1c4 & ~(1 << v1);
        }
        v1++;
    } while (v1 < mUnk_1c8);
}

void Unkov003_0211e228::func_ov003_020f84e0() {

    for (s32 v2 = 0; v2 < 8; v2++) {
        func_ov003_020f8140((Unkov003_020f8140 *) &mUnk_00[v2]);
    }
}

struct Unkov003_020f8508_2 {
    /* 0000 */ u8 pad_00[0x1e6];
    /* 01e6 */ u16 mUnk_1e6;
    /* 01e8 */ u8 pad_1e8[0x68];
    /* 0250 */ struct UnkStruct_020edb9cD mUnk_250;
    /* 025a */ u8 pad_25a[0x29de];
    /* 2c38 */ Unkov003_020f8084 *mUnk_2c38;
};

void func_ov003_020f8508(Unkov003_020f8508_2 *a0, s32 a1, UnkStruct_020edb9cD *a2) {
    struct UnkStruct_020edb9cD *v1;
    struct UnkStruct_020edb9cD *v2;
    Unkov003_020f8084 *v3;

    v1 = &a0->mUnk_250;
    v2 = &v1[a1];
    v1[a1].mUnk_00 = a2->mUnk_00;
    v2->mUnk_02 = a2->mUnk_02;
    v2->mUnk_04 = a2->mUnk_04;
    v2->mUnk_06 = a2->mUnk_06;
    v2->mUnk_08 = a2->mUnk_08;
    v2->mUnk_09 = a2->mUnk_09;
    v3 = a0->mUnk_2c38;
    if (!v3) {
        return;
    }
    func_ov003_020f7efc(v3, a1, v2->mUnk_00, 1);
    a0->mUnk_2c38->mUnk_0c[a1] = v2->mUnk_02;
}

void func_ov003_020f8588(Unkov003_020f8508 *a0) {
    struct Unkov003_0211c0b4 *v1;
    s32 v2;

    v1 = data_ov003_0211c0b4;
    while (TRUE) {
        v2 = v1->mUnk_00;
        if (v2 == 0xffff) {
            break;
        }
        if (v2 == a0->mUnk_1e6) {
            func_ov003_020f8508((Unkov003_020f8508_2 *) a0, v1->mUnk_02, (UnkStruct_020edb9cD *) &v1->mUnk_04);
        }
        v1++;
    }
}

void CCapturePokemon::func_ov003_020f85d8() {
    mUnk_534 = 0;
}

void CActor::func_ov003_020f85e4(CCaptureActorDataManage *a1) {
    Unk02010668 *v2;
    s32 v1;
    CActor *v3;
    CActor *v4;

    v2 = (Unk02010668 *) func_0200e61c(a1, 0x18df, 0xff, 0x45);
    v3 = this;
    for (v1 = 0; v1 < 2; v1++) {
        v3->func_02010668(v2, 0);
        v3++;
    }
    func_v5(1, 0);
    v4 = this + 1;
    v4->func_v5(2, 0);
}

struct Unkov003_020f8668 {
    /* 000 */ struct Unkov003_020f8668B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unkov003_020f8668D *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x15c];
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 mUnk_338;
    /* 33c */ u8 pad_33c[0x1ec];
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 mUnk_534;
};

struct Unkov003_020f8668B;

struct Unkov003_020f8668D;

void func_ov003_020f8668(Unkov003_020f8668 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_534;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        case 1:
            v2 = a0->mUnk_530;
            if (v2 != 0) {
                v3 = a0->mUnk_532;
                v4 = v3 - v2 << 0xc;
                v5 = v3 << 0xc;
                v6 = a0->mUnk_528;
                v7 = (s32) ((((s64) v4 << 0xc) / (s64) v5));
                v8 = (s32) (((s64) v6 * v7 + 0x800) >> 12) >> 4;
                a0->mUnk_52c = v8;
                a0->mUnk_334 = v8;
                a0->mUnk_338 = v8;
                a0->mUnk_530 = a0->mUnk_530 - 1;
            }
            ((CActor *) a0)->func_v2(a1);
            ((CActor *) &a0->mUnk_1d4)->func_v2(a1);
            break;
        case 2:
            break;
    }
}

struct Unkov003_020f872c_2 {
    /* 000 */ struct Unkov003_020f872cB *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unkov003_020f872cD *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0xf0];
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ u8 pad_2cc[0x34];
    /* 300 */ s32 mUnk_300;
    /* 304 */ u8 pad_304[0xc];
    /* 310 */ s32 mUnk_310;
    /* 314 */ u8 pad_314[0x20];
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 mUnk_338;
    /* 33c */ u8 pad_33c[0x6a];
    /* 3a6 */ u8 mUnk_3a6;
    /* 3a7 */ u8 pad_3a7[0x181];
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 mUnk_534;
    /* 535 */ u8 pad_535[0x3];
};

struct Unkov003_020f872cB;

struct Unkov003_020f872cD;

void func_ov003_020f872c(Unkov003_020f872c_2 *a0) {
    s32 v1;

    v1 = a0->mUnk_534;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        case 1:
            ((CActor *) a0)->func_v3();
            ((CActor *) &a0->mUnk_1d4)->func_v3();
            break;
        case 2:
            break;
    }
}

struct Unkov003_020f8770W;

struct Unkov003_020f8770V {
    /* 000 */ struct Unkov003_020f8770W *mUnk_00;
    /* 004 */ s32 pad_04[60];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[54];
    /* 1d4 */ struct Unkov003_020e16d0V mUnk_1d4;
};

static inline Unkov003_020e16d0V func_ov003_020f8770_pos(Unkov003_020f8770V *a) {
    return a->mUnk_1d4;
}
static inline struct Unk020031ac func_ov003_020f8770_xy(Unkov003_020e16d0V v) {
    return v;
}
static inline void func_ov003_020f8770_put(CActor *a, struct Unk020031ac p) {
    a->func_v9(p.mUnk_00, p.mUnk_04);
}
// non-matching: frame, sched
void func_ov003_020f8770(struct Unkov003_020f872c_2 *a0, Unkov003_020f8770V *a1, u16 a2) {
    a0->mUnk_534 = 1;
    a0->mUnk_530 = a2;
    a0->mUnk_532 = a2;
    Unk020031ac *v1 = ((CActor *) a1)->func_v11();
    ((CActor *) a0)->func_v9(v1->mUnk_00, ((CActor *) a1)->func_v11()->mUnk_04);
    Unkov003_020e16d0V v = func_ov003_020f8770_pos(a1);
    a0->mUnk_528 = v.mUnk_08 + 0x8000;
    Unkov003_020e16d0V w = func_ov003_020f8770_pos(a1);
    func_ov003_020f8770_put((CActor *) &a0->mUnk_1d4, func_ov003_020f8770_xy(w));
    ((CActor *) &a0->mUnk_1d4)
        ->func_v9(((CActor *) a1)->func_v11()->mUnk_00, ((CActor *) a1)->func_v11()->mUnk_04 + 0x199);
    a0->mUnk_300 = 0x10;
    a0->mUnk_2c8 = a1->mUnk_f4 + a1->mUnk_f8 + 0x8000;
    a0->mUnk_3a6 = 0x26;
    a0->mUnk_310 = 0x10;
    a0->mUnk_52c = 0;
    a0->mUnk_334 = 0;
    a0->mUnk_338 = 0;
}
void func_ov003_020f88b0(Unkov003_020f8770 *a0) {
    a0->mUnk_534 = 2;
}

struct Unkov003_0211c0b4 data_ov003_0211c0b4[10] = {
    {0x54, 4, {0xd6, 0xe, 0x1e, 0xc8, 0xe, 0}},  {0x54, 5, {0xd7, 0x14, 0x1e, 0xc8, 4, 0}},
    {0xba, 4, {0x52, 4, 0x28, 0x28, 0, 0}},      {0x174, 4, {0x17a, 0xa, 0x1e, 0xb4, 4, 0}},
    {0x174, 5, {0x169, 0xc, 0x14, 0x3c, 4, 0}},  {0x19b, 4, {0xd6, 0x14, 0x1e, 0xc8, 0xe, 0}},
    {0x19b, 5, {0xd7, 0x1e, 0x1e, 0xc8, 4, 0}},  {0x1a2, 4, {0x52, 4, 0x28, 0x28, 0, 0}},
    {0x1ae, 4, {0x17a, 0x14, 0x1e, 0xb4, 4, 0}}, {0xffff, 0, {0, 0, 0, 0, 0, 0}}};
