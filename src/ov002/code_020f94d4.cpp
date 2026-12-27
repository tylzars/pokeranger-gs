#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "ov002/code_020f94d4.h"
#include "ov002/code_020db61c.h"
#include "fixed_arctangent.h"
#include "main/code_02012fe8.h"
#include "fixed_vector_math.h"
#include "fx_mtx44.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0204f230.h"
#include "main/code_02055f40.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_0201071c.h"
#include "ov003/code_020ea688.h"
#include "unk_virtuals.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d6408.h"
#include "main/code_02010000.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02013b3c.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0211e628.h"

s32 UnkStruct_020f8854::func_ov002_020f94d4(struct Unk020031ac *a1, struct Unk020031ac *a2, s32 a3,
                                            struct Unk020031ac *a4, s32 *a5, struct Unk020031ac *a6) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk020031ac b12;

    v1 = -a4->mUnk_04;
    b12.mUnk_00 = -a4->mUnk_00;
    b12.mUnk_04 = v1;
    if (func_ov002_020f95cc(this, a1, &b12, a2, a3, a5, 0) != 0) {
        v2 = FX_Atan2Idx(a2->mUnk_04 - a1->mUnk_04, a2->mUnk_00 - a1->mUnk_00) >> 4 << 1;
        v3 = FX_SinCosTable_[v2 + 1];
        v4 = FX_SinCosTable_[v2];
        v5 = a4->mUnk_00;
        v6 = a4->mUnk_04;
        if (FX_Mul(v3, v5) + FX_Mul(v4, v6) < -4) {
            if (a6) {
                a6->mUnk_00 = v3;
                a6->mUnk_04 = v4;
            }
            return 1;
        }
    }
    return 0;
}

struct Unkov002_020f95cc {
    Unkov002_020f95cc() {}

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

static inline struct Unkov002_020f95cc func_ov002_020f95cc_inline(const struct Unk020031ac *a, s32 b) {
    struct Unkov002_020f95cc c;
    c.mUnk_00 = FX_Mul(a->mUnk_00, b);
    c.mUnk_04 = FX_Mul(a->mUnk_04, b);
    return c;
}

s32 func_ov002_020f95cc(UnkStruct_020f8854 *a0, struct Unk020031ac *a1, struct Unk020031ac *a2, struct Unk020031ac *a3,
                        s32 a4, s32 *a5, struct Unk020031ac *a6) {
    s32 v1 = a2->mUnk_00;
    s32 v2 = a2->mUnk_04;
    s32 v3 = a1->mUnk_00 - a3->mUnk_00;
    s32 v4 = a1->mUnk_04 - a3->mUnk_04;
    s32 v5 = FX_Mul(v1, v1) + FX_Mul(v2, v2);
    s32 v6 = FX_Mul(v3, v1) + FX_Mul(v4, v2);
    v4 = FX_Mul(v3, v3) + FX_Mul(v4, v4) - FX_Mul(a4, a4);
    if (v4 <= 0 || v6 <= 0) {
        s32 v7 = FX_Mul(v6, v6) - FX_Mul(v5, v4);
        if (v7 >= 0) {
            s32 v8 = ((s64) (-v6 - FX_Sqrt(v7)) << 12) / v5;
            if (v8 < 0) {
                v8 = 0;
            }
            if (v8 <= 0x1000) {
                if (a5) {
                    *a5 = v8;
                }
                if (a6) {
                    struct Unkov002_020f95cc v9 = func_ov002_020f95cc_inline(a2, v8);
                    s32 x = a1->mUnk_00 + v9.mUnk_00;
                    s32 y = a1->mUnk_04 + v9.mUnk_04;
                    a6->mUnk_00 = x;
                    a6->mUnk_04 = y;
                }
                return 1;
            }
        }
    }
    return 0;
}

s32 UnkStruct_020f8854::func_ov002_020f97a4(s32 a1, s32 a2) {
    u32 v1;
    s32 v2;

    v1 = mUnk_10;
    v2 = (mUnk_14 * a1 + mUnk_18 * a2) % v1;
    if (v2 < 0) {
        v2 += v1;
    }
    return v2;
}

static inline struct UnkS32x4 func_ov002_020f97d4_inline() {
    struct UnkS32x4 a;
    s32 *b = (s32 *) &a;

    b[0] = 0;
    b[1] = 0;
    b[2] = 0;
    b[3] = 0;
    return a;
}

CFieldPokemon::CFieldPokemon()
    : mUnk_804(0), mUnk_808(1), mUnk_80c(1), mUnk_810(0x1ccc), mUnk_814(func_ov002_020f97d4_inline()), mUnk_85c(0),
      mUnk_85f(0), mUnk_860_0(0), mUnk_860_1(0), mUnk_860_2(1) {
    mUnk_824.mUnk_04 = this;
    mUnk_824.mUnk_0c = 0x2000;
    mUnk_7dc |= 0x80;
}

void CFieldPokemon::func_ov002_020f99b4() {
    UnkS32x4 *v1 __attribute__((aligned(4)));
    UnkS32x4 sp0;

    mUnk_804 = 0;
    mUnk_810 = 0x1ccc;
    v1 = &sp0;
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    mUnk_814.mUnk_00 = 0;
    mUnk_814.mUnk_04 = sp0.mUnk_04;
    mUnk_814.mUnk_08 = sp0.mUnk_08;
    mUnk_814.mUnk_0c = sp0.mUnk_0c;
    mUnk_85c = 0;
    mUnk_808 = 1;
    mUnk_80c = 1;
    mUnk_860_0 = 0;
    mUnk_85f = 0;
    mUnk_860_1 = 0;
    mUnk_860_2 = 1;
    mUnk_7dc = mUnk_7dc | 0x80;
    mUnk_85e = 0;
    mUnk_838 = 0;
    mUnk_83c.mUnk_00 = 0;
    mUnk_83c.mUnk_04 = 0;
    mUnk_844 = 0;
    mUnk_848 = 0;
    mUnk_84c.mUnk_00 = 0;
    mUnk_84c.mUnk_04 = 0;
    mUnk_854 = 0;
    mUnk_858 = 0;
    mUnk_860_0 = 0;
    mUnk_824.mUnk_0c = 0x2000;
}

void CFieldPokemon::func_v4() {
    CFieldActor::func_v4();
    func_ov002_020f99b4();
}

void CFieldPokemon::func_v2(s32 a1) {
    CFieldPokemonState *v1 __attribute__((aligned(4)));
    struct Unk0205f25c *v2;
    s32 v4;
    CFieldContext *v5;

    v1 = mUnk_804;
    if (v1 && mUnk_860_0 == 0 && (mUnk_7e0 != 0) == 0) {
        v1->func_v1(a1, this);
    }
    CFieldActor::func_v2(a1);
    v2 = mUnk_838;
    if (v2 && (mUnk_7e0 != 0) == 0) {
        v4 = v2->mUnk_3f;
        if (mUnk_860_1 != 0 || mUnk_860_3 != 0) {
            switch (v4) {
                case 1:
                case 3:
                case 4:
                case 5:
                    v4 = 0;
                    break;
            }
        }
        switch (v4) {
            case 3:
                func_ov002_020fa160(a1);
                break;
            case 5:
                func_ov002_020fa5ac(a1);
                break;
            case 4:
                func_ov002_020fa338(a1);
                break;
            case 2:
                func_ov002_020fa76c(a1);
                break;
            case 1:
                CFieldPokemon::func_ov002_020fa14c(a1);
                break;
            case 0:
            case 6:
            default:
                CFieldPokemon::func_ov002_020fa138(a1);
                break;
        }
    } else {
        func_ov002_020fa138(a1);
    }
    if (mUnk_860_2 != 0) {
        v5 = data_ov002_021260e0;
        Unk020031ac p = *&v5->mUnk_b0.mUnk_70;
        if (AbsValue(p.mUnk_00 - GetPosition()->mUnk_00) < 0xc0000 &&
            AbsValue(p.mUnk_04 - GetPosition()->mUnk_04) < 0xa0000) {
            data_ov002_021298b0.func_ov002_020ec880(&mUnk_824, 1);
        }
    }
    if (mUnk_5e0.mEnabled == 0) {
        return;
    }
    Unk020031ac off = *GetPosition();
    Unk020031ac pos;
    off.mUnk_00 += mAnimPlayer.mOffset.mUnk_00;
    off.mUnk_04 += mAnimPlayer.mOffset.mUnk_04;
    pos.mUnk_00 = off.mUnk_00 + mUnk_7cc.mUnk_00;
    pos.mUnk_04 = off.mUnk_04 + mUnk_7cc.mUnk_04;
    mUnk_5e0.SetPosition(&pos);
}

void CFieldPokemon::func_ov002_020f9d0c(s32 b, s32 c, s32 d, s32 e) {
    mUnk_814.mUnk_00 = (b << 12) - ((d << 12) >> 1);
    mUnk_814.mUnk_04 = (c << 12) - ((e << 12) >> 1);
    mUnk_814.mUnk_08 = d << 12;
    mUnk_814.mUnk_0c = e << 12;
}

static inline BOOL func_ov002_020f9d40_inline(const UnkS32x4 &a, const struct Unk020031ac &b) {
    if (b.mUnk_00 >= a.mUnk_00 && b.mUnk_00 < a.mUnk_00 + a.mUnk_08 && b.mUnk_04 >= a.mUnk_04 &&
        b.mUnk_04 < a.mUnk_04 + a.mUnk_0c) {
        return TRUE;
    }
    return FALSE;
}

s32 CFieldPokemon::func_v0(s32 a1, s32 a2) {
    UnkS32x4 v1 = *&mUnk_814;
    s32 v2;

    v1.mUnk_00 += GetPosition()->mUnk_00;
    v2 = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
    v1.mUnk_04 += GetPosition()->mUnk_04 - v2;
    return func_ov002_020f9d40_inline(v1, Unk020031acB(a1, a2));
}

s32 CFieldPokemon::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    if (mUnk_804) {
        mUnk_804->func_v3(a1, this);
    }
    return 1;
}

s32 CFieldPokemon::func_v3(CFieldContext *a1, s32 a2, s32 a3) {
    if (mUnk_804) {
        mUnk_804->func_v4(a1, this);
    }
    return 0;
}

void CFieldPokemon::func_v5(CFieldContext *a1, s32 a2, s32 a3) {
    if (mUnk_804) {
        mUnk_804->func_v5(a1, this);
    }
}

void CFieldPokemon::func_v0(CFieldActor *a1, s32 a2) {
    if (mUnk_804) {
        mUnk_804->func_v6(a1, a2);
    }
}

extern class Unkov002_020e8ef8 data_ov002_02129248;

extern class Unkov002_020e8ef8 data_ov002_02129248;

void CFieldPokemon::func_v34(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, struct ActorData *a6, s32 a7) {
    CFieldPokemon *a0 = this;
    struct Unk020031ac sp0;

    a0->SetPositionXY(a1, a2);
    a0->SetData(a6, 0);
    a0->Enable();
    a0->func_v5(a7, 0);
    a0->SetFacingAngle(a3);
    sp0.mUnk_00 = a4;
    sp0.mUnk_04 = a5;
    a0->func_v37(&sp0, 0x10000);
    data_ov002_02129248.func_ov002_020e8f80(this);
}

void CFieldPokemon::func_v37(struct Unk020031ac *a1, s32 a2) {
    s64 v1;

    v1 = ((s64) a2 * a2 + 0x800);
    mUnk_7f4.mUnk_00 = a1->mUnk_00;
    mUnk_7f4.mUnk_04 = a1->mUnk_04;
    mUnk_7fc = a2;
    mUnk_800 = v1 >> 12;
}

void CFieldPokemon::func_v35(s32 a1) {
    Enable();
}

s32 CFieldPokemon::func_ov002_020f9f84() {
    CFieldPokemon *a0 = this;
    CFieldPokemonState *v1;

    if (a0->mUnk_85e != 0) {
        a0->mUnk_85e = 0;
        func_ov002_020fa070(0);
        v1 = a0->mUnk_804;
        if (v1) {
            v1->func_v8();
        }
        a0->func_v5(1, 0);
        a0->mMover.StartMoveByFrames_inline();
        return 1;
    }
    return 0;
}

s32 CFieldPokemon::func_ov002_020f9ff8() {
    s32 v1;
    CFieldPokemonState *v2;

    v1 = mUnk_85e;
    if (v1 != 0) {
        mUnk_85e = 0;
        func_ov002_020fa070(0);
        v2 = mUnk_804;
        if (v2) {
            v2->func_v8();
        }
        func_v5(1, 0);
        mMover.StartMoveByFrames_inline();
        return 1;
    }
    func_ov002_020fa070(v1);
    return 0;
}

s32 CFieldPokemon::func_ov002_020fa070(s32 a1) {
    switch (a1) {
        case 0:
            mUnk_1d8.func_0204f508();
            break;
        case 3:
            func_ov002_020fa0f4(1);
            break;
        case 2:
            func_ov002_020fa0f4(3);
            break;
        case 1:
            func_ov002_020fa0f4(2);
            break;
        case 4:
            func_ov002_020fa0f4(2);
            break;
        case 5:
            func_ov002_020fa0f4(0);
            break;
        case 6:
            func_ov002_020fa0f4(0);
            break;
    }
    return 1;
}

void CFieldPokemon::func_ov002_020fa0f4(s32 a1) {
    if (a1 == mUnk_1d8.mUnk_3b4) {
        return;
    }
    mUnk_1d8.func_0204f3a8(a1);
}

void CFieldPokemon::func_ov002_020fa110() {
    struct Unk0205f25c *v1;

    v1 = mUnk_838;
    if (v1 == 0) {
        return;
    }
    gSoundManager.StartStreamTwin(v1->mUnk_2e, 0x40);
}

void CFieldPokemon::func_ov002_020fa138(s32 a1) {
    mUnk_83c.mUnk_00 = mMover.mPosition.mUnk_00;
    mUnk_83c.mUnk_04 = mMover.mPosition.mUnk_04;
}

void CFieldPokemon::func_ov002_020fa14c(s32 a1) {
    mUnk_83c.mUnk_00 = mMover.mPosition.mUnk_00;
    mUnk_83c.mUnk_04 = mMover.mPosition.mUnk_04;
}

static inline void func_ov002_020fa160_dist(const Unk020031ac &a, Unk020031ac b) {
    ComputeApproxLength(a.mUnk_00 - b.mUnk_00, a.mUnk_04 - b.mUnk_04);
}

void CFieldPokemon::func_ov002_020fa160(s32 a1) {
    Unk020031ac cur = *&mUnk_83c;
    Unk020031ac target = mMover.mPosition;
    CFieldPlayer *v6 = data_ov002_021260e0->func_v11(0);
    func_ov002_020fa160_dist(target, *v6->GetPosition());
    switch (mUnk_844) {
        default:
            mAlpha = 0x1f;
            if (cur.mUnk_00 != target.mUnk_00 || cur.mUnk_04 != target.mUnk_04) {
                mUnk_848 = 0;
                mUnk_844 = 1;
                return;
            }
            break;
        case 1:
            mUnk_848 += a1;
            if (mUnk_848 >= 0x1e) {
                mAlpha = 0;
                mUnk_848 = 0;
                mUnk_844 = 2;
                return;
            }
            mAlpha = (0x1e - mUnk_848) * 31 / 0x1e;
            break;
        case 2:
            mUnk_83c.mUnk_00 = mMover.mPosition.mUnk_00;
            mUnk_83c.mUnk_04 = mMover.mPosition.mUnk_04;
            mUnk_848 = 0;
            mUnk_844 = 3;
            return;
        case 3:
            mUnk_848 += a1;
            if (mUnk_848 >= 0x1e) {
                mAlpha = 0x1f;
                mUnk_848 = 0;
                mUnk_844 = 4;
                return;
            }
            mAlpha = mUnk_848 * 31 / 0x1e;
            break;
        case 4:
            mAlpha = 0x1f;
            mUnk_844 = 0;
            return;
        case 5:
            break;
    }
}

void CFieldPokemon::func_ov002_020fa338(s32 a1) {
    Unk020031ac cur = *&mUnk_83c;
    Unk020031ac target = mMover.mPosition;
    CFieldPlayer *v6 = data_ov002_021260e0->func_v11(0);
    func_ov002_020fa160_dist(target, *v6->GetPosition());
    switch (mUnk_844) {
        default:
            mDrawImp.mScaleX = 0x1000;
            mDrawImp.mScaleY = 0x1000;
            if (cur.mUnk_00 != target.mUnk_00 || cur.mUnk_04 != target.mUnk_04) {
                mUnk_848 = 0;
                mUnk_844 = 1;
                return;
            }
            break;
        case 1:
            mUnk_848 += a1;
            if (mUnk_848 >= 0x14) {
                mAlpha = 0;
                mUnk_848 = 0;
                mUnk_844 = 2;
                return;
            }
            {
                s32 y = 4096.0f * (1.0f + 0.05f * mUnk_848);
                s32 x = 4096.0f * (0.05f * (0x14 - mUnk_848));
                mDrawImp.mScaleX = x;
                mDrawImp.mScaleY = y;
            }
            break;
        case 2:
            mUnk_83c.mUnk_00 = mMover.mPosition.mUnk_00;
            mUnk_83c.mUnk_04 = mMover.mPosition.mUnk_04;
            mUnk_848 = 0;
            mUnk_844 = 3;
            mAlpha = 0x1f;
            return;
        case 3:
            mUnk_848 += a1;
            if (mUnk_848 >= 0x14) {
                mDrawImp.mScaleX = 0x1000;
                mDrawImp.mScaleY = 0x1000;
                mUnk_848 = 0;
                mUnk_844 = 4;
                return;
            }
            {
                s32 y = 4096.0f * (1.0f + 0.05f * (0x14 - mUnk_848));
                s32 x = 4096.0f * (0.05f * mUnk_848);
                mDrawImp.mScaleX = x;
                mDrawImp.mScaleY = y;
            }
            break;
        case 4:
            mDrawImp.mScaleX = 0x1000;
            mDrawImp.mScaleY = 0x1000;
            mUnk_844 = 0;
            return;
        case 5:
            break;
    }
}

static inline BOOL same020fa5ac(const Unk020031ac &a, const Unk020031ac &b) {
    return a.mUnk_00 == b.mUnk_00 && a.mUnk_04 == b.mUnk_04;
}
static inline void dist020fa5ac(const Unk020031ac &a, const Unk020031ac &b) {
    ComputeApproxLength(a.mUnk_00 - b.mUnk_00, a.mUnk_04 - b.mUnk_04);
}
void CFieldPokemon::func_ov002_020fa5ac(s32 a1) {
    CFieldContext *v1 = data_ov002_021260e0;
    Unk020031ac cur = *&mUnk_83c;
    Unk020031ac dst = mMover.mPosition;
    CFieldPlayer *v6 = v1->func_v11(0);
    Unk020031ac pos = *(v6->GetPosition());

    dist020fa5ac(dst, pos);
    switch (mUnk_844) {
        case 0:
        default:
            if (cur.mUnk_00 == dst.mUnk_00 && cur.mUnk_04 == dst.mUnk_04) {
                return;
            }
            mUnk_7dc = mUnk_7dc | 4;
            CActor::func_v5(0x1000000, 1);
            mUnk_844 = 1;
            break;
        case 1:
            if (mAnimId != 0x1000000) {
                mUnk_844 = 2;
            } else if (mAnimPlayer.func_ov003_020efebc_inline()) {
                mUnk_844 = 2;
            }
            break;
        case 2:
            *&mUnk_83c = mMover.mPosition;
            mUnk_7dc = mUnk_7dc | 4;
            CActor::func_v5(0x4000000, 1);
            mUnk_844 = 3;
            break;
        case 3:
            if (mAnimId != 0x4000000) {
                mUnk_844 = 4;
            } else if (mAnimPlayer.func_ov003_020efebc_inline()) {
                mUnk_844 = 4;
            }
            break;
        case 4:
            CActor::func_v5(1, 1);
            mUnk_844 = 0;
            break;
        case 5:
            break;
    }
}

static inline void moveUnk020031ac(CFieldPokemon *a0, const struct Unk020031ac &a, const struct Unk020031ac &b) {
    a0->mUnk_854 = (b.mUnk_00 - a.mUnk_00) / 0x20;
    a0->mUnk_858 = (b.mUnk_04 - a.mUnk_04) / 0x20;
    a0->mUnk_844 = 1;
    a0->mUnk_848 = 0x20;
    a0->mHeightMotion.StartJump(0x14000, 0x20, 0);
    a0->SetFacingAngle(FX_Atan2Idx(a0->mUnk_858, a0->mUnk_854));
    a0->SetFacingMode(0, 0);
    a0->mUnk_7dc = a0->mUnk_7dc | 4;
    a0->CActor::func_v5(2, 1);
}
void CFieldPokemon::func_ov002_020fa76c(s32 a1) {
    struct Unk020031ac cur = mUnk_83c;
    struct Unk020031ac dst = mMover.mPosition;

    switch (mUnk_844) {
        default:
            mUnk_848 = 0;
            mUnk_844 = 0;
            break;
        case 0:
            if (cur.mUnk_00 == dst.mUnk_00 && cur.mUnk_04 == dst.mUnk_04) {
                return;
            }
            mUnk_848 += a1;
            if (mUnk_848 < 0x1e) {
                return;
            }
            mUnk_84c.mUnk_00 = cur.mUnk_00;
            mUnk_84c.mUnk_04 = cur.mUnk_04;
            moveUnk020031ac(this, cur, dst);
            break;
        case 1:
            mUnk_848 -= a1;
            mUnk_84c.mUnk_00 += mUnk_854 * a1;
            mUnk_84c.mUnk_04 += mUnk_858 * a1;
            *&mUnk_83c = *&mUnk_84c;
            if (mUnk_848 > 0) {
                return;
            }
            {
                s32 dx = (mUnk_84c.mUnk_00 >> 0xc) - (dst.mUnk_00 >> 0xc);
                s32 dy = (mUnk_84c.mUnk_04 >> 0xc) - (dst.mUnk_04 >> 0xc);
                if (dx >= -1 && dx <= 1 && dy >= -1 && dy <= 1) {
                    mUnk_83c = dst;
                    mUnk_844 = 0;
                    mUnk_7dc = mUnk_7dc & ~4;
                    CActor::func_v5(1, 0);
                } else {
                    mUnk_844 = 2;
                    mUnk_848 = 0xa;
                }
            }
            SetFacingMode(1, 0);
            break;
        case 2:
            if (mUnk_848 <= 0) {
                if (mUnk_84c.mUnk_00 != dst.mUnk_00 || mUnk_84c.mUnk_04 != dst.mUnk_04) {
                    moveUnk020031ac(this, cur, dst);
                } else {
                    mUnk_848 = 0xa;
                    mUnk_844 = 0;
                    mUnk_7dc = mUnk_7dc & ~4;
                    CActor::func_v5(1, 0);
                }
            } else {
                mUnk_848 -= a1;
            }
            break;
        case 5:
            break;
    }
}

s32 CFieldPokemon::IsMoving() {
    s32 v2;
    s32 v3;
    s32 v4;

    v2 = 1;
    v3 = 0;
    if (mMover.mMoveKind != MOVER_KIND_NONE && mMover.mMoveKind != 6) {
        v3 = 1;
    }
    if (v3 == 0) {
        v4 = mUnk_844;
        if (v4 == 0) {
            v2 = 0;
        }
    }
    return v2;
}

s32 CFieldPokemon::IsMoveDone() {
    s32 v1;

    v1 = mMover.mMoveFrames >= mMover.mMoveFrameCount;
    if (v1 != 0 && mUnk_844 == 0) {
        return 1;
    }
    return 0;
}

void CFieldPokemon::SaveState(struct Unk02010a20T *a1) {
    struct Unkov002_020faaec *v1;

    v1 = (struct Unkov002_020faaec *) a1;
    CActor::SaveState(a1);
    v1->mUnk_88 = mUnk_83c.mUnk_00;
    v1->mUnk_8c = mUnk_83c.mUnk_04;
    v1->mUnk_90 = mUnk_844;
    v1->mUnk_94 = mUnk_848;
    v1->mUnk_98 = mUnk_84c.mUnk_00;
    v1->mUnk_9c = mUnk_84c.mUnk_04;
    v1->mUnk_a0 = mUnk_854;
    v1->mUnk_a4 = mUnk_858;
    v1->mUnk_a8 = mUnk_808;
    v1->mUnk_ac = mUnk_80c;
}

void CFieldPokemon::RestoreState(struct Unk02010a20T *a1) {
    struct Unkov002_020faaec *p1 = (struct Unkov002_020faaec *) a1;

    CFieldActor::RestoreState(a1);
    mUnk_83c.mUnk_00 = p1->mUnk_88;
    mUnk_83c.mUnk_04 = p1->mUnk_8c;
    mUnk_844 = p1->mUnk_90;
    mUnk_848 = p1->mUnk_94;
    mUnk_84c.mUnk_00 = p1->mUnk_98;
    mUnk_84c.mUnk_04 = p1->mUnk_9c;
    mUnk_854 = p1->mUnk_a0;
    mUnk_858 = p1->mUnk_a4;
    mUnk_808 = p1->mUnk_a8;
    mUnk_80c = p1->mUnk_ac;
    if (mUnk_5e0.mEnabled == 0) {
        return;
    }
    Unk020031ac off = *GetPosition();
    Unk020031ac pos;
    off.mUnk_00 += mAnimPlayer.mOffset.mUnk_00;
    off.mUnk_04 += mAnimPlayer.mOffset.mUnk_04;
    pos.mUnk_00 = off.mUnk_00 + mUnk_7cc.mUnk_00;
    pos.mUnk_04 = off.mUnk_04 + mUnk_7cc.mUnk_04;
    mUnk_5e0.SetPosition(&pos);
}

s32 CFieldPokemon::func_v22(struct Unk020031ac a1) {
    s32 ret = CFieldActor::func_v22(a1);
    if (ret == 0) {
        return ret;
    }
    mUnk_844 = 0;
    mUnk_848 = 0;
    mAlpha = 0x1f;
    mDrawImp.mScaleX = 0x1000;
    mDrawImp.mScaleY = 0x1000;
    return ret;
}

void CFieldPokemon::func_v39() {
    s32 v1;
    CMapPlacementDataLayerFloorAttribute *v2;
    struct Unk020031ac *v3;

    v1 = 0;
    v2 = (CMapPlacementDataLayerFloorAttribute *) data_ov002_021260e0->mUnk_1f74.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
    if (v2 != 0) {
        v1 = v2->GetTile(v2->GetTileIndexAtPosition(GetPosition()));
    }
    EnvEffectParams b;
    v3 = GetPosition();
    b.mPosition.mUnk_00 = v3->mUnk_00;
    b.mPosition.mUnk_04 = v3->mUnk_04;
    switch (v1) {
        case 2:
        case 5:
            b.mEffectId = 0x90;
            gEnvEffectManage.SpawnEffect((&b));
            b.mEffectId = 0x91;
            gEnvEffectManage.SpawnEffect((&b));
            break;
        case 1:
            b.mEffectId = 0x8e;
            gEnvEffectManage.SpawnEffect((&b));
            break;
        case 0:
        case 3:
        case 4:
        case 8:
        case 9:
        case 0xb:
            b.mEffectId = 0x8d;
            gEnvEffectManage.SpawnEffect((&b));
            break;
        case 6:
        case 7:
        case 0xa:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
            break;
    }
}

void CFieldPokemon::func_v5(s32 a1, s32 a2) {
    if (a2 == 0 && !mUnk_860_3 && !mUnk_860_1 && mUnk_838 && (mUnk_838->mUnk_3f == 5 || mUnk_838->mUnk_3f == 2) &&
        mUnk_844 != 0 && (u32) (a1 - 1) <= 1 && mAnimId != 0) {
        return;
    }
    CActor::func_v5(a1, a2);
}

void CFieldPokemon::SetPositionAndHeight(s32 a1, s32 a2, s32 a3) {
    struct Unk0205f25c *v1;

    CFieldActor::SetPositionAndHeight(a1, a2, a3);
    v1 = mUnk_838;
    if (v1 && v1->mUnk_3f == 2 && mUnk_844 != 0) {
        return;
    }
    if (!(v1 && !(v1->mUnk_3f != 5 && v1->mUnk_3f != 4 && v1->mUnk_3f != 3) && mUnk_844 != 0) || mUnk_860_3 ||
        mUnk_860_1) {
        mUnk_83c.mUnk_00 = mMover.mPosition.mUnk_00;
        mUnk_83c.mUnk_04 = mMover.mPosition.mUnk_04;
        mUnk_844 = 0;
    }
    mUnk_84c.mUnk_00 = mUnk_83c.mUnk_00;
    mUnk_84c.mUnk_04 = mUnk_83c.mUnk_04;
    mUnk_854 = 0;
    mUnk_858 = 0;
}

void CFieldPokemon::SetPositionXY(s32 a1, s32 a2) {
    struct Unk0205f25c *v1;

    CFieldActor::SetPositionXY(a1, a2);
    v1 = mUnk_838;
    if (v1 && v1->mUnk_3f == 2 && mUnk_844 != 0) {
        return;
    }
    if (!(v1 && !(v1->mUnk_3f != 5 && v1->mUnk_3f != 4 && v1->mUnk_3f != 3) && mUnk_844 != 0) || mUnk_860_3 ||
        mUnk_860_1) {
        mUnk_83c.mUnk_00 = mMover.mPosition.mUnk_00;
        mUnk_83c.mUnk_04 = mMover.mPosition.mUnk_04;
        mUnk_844 = 0;
    }
    mUnk_84c.mUnk_00 = mUnk_83c.mUnk_00;
    mUnk_84c.mUnk_04 = mUnk_83c.mUnk_04;
    mUnk_854 = 0;
    mUnk_858 = 0;
}

void CFieldPokemon::SetPosition(struct Unk020031ac *a1) {
    struct Unk0205f25c *v1;

    CFieldActor::SetPosition(a1);
    v1 = mUnk_838;
    if (v1 && v1->mUnk_3f == 2 && mUnk_844 != 0) {
        return;
    }
    if (!(v1 && !(v1->mUnk_3f != 5 && v1->mUnk_3f != 4 && v1->mUnk_3f != 3) && mUnk_844 != 0) || mUnk_860_3 ||
        mUnk_860_1) {
        mUnk_83c.mUnk_00 = mMover.mPosition.mUnk_00;
        mUnk_83c.mUnk_04 = mMover.mPosition.mUnk_04;
        mUnk_844 = 0;
    }
    mUnk_84c.mUnk_00 = mUnk_83c.mUnk_00;
    mUnk_84c.mUnk_04 = mUnk_83c.mUnk_04;
    mUnk_854 = 0;
    mUnk_858 = 0;
}

void CFieldPokemon::func_ov002_020fb074() {
    mUnk_83c.mUnk_00 = mMover.mPosition.mUnk_00;
    mUnk_83c.mUnk_04 = mMover.mPosition.mUnk_04;
    mUnk_844 = 0;
    mUnk_84c.mUnk_00 = mUnk_83c.mUnk_00;
    mUnk_84c.mUnk_04 = mUnk_83c.mUnk_04;
    mUnk_854 = 0;
    mUnk_858 = 0;
    mAlpha = 0x1f;
    mDrawImp.mScaleX = 0x1000;
    mDrawImp.mScaleY = 0x1000;
}

void CFieldPokemon::func_v23() {
    func_ov002_020fa110();
}

void CFieldPokemon::func_v36(s32 a1) {
    mUnk_85f = a1;
}
