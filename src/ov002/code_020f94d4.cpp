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

s32 UnkStruct_020f8854::func_ov002_020f94d4(struct Vec2 *a1, struct Vec2 *a2, s32 a3, struct Vec2 *a4, s32 *a5,
                                            struct Vec2 *a6) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Vec2 b12;

    v1 = -a4->mY;
    b12.mX = -a4->mX;
    b12.mY = v1;
    if (func_ov002_020f95cc(this, a1, &b12, a2, a3, a5, 0) != 0) {
        v2 = FX_Atan2Idx(a2->mY - a1->mY, a2->mX - a1->mX) >> 4 << 1;
        v3 = FX_SinCosTable_[v2 + 1];
        v4 = FX_SinCosTable_[v2];
        v5 = a4->mX;
        v6 = a4->mY;
        if (FX_Mul(v3, v5) + FX_Mul(v4, v6) < -4) {
            if (a6) {
                a6->mX = v3;
                a6->mY = v4;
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

static inline struct Unkov002_020f95cc func_ov002_020f95cc_inline(const struct Vec2 *a, s32 b) {
    struct Unkov002_020f95cc c;
    c.mUnk_00 = FX_Mul(a->mX, b);
    c.mUnk_04 = FX_Mul(a->mY, b);
    return c;
}

s32 func_ov002_020f95cc(UnkStruct_020f8854 *a0, struct Vec2 *a1, struct Vec2 *a2, struct Vec2 *a3, s32 a4, s32 *a5,
                        struct Vec2 *a6) {
    s32 v1 = a2->mX;
    s32 v2 = a2->mY;
    s32 v3 = a1->mX - a3->mX;
    s32 v4 = a1->mY - a3->mY;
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
                    s32 x = a1->mX + v9.mUnk_00;
                    s32 y = a1->mY + v9.mUnk_04;
                    a6->mX = x;
                    a6->mY = y;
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
    : mState(0), mUnk_808(1), mUnk_80c(1), mUnk_810(0x1ccc), mUnk_814(func_ov002_020f97d4_inline()), mPokemonId(0),
      mUnk_85f(0), mUnk_860_0(0), mIsPartyMember(0), mIsPartnerShown(1) {
    mTouchable.mUnk_04 = this;
    mTouchable.mUnk_0c = 0x2000;
    mUnk_7dc |= 0x80;
}

void CFieldPokemon::func_ov002_020f99b4() {
    UnkS32x4 *v1 __attribute__((aligned(4)));
    UnkS32x4 sp0;

    mState = 0;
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
    mPokemonId = 0;
    mUnk_808 = 1;
    mUnk_80c = 1;
    mUnk_860_0 = 0;
    mUnk_85f = 0;
    mIsPartyMember = 0;
    mIsPartnerShown = 1;
    mUnk_7dc = mUnk_7dc | 0x80;
    mUnk_85e = 0;
    mPokeParam = 0;
    mUnk_83c.mX = 0;
    mUnk_83c.mY = 0;
    mUnk_844 = 0;
    mUnk_848 = 0;
    mUnk_84c.mX = 0;
    mUnk_84c.mY = 0;
    mUnk_854 = 0;
    mUnk_858 = 0;
    mUnk_860_0 = 0;
    mTouchable.mUnk_0c = 0x2000;
}

void CFieldPokemon::func_v4() {
    CFieldActor::func_v4();
    func_ov002_020f99b4();
}

void CFieldPokemon::func_v2(s32 a1) {
    CFieldPokemonState *v1 __attribute__((aligned(4)));
    struct PokeParam *v2;
    s32 v4;
    CFieldContext *v5;

    v1 = mState;
    if (v1 && mUnk_860_0 == 0 && (mUnk_7e0 != 0) == 0) {
        v1->Update(a1, this);
    }
    CFieldActor::func_v2(a1);
    v2 = mPokeParam;
    if (v2 && (mUnk_7e0 != 0) == 0) {
        v4 = v2->mFieldActorKind;
        if (mIsPartyMember != 0 || mIsPartner != 0) {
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
    if (mIsPartnerShown != 0) {
        v5 = gFieldContext;
        Vec2 p = *&v5->mCamera.mCenter;
        if (AbsValue(p.mX - GetPosition()->mX) < 0xc0000 && AbsValue(p.mY - GetPosition()->mY) < 0xa0000) {
            gFieldTouchManage.Add(&mTouchable, TRUE);
        }
    }
    if (mUnk_5e0.mEnabled == 0) {
        return;
    }
    Vec2 off = *GetPosition();
    Vec2 pos;
    off.mX += mAnimPlayer.mOffset.mX;
    off.mY += mAnimPlayer.mOffset.mY;
    pos.mX = off.mX + mUnk_7cc.mX;
    pos.mY = off.mY + mUnk_7cc.mY;
    mUnk_5e0.SetPosition(&pos);
}

void CFieldPokemon::func_ov002_020f9d0c(s32 b, s32 c, s32 d, s32 e) {
    mUnk_814.mUnk_00 = (b << 12) - ((d << 12) >> 1);
    mUnk_814.mUnk_04 = (c << 12) - ((e << 12) >> 1);
    mUnk_814.mUnk_08 = d << 12;
    mUnk_814.mUnk_0c = e << 12;
}

static inline BOOL func_ov002_020f9d40_inline(const UnkS32x4 &a, const struct Vec2 &b) {
    if (b.mX >= a.mUnk_00 && b.mX < a.mUnk_00 + a.mUnk_08 && b.mY >= a.mUnk_04 && b.mY < a.mUnk_04 + a.mUnk_0c) {
        return TRUE;
    }
    return FALSE;
}

s32 CFieldPokemon::IsTouchHit(s32 a1, s32 a2) {
    UnkS32x4 v1 = *&mUnk_814;
    s32 v2;

    v1.mUnk_00 += GetPosition()->mX;
    v2 = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
    v1.mUnk_04 += GetPosition()->mY - v2;
    return func_ov002_020f9d40_inline(v1, Unk020031acB(a1, a2));
}

s32 CFieldPokemon::OnTouchPressed(CFieldContext *a1, s32 a2, s32 a3) {
    if (mState) {
        mState->OnTouchPress(a1, this);
    }
    return 1;
}

s32 CFieldPokemon::OnTouchReleased(CFieldContext *a1, s32 a2, s32 a3) {
    if (mState) {
        mState->OnTouchRelease(a1, this);
    }
    return 0;
}

void CFieldPokemon::OnTouchExited(CFieldContext *a1, s32 a2, s32 a3) {
    if (mState) {
        mState->OnTouchLeave(a1, this);
    }
}

void CFieldPokemon::OnCollision(CFieldActor *a1, s32 a2) {
    if (mState) {
        mState->OnCollision(a1, a2);
    }
}

extern class FieldEnemyStateManage gFieldEnemyStateManage;

extern class FieldEnemyStateManage gFieldEnemyStateManage;

void CFieldPokemon::func_v34(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, struct ActorData *a6, s32 a7) {
    CFieldPokemon *a0 = this;
    struct Vec2 sp0;

    a0->SetPositionXY(a1, a2);
    a0->SetData(a6, 0);
    a0->Enable();
    a0->func_v5(a7, 0);
    a0->SetFacingAngle(a3);
    sp0.mX = a4;
    sp0.mY = a5;
    a0->func_v37(&sp0, 0x10000);
    gFieldEnemyStateManage.AttachState(this);
}

void CFieldPokemon::func_v37(struct Vec2 *a1, s32 a2) {
    s64 v1;

    v1 = ((s64) a2 * a2 + 0x800);
    mUnk_7f4.mX = a1->mX;
    mUnk_7f4.mY = a1->mY;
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
        v1 = a0->mState;
        if (v1) {
            v1->Reset();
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
        v2 = mState;
        if (v2) {
            v2->Reset();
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
            mUnk_1d8.Hide();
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
    if (a1 == mUnk_1d8.mKind) {
        return;
    }
    mUnk_1d8.Show(a1);
}

void CFieldPokemon::func_ov002_020fa110() {
    struct PokeParam *v1;

    v1 = mPokeParam;
    if (v1 == 0) {
        return;
    }
    gSoundManager.StartStreamTwin(v1->mBrowserNumber, 0x40);
}

void CFieldPokemon::func_ov002_020fa138(s32 a1) {
    mUnk_83c.mX = mMover.mPosition.mX;
    mUnk_83c.mY = mMover.mPosition.mY;
}

void CFieldPokemon::func_ov002_020fa14c(s32 a1) {
    mUnk_83c.mX = mMover.mPosition.mX;
    mUnk_83c.mY = mMover.mPosition.mY;
}

static inline void func_ov002_020fa160_dist(const Vec2 &a, Vec2 b) {
    ComputeApproxLength(a.mX - b.mX, a.mY - b.mY);
}

void CFieldPokemon::func_ov002_020fa160(s32 a1) {
    Vec2 cur = *&mUnk_83c;
    Vec2 target = mMover.mPosition;
    CFieldPlayer *v6 = gFieldContext->GetPlayer(0);
    func_ov002_020fa160_dist(target, *v6->GetPosition());
    switch (mUnk_844) {
        default:
            mAlpha = 0x1f;
            if (cur.mX != target.mX || cur.mY != target.mY) {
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
            mUnk_83c.mX = mMover.mPosition.mX;
            mUnk_83c.mY = mMover.mPosition.mY;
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
    Vec2 cur = *&mUnk_83c;
    Vec2 target = mMover.mPosition;
    CFieldPlayer *v6 = gFieldContext->GetPlayer(0);
    func_ov002_020fa160_dist(target, *v6->GetPosition());
    switch (mUnk_844) {
        default:
            mDrawImp.mScaleX = 0x1000;
            mDrawImp.mScaleY = 0x1000;
            if (cur.mX != target.mX || cur.mY != target.mY) {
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
            mUnk_83c.mX = mMover.mPosition.mX;
            mUnk_83c.mY = mMover.mPosition.mY;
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

static inline BOOL same020fa5ac(const Vec2 &a, const Vec2 &b) {
    return a.mX == b.mX && a.mY == b.mY;
}
static inline void dist020fa5ac(const Vec2 &a, const Vec2 &b) {
    ComputeApproxLength(a.mX - b.mX, a.mY - b.mY);
}
void CFieldPokemon::func_ov002_020fa5ac(s32 a1) {
    CFieldContext *v1 = gFieldContext;
    Vec2 cur = *&mUnk_83c;
    Vec2 dst = mMover.mPosition;
    CFieldPlayer *v6 = v1->GetPlayer(0);
    Vec2 pos = *(v6->GetPosition());

    dist020fa5ac(dst, pos);
    switch (mUnk_844) {
        case 0:
        default:
            if (cur.mX == dst.mX && cur.mY == dst.mY) {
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

static inline void moveUnk020031ac(CFieldPokemon *a0, const struct Vec2 &a, const struct Vec2 &b) {
    a0->mUnk_854 = (b.mX - a.mX) / 0x20;
    a0->mUnk_858 = (b.mY - a.mY) / 0x20;
    a0->mUnk_844 = 1;
    a0->mUnk_848 = 0x20;
    a0->mHeightMotion.StartJump(0x14000, 0x20, 0);
    a0->SetFacingAngle(FX_Atan2Idx(a0->mUnk_858, a0->mUnk_854));
    a0->SetFacingMode(0, 0);
    a0->mUnk_7dc = a0->mUnk_7dc | 4;
    a0->CActor::func_v5(2, 1);
}
void CFieldPokemon::func_ov002_020fa76c(s32 a1) {
    struct Vec2 cur = mUnk_83c;
    struct Vec2 dst = mMover.mPosition;

    switch (mUnk_844) {
        default:
            mUnk_848 = 0;
            mUnk_844 = 0;
            break;
        case 0:
            if (cur.mX == dst.mX && cur.mY == dst.mY) {
                return;
            }
            mUnk_848 += a1;
            if (mUnk_848 < 0x1e) {
                return;
            }
            mUnk_84c.mX = cur.mX;
            mUnk_84c.mY = cur.mY;
            moveUnk020031ac(this, cur, dst);
            break;
        case 1:
            mUnk_848 -= a1;
            mUnk_84c.mX += mUnk_854 * a1;
            mUnk_84c.mY += mUnk_858 * a1;
            *&mUnk_83c = *&mUnk_84c;
            if (mUnk_848 > 0) {
                return;
            }
            {
                s32 dx = (mUnk_84c.mX >> 0xc) - (dst.mX >> 0xc);
                s32 dy = (mUnk_84c.mY >> 0xc) - (dst.mY >> 0xc);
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
                if (mUnk_84c.mX != dst.mX || mUnk_84c.mY != dst.mY) {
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

void CFieldPokemon::SaveState(struct ActorSaveState *a1) {
    struct FieldPokemonSaveState *v1;

    v1 = (struct FieldPokemonSaveState *) a1;
    CActor::SaveState(a1);
    v1->mUnk_88 = mUnk_83c.mX;
    v1->mUnk_8c = mUnk_83c.mY;
    v1->mUnk_90 = mUnk_844;
    v1->mUnk_94 = mUnk_848;
    v1->mUnk_98 = mUnk_84c.mX;
    v1->mUnk_9c = mUnk_84c.mY;
    v1->mUnk_a0 = mUnk_854;
    v1->mUnk_a4 = mUnk_858;
    v1->mUnk_a8 = mUnk_808;
    v1->mUnk_ac = mUnk_80c;
}

void CFieldPokemon::RestoreState(struct ActorSaveState *a1) {
    struct FieldPokemonSaveState *p1 = (struct FieldPokemonSaveState *) a1;

    CFieldActor::RestoreState(a1);
    mUnk_83c.mX = p1->mUnk_88;
    mUnk_83c.mY = p1->mUnk_8c;
    mUnk_844 = p1->mUnk_90;
    mUnk_848 = p1->mUnk_94;
    mUnk_84c.mX = p1->mUnk_98;
    mUnk_84c.mY = p1->mUnk_9c;
    mUnk_854 = p1->mUnk_a0;
    mUnk_858 = p1->mUnk_a4;
    mUnk_808 = p1->mUnk_a8;
    mUnk_80c = p1->mUnk_ac;
    if (mUnk_5e0.mEnabled == 0) {
        return;
    }
    Vec2 off = *GetPosition();
    Vec2 pos;
    off.mX += mAnimPlayer.mOffset.mX;
    off.mY += mAnimPlayer.mOffset.mY;
    pos.mX = off.mX + mUnk_7cc.mX;
    pos.mY = off.mY + mUnk_7cc.mY;
    mUnk_5e0.SetPosition(&pos);
}

s32 CFieldPokemon::func_v22(struct Vec2 a1) {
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
    struct Vec2 *v3;

    v1 = 0;
    v2 = (CMapPlacementDataLayerFloorAttribute *) gFieldContext->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
    if (v2 != 0) {
        v1 = v2->GetTile(v2->GetTileIndexAtPosition(GetPosition()));
    }
    EnvEffectParams b;
    v3 = GetPosition();
    b.mPosition.mX = v3->mX;
    b.mPosition.mY = v3->mY;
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
    if (a2 == 0 && !mIsPartner && !mIsPartyMember && mPokeParam &&
        (mPokeParam->mFieldActorKind == 5 || mPokeParam->mFieldActorKind == 2) && mUnk_844 != 0 &&
        (u32) (a1 - 1) <= 1 && mAnimId != 0) {
        return;
    }
    CActor::func_v5(a1, a2);
}

void CFieldPokemon::SetPositionAndHeight(s32 a1, s32 a2, s32 a3) {
    struct PokeParam *v1;

    CFieldActor::SetPositionAndHeight(a1, a2, a3);
    v1 = mPokeParam;
    if (v1 && v1->mFieldActorKind == 2 && mUnk_844 != 0) {
        return;
    }
    if (!(v1 && !(v1->mFieldActorKind != 5 && v1->mFieldActorKind != 4 && v1->mFieldActorKind != 3) && mUnk_844 != 0) ||
        mIsPartner || mIsPartyMember) {
        mUnk_83c.mX = mMover.mPosition.mX;
        mUnk_83c.mY = mMover.mPosition.mY;
        mUnk_844 = 0;
    }
    mUnk_84c.mX = mUnk_83c.mX;
    mUnk_84c.mY = mUnk_83c.mY;
    mUnk_854 = 0;
    mUnk_858 = 0;
}

void CFieldPokemon::SetPositionXY(s32 a1, s32 a2) {
    struct PokeParam *v1;

    CFieldActor::SetPositionXY(a1, a2);
    v1 = mPokeParam;
    if (v1 && v1->mFieldActorKind == 2 && mUnk_844 != 0) {
        return;
    }
    if (!(v1 && !(v1->mFieldActorKind != 5 && v1->mFieldActorKind != 4 && v1->mFieldActorKind != 3) && mUnk_844 != 0) ||
        mIsPartner || mIsPartyMember) {
        mUnk_83c.mX = mMover.mPosition.mX;
        mUnk_83c.mY = mMover.mPosition.mY;
        mUnk_844 = 0;
    }
    mUnk_84c.mX = mUnk_83c.mX;
    mUnk_84c.mY = mUnk_83c.mY;
    mUnk_854 = 0;
    mUnk_858 = 0;
}

void CFieldPokemon::SetPosition(struct Vec2 *a1) {
    struct PokeParam *v1;

    CFieldActor::SetPosition(a1);
    v1 = mPokeParam;
    if (v1 && v1->mFieldActorKind == 2 && mUnk_844 != 0) {
        return;
    }
    if (!(v1 && !(v1->mFieldActorKind != 5 && v1->mFieldActorKind != 4 && v1->mFieldActorKind != 3) && mUnk_844 != 0) ||
        mIsPartner || mIsPartyMember) {
        mUnk_83c.mX = mMover.mPosition.mX;
        mUnk_83c.mY = mMover.mPosition.mY;
        mUnk_844 = 0;
    }
    mUnk_84c.mX = mUnk_83c.mX;
    mUnk_84c.mY = mUnk_83c.mY;
    mUnk_854 = 0;
    mUnk_858 = 0;
}

void CFieldPokemon::func_ov002_020fb074() {
    mUnk_83c.mX = mMover.mPosition.mX;
    mUnk_83c.mY = mMover.mPosition.mY;
    mUnk_844 = 0;
    mUnk_84c.mX = mUnk_83c.mX;
    mUnk_84c.mY = mUnk_83c.mY;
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
