#include "ov002/code_020e8a64.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02106254.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "unk_virtuals.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_021006d4.h"

u8 data_ov002_021215dc[16] = "sGameOverSea";
u8 data_ov002_021215ec[12] = "sGameOver";

void CMultiPlayPartnerAddFieldPartyState::func_v4(CFieldContext *a1) {
    func_02012ae0((struct Unk02012ae0_8 *) (struct Unk02012ae0Y *) ((s32) &data_ov002_02126138));
    func_0200e978((struct Unk0200e724Z *) ((s32) ((s32) a1) + 0x1ea4));
    if (mUnk_72 != 0) {
        func_02028fb4((struct Unk02028fb4_2 *) (struct Unk02028fb4 *) ((s32) &data_020b6468), 0x7e);
        mUnk_72 = 0;
    }
    ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(1, 0, 1, 0);
}

void CMultiPlayPartnerAddFieldPartyState::func_v3() {}

CMultiPlayPartnerAddFieldPartyState::~CMultiPlayPartnerAddFieldPartyState() {}

CFieldPartyAbsorbState::CFieldPartyAbsorbState() {}

struct Unk020bd32c_17 {
    /* 00 */ Unkov026_020df464 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov002_020d4140E_9 {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_0211da10B_9 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

void CFieldPartyAbsorbState::func_v0(CFieldContext *param_1) {
    CFieldContext *a1 = (CFieldContext *) param_1;
    Unkov026_020df464 *v1;
    s32 v2;

    mUnk_04 = 0;
    mUnk_0c = 0;
    a1->mUnk_1f64 = 0xcbaff;
    if ((u32) ((*(struct Unk020bd32c_17 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x17) >> 0x1f ==
        0) {
        func_ov002_020eb058((struct Unkov002_020eb058Z *) &data_ov002_0212981c, 1, 1);
        mUnk_08 = 0;
        return;
    }
    func_ov002_020eb058((struct Unkov002_020eb058Z *) &data_ov002_0212981c, 0, 1);
    mUnk_08 = 1;
    v1 = (*(struct Unk020bd32c_17 *) &data_020bd32c).mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] & ~0x100;
    a1->mUnk_1f64 = param_1->func_v16() & ~0x20;
    a1->mUnk_1f64 = param_1->func_v16() | 0x10;
}

void CFieldPartyAbsorbState::func_v1(CFieldContext *param_1, s32 a2) {
    CFieldContext *a1 = (CFieldContext *) param_1;
    s32 v1;
    Unkov026_020df464 *v2;
    s32 v3;

    v1 = mUnk_0c + 1;
    mUnk_0c = v1;
    if (v1 == 2) {
        a1->mUnk_1f64 = param_1->func_v16() | 0x20;
    }
    if (func_ov002_020eb1e8((struct Unkov002_020eb1e8Z *) &data_ov002_0212981c) != 0) {
        return;
    }
    a1->mUnk_1f18 = 1;
    a1->mUnk_1f1c = 0;
    if (mUnk_08 != 0) {
        return;
    }
    v2 = (*(struct Unk020bd32c_17 *) &data_020bd32c).mUnk_00;
    v3 = data_020bd32c.mUnk_04;
    v2->mUnk_00[v3] = v2->mUnk_00[v3] | 0x100;
}

void CFieldPartyAbsorbState::func_v3() {}

void CFieldPartyAbsorbState::func_v4(CFieldContext *a1) {}

CFieldToGameOverState::CFieldToGameOverState() {}

void CFieldToGameOverState::func_v0(CFieldContext *a1) {
    s32 v1;

    v1 = (s32) a1->mUnk_1f48;
    ((CFieldUpper *) v1)->mUnk_1c = 0;
    ((CFieldUpper *) v1)->mUnk_14 = 0;
    a1->mUnk_1f48->mUnk_18 = 0;
    if (func_02022580((s32) &data_020b61b0, 1) != 1 ||
        ((UnkStruct_020b61b0 *) (((s32) &data_020b61b0)))->func_02022664(1) != 0) {
        ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538(1, 0xb4, 2);
    }
    ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538(0, 0xb4, 2);
    a1->mUnk_1f64 = 0xcbaff;
    a1->mUnk_21bc = 2;
}

void CFieldToGameOverState::func_v4(CFieldContext *a1) {}

struct Unkov002_020e8d18Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e8d18Y {
    /* 0000 */ struct Unkov002_020e8d18Z *mUnk_00;
    /* 0004 */ s32 pad_04[1916];
    /* 1df4 */ s32 mUnk_1df4;
    /* 1df8 */ s32 pad_1df8[72];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[230];
    /* 22b8 */ u16 mUnk_22b8;
};

struct Unkov002_020e8d18X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e8d18W {
    /* 000 */ struct Unkov002_020e8d18X *mUnk_00;
    /* 004 */ s32 pad_04[508];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 pad_7fc[14];
    /* 834 */ s32 mUnk_834;
    /* 838 */ s32 mUnk_838;
    /* 83c */ s32 pad_83c[4];
    /* 84c */ s32 mUnk_84c;
};

struct Unkov002_020e8d18V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e8d18U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e8d18T {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_ov002_021215dc[];
extern u8 data_ov002_021215ec[];

static inline void AddPos(struct Unk020031ac *r, const struct Unk020031ac &p, const struct Unk020031ac &q) {
    r->mUnk_00 = p.mUnk_00 + q.mUnk_00;
    r->mUnk_04 = p.mUnk_04 + q.mUnk_04;
}

void CFieldToGameOverState::func_v1(CFieldContext *a1, s32 a2) {
    struct Unkov002_020e8d18Y *p1 = (struct Unkov002_020e8d18Y *) a1;
    struct Unkov002_020e8d18U sp8;

    if (((CFieldContext *) p1)->func_v11(-1)->mUnk_7f4 == 3) {
        struct Unkov002_020e8d18W *v1 = (Unkov002_020e8d18W *) (((CFieldContext *) p1)->func_v11(-1));
        const Unk020031ac &off = *(const Unk020031ac *) &v1->mUnk_834;
        struct Unkov002_020e8d18V *v2 = (Unkov002_020e8d18V *) (((CFieldPlayer *) v1)->func_v11());
        AddPos((struct Unk020031ac *) &sp8, *(const struct Unk020031ac *) v2, off);
        if (v1->mUnk_834 != 0 || v1->mUnk_838 != 0) {
            v1->mUnk_7f8 = 0xe00;
        }
        if (func_020109d8((struct Unk020109d8Z *) v1, v1->mUnk_84c) != 0) {
            func_ov002_0210026c((struct Unkov002_0210026cY *) v1, p1->mUnk_1df4, (struct Unkov002_0210026cX *) (&sp8),
                                v1->mUnk_84c, 1, 1);
        } else {
            func_ov002_0210026c((struct Unkov002_0210026cY *) v1, p1->mUnk_1df4, (struct Unkov002_0210026cX *) (&sp8),
                                1, 1, 1);
        }
        v1->mUnk_7f4 = 3;
    }
    if (data_020b61b0.func_02022664(0) != 0) {
        return;
    }
    if (data_020b61b0.func_02022664(1) != 0) {
        return;
    }
    if (p1->mUnk_22b8 == 1 ||
        (((CFieldContext *) p1)->func_v11(-1)->mUnk_83c == 2 &&
         (u32) ((*(struct Unkov002_020e8d18T *) &data_020bd32c).mUnk_00[data_020bd32c.mUnk_04] << 0x18) >> 0x1f != 0)) {
        func_ov002_020d8568((struct Unkov002_020d8568Z *) p1, (u8 *) data_ov002_021215dc, 1, 0);
    } else {
        func_ov002_0210107c((struct Unk020b617c_7 *) ((CFieldContext *) p1)->func_v11(-1));
        func_ov002_020d8568((struct Unkov002_020d8568Z *) p1, (u8 *) data_ov002_021215ec, 1, 1);
    }
    p1->mUnk_1f18 = 7;
    p1->mUnk_1f1c = 0;
}

void CFieldToGameOverState::func_v3() {}

Unkov002_020e8ef8::Unkov002_020e8ef8() : mUnk_00(0) {}

struct Unkov002_020e8f30B {
    /* 00 */ struct Unkov002_020e8f30C *mUnk_00;
    /* 04 */ u8 pad_04[0x28];
};

struct Unkov002_020e8f30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov002_020e8f30B mUnk_04;
};

struct Unkov002_020e8f30C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_ov002_020e8f30(struct Unkov002_020e8f30 *a0) {
    s32 v2;
    struct Unkov002_020e8f30B *v3;

    struct Unkov002_020e8f30B *v1 = &a0->mUnk_04;
    v2 = 0;
    do {
        if ((a0->mUnk_00 & (1 << v2)) != 0) {
            v3 = v1;
            ((CFieldPokemonState *) v3)->func_v2();
        }
        v2++;
        v1++;
    } while (v2 < 0x20);
    a0->mUnk_00 = 0;
}

void CFieldPokemonState::func_v2() {}

void func_ov002_020e8f80(struct Unkov002_020e8ef8 *a0, struct Unk020bd31c *a1) {
    CFieldEnemyPokemonState *v1;

    v1 = func_ov002_020e8fa8(a0);
    if (!v1) {
        return;
    }
    v1->func_v0();
    a1->mUnk_804 = (struct Unk01ff8050B **) v1;
}

CFieldEnemyPokemonState *func_ov002_020e8fa8(struct Unkov002_020e8ef8 *a0) {
    s32 m = 1;
    CFieldEnemyPokemonState *v1 = 0;
    s32 i;

    for (i = 0; i < 0x20; i++) {
        if (!(a0->mUnk_00 & m)) {
            v1 = &a0->mUnk_04[i];
            a0->mUnk_00 |= m;
            break;
        }
        m <<= 1;
    }
    return v1;
}

CFieldEnemyPokemonState::CFieldEnemyPokemonState() {
    mUnk_08 = 0;
    mUnk_14 = 0;
}

void CFieldEnemyPokemonState::func_v0() {
    mUnk_14 = 0;
    mUnk_08 = 0;
    mUnk_18 = 0x1000;
    mUnk_28 = -1;
}

void CFieldEnemyPokemonState::func_v1(s32 a1, void *a2) {}
