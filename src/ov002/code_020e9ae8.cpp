#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "unk_virtuals.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_021006d4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"
#include "fx_mtx44.h"
#include "ov002/code_020e9044.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02041f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020f7514.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov002/code_020e8ff8.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211192c.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020e9be0.h"
#include "code_02094ec4.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f94d4.h"
#include "ov002/code_020d1cec.h"
#include "code_02079d64.h"
#include "main/code_02010000.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020fa5ac.h"

struct Unkov002_020e96ccZ;
struct Unkov002_020e96ccY;

struct Unkov002_020e96ccZ;
struct Unkov002_020e96ccY;

struct Unkov002_020e96ccZ {
    /* 000 */ s32 pad_00[5];
    /* 014 */ u8 mUnk_14[0x108];
    /* 11c */ class CFieldPartyNpc *mUnk_11c;
    /* 120 */ class CFieldPartyNpc *mUnk_120;
};

struct Unkov002_020e96ccY {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[40];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ struct UnkS32x4 mUnk_b4;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
};

void CFieldPartnerPokemonState::func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2) {
    if (a1->mUnk_1f14 != 1) {
        return;
    }
    if ((mUnk_130 & 1) == 0) {
        return;
    }
    if (((CFieldPokemon *) a2)->mUnk_85c == 0x6b && data_020bd32c.func_0205c3a4_inline()->mUnk_00_1 != 0) {
        if (mUnk_134 < 0x1fa) {
            mUnk_134 = 0x1fa;
            ((CFieldPokemon *) (((CFieldPokemon *) a2)))->func_ov002_020fa110();
        }
    } else if (mUnk_144 == 0) {
        mUnk_144 = 1;
    }
    data_ov002_021298b0.func_ov002_020ecc30(&((CFieldPokemon *) a2)->mUnk_824);
}

void CFieldPartnerPokemonState::func_v4(s32 a1, s32 a2) {
    if (data_ov002_021298b0.mUnk_14 != (CFieldTouchable *) (a2 + 0x824)) {
        return;
    }
    data_ov002_021298b0.func_ov002_020ecc30(0);
}

void CFieldPartnerPokemonState::func_v5(s32 a1, s32 a2) {
    if (data_ov002_021298b0.mUnk_14 != (CFieldTouchable *) (a2 + 0x824)) {
        return;
    }
    data_ov002_021298b0.func_ov002_020ecc30(0);
}

void CFieldPartnerPokemonState::func_v1(s32 a1, void *a2) {
    CFieldPokemon *a = (CFieldPokemon *) a2;

    if (mUnk_14.mUnk_108->mUnk_134 == 0 && mUnk_14.mUnk_108->mUnk_138 == 0) {
        func_ov002_020e9fd8((UnkS32x4 *) mUnk_14.mUnk_108->func_v11());
    }
    CFieldCompanionState::func_v1(a1, a2);
    if (a->func_ov002_020e9be0_inline(4)) {
        return;
    }
    if (mUnk_130 & 1) {
        if (a->mUnk_85c == 107) {
            if (data_ov002_021260e0->mUnk_1f14 == 1) {
                if (mUnk_134 < 0x1fa) {
                    mUnk_134 += a1;
                } else if (a->mUnk_0c != 0x80000) {
                    a->func_v5(0x80000, 0);
                } else if (a->mUnk_20.func_ov003_020efebc_inline()) {
                    a->func_v5(1, 0);
                    mUnk_134 = 0;
                }
            } else {
                a->func_v5(1, 0);
                mUnk_134 = 0;
            }
        } else {
            switch (mUnk_144) {
                case 0:
                    break;
                case 1:
                    if (a->mUnk_838->mUnk_23 >= 0 && a->func_020109d8(8 << a->mUnk_838->mUnk_23)) {
                        a->func_v5(8 << a->mUnk_838->mUnk_23, 0);
                        mUnk_134 = 0;
                    } else {
                        mUnk_134 = a->mUnk_838->mUnk_26;
                    }
                    mUnk_144 = 2;
                case 2:
                    mUnk_134 += a1;
                    if (mUnk_134 <= a->mUnk_838->mUnk_26 ||
                        !((a->mUnk_20.mUnk_0c == 0 && a->mUnk_20.func_ov003_020efebc_inline()) ||
                          (a->mUnk_20.mUnk_0c != 0 && a->mUnk_20.mUnk_8c != 0))) {
                        break;
                    }
                    if (a->mUnk_838->mUnk_24 >= 0 && a->func_020109d8(8 << a->mUnk_838->mUnk_24)) {
                        a->func_v5(8 << a->mUnk_838->mUnk_24, 0);
                        mUnk_134 = 0;
                    } else {
                        mUnk_134 = a->mUnk_838->mUnk_28;
                    }
                    a->func_ov002_020fa110();
                    mUnk_144 = 3;
                case 3:
                    mUnk_134 += a1;
                    if (mUnk_134 <= a->mUnk_838->mUnk_28 ||
                        !((a->mUnk_20.mUnk_0c == 0 && a->mUnk_20.func_ov003_020efebc_inline()) ||
                          (a->mUnk_20.mUnk_0c != 0 && a->mUnk_20.mUnk_8c != 0))) {
                        break;
                    }
                    if (a->mUnk_838->mUnk_25 >= 0 && a->func_020109d8(8 << a->mUnk_838->mUnk_25)) {
                        a->func_v5(8 << a->mUnk_838->mUnk_25, 0);
                        mUnk_134 = 0;
                    } else {
                        mUnk_134 = a->mUnk_838->mUnk_2a;
                    }
                    mUnk_144 = 4;
                case 4:
                    mUnk_134 += a1;
                    if (mUnk_134 <= a->mUnk_838->mUnk_2a ||
                        !((a->mUnk_20.mUnk_0c == 0 && a->mUnk_20.func_ov003_020efebc_inline()) ||
                          (a->mUnk_20.mUnk_0c != 0 && a->mUnk_20.mUnk_8c != 0))) {
                        break;
                    }
                    a->func_v5(1, 0);
                    mUnk_144 = 0;
                    break;
            }
        }
    } else {
        mUnk_134 = 0;
        mUnk_144 = 0;
    }
    if (mUnk_14.mUnk_108->mUnk_134 == 0 && mUnk_14.mUnk_108->mUnk_138 == 0) {
        a->func_02010968(mUnk_14.mUnk_108->mUnk_124);
    }
}

struct Unkov002_020e9fd8Dir {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    Unkov002_020e9fd8Dir(s32 x, s32 y) : mUnk_00(x), mUnk_04(y) {}
};

void CFieldPartnerPokemonState::func_ov002_020e9fd8(struct UnkS32x4 *a1) {
    static Unkov002_020e9fd8Dir data_ov002_021297d0[8] = {
        Unkov002_020e9fd8Dir(0x1000, 0x1000),   Unkov002_020e9fd8Dir(0, 0x1000),
        Unkov002_020e9fd8Dir(-0x1000, 0x1000),  Unkov002_020e9fd8Dir(-0x1000, 0),
        Unkov002_020e9fd8Dir(-0x1000, -0x1000), Unkov002_020e9fd8Dir(0, -0x1000),
        Unkov002_020e9fd8Dir(0x1000, -0x1000),  Unkov002_020e9fd8Dir(0x1000, 0),
    };
    u32 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct UnkS32x2 sp8;

    v10 = 0;
    mUnk_14.mUnk_110.mUnk_00 = v10;
    mUnk_14.mUnk_110.mUnk_04 = v10;
    for (; v10 < 8; v10++) {
        v12 = data_ov002_021297d0[v10].mUnk_00;
        v13 = mUnk_138;
        v14 = (s32) (((s64) v12 * v13 + 0x800) >> 12);
        v15 = data_ov002_021297d0[v10].mUnk_04;
        v16 = mUnk_13c;
        v17 = (s32) (((s64) v15 * v16 + 0x800) >> 12);
        sp8.mUnk_00 = a1->mUnk_00 + v14;
        sp8.mUnk_04 = a1->mUnk_04 + v17;
        if (data_ov002_0212981c.func_ov002_020eaec8((Unk020031ac *) a1, (Unk020031ac *) &sp8, (s32) mUnk_140, 0,
                                (s32) 1) == 0) {
            mUnk_14.mUnk_110.mUnk_00 = v14;
            mUnk_14.mUnk_110.mUnk_04 = v17;
            return;
        }
    }
}

void func_ov002_020ea140(struct Unkov002_020ea140 *a0) {
    a0->mUnk_134 = 0;
    a0->mUnk_144 = 0;
}

UnkStruct_020ea1a0::UnkStruct_020ea1a0() : mUnk_00(0), mUnk_24(0), mUnk_28(0), mUnk_2c(0), mUnk_9d4(0) {}

UnkStruct_020ea1a0::~UnkStruct_020ea1a0() {
    func_ov002_020ea354();
}

void UnkStruct_020ea1a0::func_ov002_020ea29c(CFieldPlayer *a1, CFieldCompanionState *a2) {
    CFieldCompanionState *v1;
    CFieldCompanionState *v2;
    CFieldCompanionState *v3;
    CFieldCompanionState *v4;

    mUnk_00 = a1;
    mUnk_24 = 8;
    MI_CpuFill8(mUnk_04, 0, 0x20);
    if (!a2) {
        mUnk_9d4 = &mUnk_9d8;
    } else {
        mUnk_9d4 = a2;
    }
    v1 = mUnk_9d4;
    v1->func_v0();
    mUnk_9d4->mUnk_14.mUnk_10c = (CFieldActor *) a1;
    mUnk_9d4->mUnk_14.mUnk_108 = a1;
    mUnk_9d4->mUnk_10 = 0x8000;
    v2 = mUnk_9d4;
    v2->mUnk_08 = -0x14000;
    v2->mUnk_0c = -0x10000;
    v3 = mUnk_9d4;
    v3->mUnk_14.mUnk_110.mUnk_00 = 0x14000;
    v3->mUnk_14.mUnk_110.mUnk_04 = -0x6000;
    v4 = mUnk_9d4;
    v4->mUnk_130 = v4->mUnk_130 | 4;
    mUnk_28 = 0;
    mUnk_2c = 0;
}

void UnkStruct_020ea1a0::func_ov002_020ea354() {
    CFieldPokemonState *v1;

    v1 = mUnk_9d4;
    if (v1) {
        v1->func_v2();
    }
    func_ov002_020ea670();
}

void UnkStruct_020ea1a0::func_ov002_020ea380(CFieldActor *a1) {
    if (!a1) {
        return;
    }
    ((CFieldPokemon *) a1)->mUnk_804 = mUnk_9d4;
    ((CFieldPokemon *) a1)->mUnk_824.mUnk_0c = 0x64;
}

void UnkStruct_020ea1a0::func_ov002_020ea39c(CActor *a) {
    CFieldCompanionState *v1 = func_ov002_020ea6c4();
    if (v1 == 0) {
        return;
    }
    v1->func_v0();
    ((CFieldPokemon *) a)->mUnk_804 = (CFieldCompanionState *) v1;
    v1->mUnk_14.mUnk_10c = (CFieldActor *) (mUnk_28 < 2 ? mUnk_00 : (mUnk_04 + mUnk_28)[-2]);
    v1->mUnk_14.mUnk_108 = (CFieldPlayer *) mUnk_00;
    switch (mUnk_28) {
        case 0:
            v1->mUnk_08 = -0x14000;
            v1->mUnk_0c = -0x10000;
            break;
        case 1:
            v1->mUnk_08 = -0x24000;
            v1->mUnk_0c = 0x10000;
            break;
        default:
            v1->mUnk_08 = -0x14000;
            v1->mUnk_0c = 0;
            v1->mUnk_08 = 0;
            v1->mUnk_0c = 0;
            break;
    }
    mUnk_04[mUnk_28] = a;
    mUnk_28++;
    Unk020031acB v2[8] = {Unk020031acB(0xa000, 0x18000),    Unk020031acB(0xa000, -0x24000),
                          Unk020031acB(-0x10000, 0x18000),  Unk020031acB(0x24000, 0x18000),
                          Unk020031acB(-0x1a000, -0x14000), Unk020031acB(0x2e000, -0x14000),
                          Unk020031acB(-0x20000, 0x4000),   Unk020031acB(0x34000, 0x4000)};
    for (u32 i = 1; i < mUnk_28; i++) {
        (((CFieldPokemon *) mUnk_04[i])->mUnk_804)->mUnk_10 = 0x8000;
        v1->mUnk_14.mUnk_110.mUnk_00 = v2[i].mUnk_00;
        v1->mUnk_14.mUnk_110.mUnk_04 = v2[i].mUnk_04;
    }
    data_ov002_0212981c.mUnk_14 = 0;
}

static inline CFieldCompanionState *func_ov002_020ea54c_inline(CFieldPokemon *a0) {
    return a0->mUnk_804;
}

void UnkStruct_020ea1a0::func_ov002_020ea54c(CActor *a1) {
    CFieldPokemon *s = (CFieldPokemon *) a1;
    u32 i;
    for (i = 0; i < mUnk_28; i++) {
        if (mUnk_04[i] == a1) {
            break;
        }
    }
    CFieldCompanionState *p = func_ov002_020ea54c_inline(s);
    if (p != 0) {
        p->func_v2();
        s->mUnk_804 = 0;
    }
    for (s32 j = 0; j < 8; j++) {
        if (&mUnk_34[j] == p) {
            func_ov002_020ea714(&mUnk_34[j]);
            break;
        }
    }
    for (i++; i < mUnk_28; i++) {
        s32 k = i - 1;
        mUnk_04[k] = mUnk_04[i];
        CFieldCompanionState *q = ((CFieldPokemon *) mUnk_04[k])->mUnk_804;
        if (k < 2) {
            if (k == 0) {
                q->mUnk_08 = -0x14000;
                q->mUnk_0c = -0x10000;
            } else {
                q->mUnk_08 = -0x24000;
                q->mUnk_0c = 0x10000;
            }
            q->mUnk_14.mUnk_10c = (CFieldActor *) mUnk_00;
        } else {
            q->mUnk_14.mUnk_10c = (CFieldActor *) mUnk_04[k - 2];
        }
    }
    (mUnk_04 + mUnk_28)[-1] = 0;
    mUnk_28--;
}

void UnkStruct_020ea1a0::func_ov002_020ea670() {
    s32 v2;
    s32 v3;
    CFieldCompanionState *v4;

    CFieldCompanionState *v1 = mUnk_34;
    v2 = 1;
    v3 = 0;
    do {
        if ((mUnk_30 & v2) != 0) {
            v4 = v1;
            v4->func_v2();
        }
        v3++;
        v2 <<= 1;
        v1++;
    } while (v3 < 8);
    mUnk_30 = 0;
    mUnk_28 = 0;
}

CFieldCompanionState *UnkStruct_020ea1a0::func_ov002_020ea6c4() {
    CFieldCompanionState *v1 = 0;
    s32 v2;
    s32 i;
    for (i = 0, v2 = 1; i < 8; i++, v2 <<= 1) {
        if (!(mUnk_30 & v2)) {
            v1 = &mUnk_34[i];
            mUnk_30 |= v2;
            break;
        }
    }
    return v1;
}

s32 UnkStruct_020ea1a0::func_ov002_020ea714(CFieldCompanionState *a1) {
    s32 v2;

    v2 = a1 - mUnk_34;
    if (v2 >= 0 && v2 < 8) {
        mUnk_30 &= ~(1 << v2);
        return 1;
    }
    return 0;
}

