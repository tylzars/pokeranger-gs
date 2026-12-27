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

void CFieldPartnerPokemonState::func_v3(CFieldContext *a1, CFieldPokemon *a2) {
    if (a1->mStateId != 1) {
        return;
    }
    if ((mUnk_130 & 1) == 0) {
        return;
    }
    if (a2->mPokemonId == 0x6b && gSaveData.GetSaveValue_inline()->mShowsPartner != 0) {
        if (mUnk_134 < 0x1fa) {
            mUnk_134 = 0x1fa;
            a2->func_ov002_020fa110();
        }
    } else if (mUnk_144 == 0) {
        mUnk_144 = 1;
    }
    gFieldTouchManage.SetExclusiveTouchable(&a2->mTouchable);
}

void CFieldPartnerPokemonState::func_v4(CFieldContext *a1, CFieldPokemon *a2) {
    if (gFieldTouchManage.mUnk_14 != &a2->mTouchable) {
        return;
    }
    gFieldTouchManage.SetExclusiveTouchable(0);
}

void CFieldPartnerPokemonState::func_v5(CFieldContext *a1, CFieldPokemon *a2) {
    if (gFieldTouchManage.mUnk_14 != &a2->mTouchable) {
        return;
    }
    gFieldTouchManage.SetExclusiveTouchable(0);
}

void CFieldPartnerPokemonState::func_v1(s32 a1, CFieldPokemon *a2) {
    if (mUnk_14.mLeader->mMoveDirection.mX == 0 && mUnk_14.mLeader->mMoveDirection.mY == 0) {
        func_ov002_020e9fd8(mUnk_14.mLeader->GetPosition());
    }
    CFieldCompanionState::func_v1(a1, a2);
    if (a2->func_ov002_020e9be0_inline(4)) {
        return;
    }
    if (mUnk_130 & 1) {
        if (a2->mPokemonId == 107) {
            if (gFieldContext->mStateId == 1) {
                if (mUnk_134 < 0x1fa) {
                    mUnk_134 += a1;
                } else if (a2->mAnimId != 0x80000) {
                    a2->func_v5(0x80000, 0);
                } else if (a2->mAnimPlayer.func_ov003_020efebc_inline()) {
                    a2->func_v5(1, 0);
                    mUnk_134 = 0;
                }
            } else {
                a2->func_v5(1, 0);
                mUnk_134 = 0;
            }
        } else {
            switch (mUnk_144) {
                case 0:
                    break;
                case 1:
                    if (a2->mPokeParam->mStartAnim >= 0 && a2->HasAnim(8 << a2->mPokeParam->mStartAnim)) {
                        a2->func_v5(8 << a2->mPokeParam->mStartAnim, 0);
                        mUnk_134 = 0;
                    } else {
                        mUnk_134 = a2->mPokeParam->mStartFrameCount;
                    }
                    mUnk_144 = 2;
                case 2:
                    mUnk_134 += a1;
                    if (mUnk_134 <= a2->mPokeParam->mStartFrameCount ||
                        !((a2->mAnimPlayer.mLoops == FALSE && a2->mAnimPlayer.func_ov003_020efebc_inline()) ||
                          (a2->mAnimPlayer.mLoops != FALSE && a2->mAnimPlayer.mLooped != FALSE))) {
                        break;
                    }
                    if (a2->mPokeParam->mMainAnim >= 0 && a2->HasAnim(8 << a2->mPokeParam->mMainAnim)) {
                        a2->func_v5(8 << a2->mPokeParam->mMainAnim, 0);
                        mUnk_134 = 0;
                    } else {
                        mUnk_134 = a2->mPokeParam->mMainFrameCount;
                    }
                    a2->func_ov002_020fa110();
                    mUnk_144 = 3;
                case 3:
                    mUnk_134 += a1;
                    if (mUnk_134 <= a2->mPokeParam->mMainFrameCount ||
                        !((a2->mAnimPlayer.mLoops == FALSE && a2->mAnimPlayer.func_ov003_020efebc_inline()) ||
                          (a2->mAnimPlayer.mLoops != FALSE && a2->mAnimPlayer.mLooped != FALSE))) {
                        break;
                    }
                    if (a2->mPokeParam->mEndAnim >= 0 && a2->HasAnim(8 << a2->mPokeParam->mEndAnim)) {
                        a2->func_v5(8 << a2->mPokeParam->mEndAnim, 0);
                        mUnk_134 = 0;
                    } else {
                        mUnk_134 = a2->mPokeParam->mEndFrameCount;
                    }
                    mUnk_144 = 4;
                case 4:
                    mUnk_134 += a1;
                    if (mUnk_134 <= a2->mPokeParam->mEndFrameCount ||
                        !((a2->mAnimPlayer.mLoops == FALSE && a2->mAnimPlayer.func_ov003_020efebc_inline()) ||
                          (a2->mAnimPlayer.mLoops != FALSE && a2->mAnimPlayer.mLooped != FALSE))) {
                        break;
                    }
                    a2->func_v5(1, 0);
                    mUnk_144 = 0;
                    break;
            }
        }
    } else {
        mUnk_134 = 0;
        mUnk_144 = 0;
    }
    if (mUnk_14.mLeader->mMoveDirection.mX == 0 && mUnk_14.mLeader->mMoveDirection.mY == 0) {
        a2->SetFacingAngle(mUnk_14.mLeader->mFacingAngle);
    }
}

struct Unkov002_020e9fd8Dir {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    Unkov002_020e9fd8Dir(s32 x, s32 y) : mUnk_00(x), mUnk_04(y) {}
};

void CFieldPartnerPokemonState::func_ov002_020e9fd8(struct Vec2 *a1) {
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
    Vec2 sp8;

    v10 = 0;
    mUnk_14.mLeaderOffset.mX = v10;
    mUnk_14.mLeaderOffset.mY = v10;
    for (; v10 < 8; v10++) {
        v12 = data_ov002_021297d0[v10].mUnk_00;
        v13 = mUnk_138;
        v14 = FX_Mul(v12, v13);
        v15 = data_ov002_021297d0[v10].mUnk_04;
        v16 = mUnk_13c;
        v17 = FX_Mul(v15, v16);
        sp8.mX = a1->mX + v14;
        sp8.mY = a1->mY + v17;
        if (data_ov002_0212981c.func_ov002_020eaec8(a1, &sp8, mUnk_140, 0, 1) == 0) {
            mUnk_14.mLeaderOffset.mX = v14;
            mUnk_14.mLeaderOffset.mY = v17;
            return;
        }
    }
}

void CFieldPartnerPokemonState::func_ov002_020ea140() {
    mUnk_134 = 0;
    mUnk_144 = 0;
}

FieldCompanionManage::FieldCompanionManage()
    : mLeader(0), mMaxFollowers(0), mFollowerCount(0), mUnk_2c(0), mPartnerState(0) {}

FieldCompanionManage::~FieldCompanionManage() {
    ReleaseStates();
}

void FieldCompanionManage::Init(CFieldPlayer *a1, CFieldCompanionState *a2) {
    CFieldCompanionState *v1;
    CFieldCompanionState *v2;
    CFieldCompanionState *v3;
    CFieldCompanionState *v4;

    mLeader = a1;
    mMaxFollowers = 8;
    MI_CpuFill8(mFollowers, 0, 0x20);
    if (!a2) {
        mPartnerState = &mOwnPartnerState;
    } else {
        mPartnerState = a2;
    }
    v1 = mPartnerState;
    v1->func_v0();
    mPartnerState->mUnk_14.mFollowedActor = a1;
    mPartnerState->mUnk_14.mLeader = a1;
    mPartnerState->mUnk_10 = 0x8000;
    v2 = mPartnerState;
    v2->mUnk_08 = -0x14000;
    v2->mUnk_0c = -0x10000;
    v3 = mPartnerState;
    v3->mUnk_14.mLeaderOffset.mX = 0x14000;
    v3->mUnk_14.mLeaderOffset.mY = -0x6000;
    v4 = mPartnerState;
    v4->mUnk_130 = v4->mUnk_130 | 4;
    mFollowerCount = 0;
    mUnk_2c = 0;
}

void FieldCompanionManage::ReleaseStates() {
    CFieldPokemonState *v1;

    v1 = mPartnerState;
    if (v1) {
        v1->func_v2();
    }
    ReleaseFollowers();
}

void FieldCompanionManage::SetPartner(CFieldPokemon *a1) {
    if (!a1) {
        return;
    }
    a1->mState = mPartnerState;
    a1->mTouchable.mUnk_0c = 0x64;
}

void FieldCompanionManage::AddFollower(CFieldPokemon *a) {
    CFieldCompanionState *v1 = AllocState();
    if (v1 == 0) {
        return;
    }
    v1->func_v0();
    a->mState = v1;
    v1->mUnk_14.mFollowedActor = (CFieldActor *) (mFollowerCount < 2 ? mLeader : (mFollowers + mFollowerCount)[-2]);
    v1->mUnk_14.mLeader = (CFieldPlayer *) mLeader;
    switch (mFollowerCount) {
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
    mFollowers[mFollowerCount] = a;
    mFollowerCount++;
    Unk020031acB v2[8] = {Unk020031acB(0xa000, 0x18000),    Unk020031acB(0xa000, -0x24000),
                          Unk020031acB(-0x10000, 0x18000),  Unk020031acB(0x24000, 0x18000),
                          Unk020031acB(-0x1a000, -0x14000), Unk020031acB(0x2e000, -0x14000),
                          Unk020031acB(-0x20000, 0x4000),   Unk020031acB(0x34000, 0x4000)};
    for (u32 i = 1; i < mFollowerCount; i++) {
        mFollowers[i]->mState->mUnk_10 = 0x8000;
        v1->mUnk_14.mLeaderOffset.mX = v2[i].mX;
        v1->mUnk_14.mLeaderOffset.mY = v2[i].mY;
    }
    data_ov002_0212981c.mUnk_14 = 0;
}

static inline CFieldCompanionState *RemoveFollower_inline(CFieldPokemon *a0) {
    return (CFieldCompanionState *) a0->mState;
}

void FieldCompanionManage::RemoveFollower(CFieldPokemon *a1) {
    CFieldPokemon *s = a1;
    u32 i;
    for (i = 0; i < mFollowerCount; i++) {
        if (mFollowers[i] == a1) {
            break;
        }
    }
    CFieldCompanionState *p = RemoveFollower_inline(s);
    if (p != 0) {
        p->func_v2();
        s->mState = 0;
    }
    for (s32 j = 0; j < 8; j++) {
        if (&mStates[j] == p) {
            FreeState(&mStates[j]);
            break;
        }
    }
    for (i++; i < mFollowerCount; i++) {
        s32 k = i - 1;
        mFollowers[k] = mFollowers[i];
        CFieldCompanionState *q = (CFieldCompanionState *) mFollowers[k]->mState;
        if (k < 2) {
            if (k == 0) {
                q->mUnk_08 = -0x14000;
                q->mUnk_0c = -0x10000;
            } else {
                q->mUnk_08 = -0x24000;
                q->mUnk_0c = 0x10000;
            }
            q->mUnk_14.mFollowedActor = (CFieldActor *) mLeader;
        } else {
            q->mUnk_14.mFollowedActor = mFollowers[k - 2];
        }
    }
    (mFollowers + mFollowerCount)[-1] = 0;
    mFollowerCount--;
}

void FieldCompanionManage::ReleaseFollowers() {
    s32 v2;
    s32 v3;
    CFieldCompanionState *v4;

    CFieldCompanionState *v1 = mStates;
    v2 = 1;
    v3 = 0;
    do {
        if ((mUsedStateMask & v2) != 0) {
            v4 = v1;
            v4->func_v2();
        }
        v3++;
        v2 <<= 1;
        v1++;
    } while (v3 < 8);
    mUsedStateMask = 0;
    mFollowerCount = 0;
}

CFieldCompanionState *FieldCompanionManage::AllocState() {
    CFieldCompanionState *v1 = 0;
    s32 v2;
    s32 i;
    for (i = 0, v2 = 1; i < 8; i++, v2 <<= 1) {
        if (!(mUsedStateMask & v2)) {
            v1 = &mStates[i];
            mUsedStateMask |= v2;
            break;
        }
    }
    return v1;
}

s32 FieldCompanionManage::FreeState(CFieldCompanionState *a1) {
    s32 v2;

    v2 = a1 - mStates;
    if (v2 >= 0 && v2 < 8) {
        mUsedStateMask &= ~(1 << v2);
        return 1;
    }
    return 0;
}
