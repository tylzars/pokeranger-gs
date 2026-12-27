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

BOOL FieldMapCollision::SweepCircleToPoint(struct Vec2 *point, struct Vec2 *center, s32 radius, struct Vec2 *movement,
                                           s32 *outFraction, struct Vec2 *outNormal) {
    s32 negatedY;
    s32 angleIndex;
    s32 normalX;
    s32 normalY;
    s32 moveX;
    s32 moveY;
    struct Vec2 reversed;

    negatedY = -movement->mY;
    reversed.mX = -movement->mX;
    reversed.mY = negatedY;
    if (IntersectCircleFraction(this, point, &reversed, center, radius, outFraction, NULL) != 0) {
        angleIndex = FX_Atan2Idx(center->mY - point->mY, center->mX - point->mX) >> 4 << 1;
        normalX = FX_SinCosTable_[angleIndex + 1];
        normalY = FX_SinCosTable_[angleIndex];
        moveX = movement->mX;
        moveY = movement->mY;
        if (FX_Mul(normalX, moveX) + FX_Mul(normalY, moveY) < -4) {
            if (outNormal) {
                outNormal->mX = normalX;
                outNormal->mY = normalY;
            }
            return TRUE;
        }
    }
    return FALSE;
}

struct Unkov002_020f95cc {
    Unkov002_020f95cc() {}

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

static inline struct Unkov002_020f95cc IntersectCircleFraction_inline(const struct Vec2 *a, s32 b) {
    struct Unkov002_020f95cc c;
    c.mUnk_00 = FX_Mul(a->mX, b);
    c.mUnk_04 = FX_Mul(a->mY, b);
    return c;
}

BOOL IntersectCircleFraction(FieldMapCollision *collision, struct Vec2 *origin, struct Vec2 *direction,
                             struct Vec2 *center, s32 radius, s32 *outFraction, struct Vec2 *outPoint) {
    s32 directionX = direction->mX;
    s32 directionY = direction->mY;
    s32 offsetX = origin->mX - center->mX;
    s32 v4 = origin->mY - center->mY;
    s32 lengthSquared = FX_Mul(directionX, directionX) + FX_Mul(directionY, directionY);
    s32 projection = FX_Mul(offsetX, directionX) + FX_Mul(v4, directionY);
    v4 = FX_Mul(offsetX, offsetX) + FX_Mul(v4, v4) - FX_Mul(radius, radius);
    if (v4 <= 0 || projection <= 0) {
        s32 discriminant = FX_Mul(projection, projection) - FX_Mul(lengthSquared, v4);
        if (discriminant >= 0) {
            s32 fraction = ((s64) (-projection - FX_Sqrt(discriminant)) << 12) / lengthSquared;
            if (fraction < 0) {
                fraction = 0;
            }
            if (fraction <= 0x1000) {
                if (outFraction) {
                    *outFraction = fraction;
                }
                if (outPoint) {
                    struct Unkov002_020f95cc scaled = IntersectCircleFraction_inline(direction, fraction);
                    s32 x = origin->mX + scaled.mUnk_00;
                    s32 y = origin->mY + scaled.mUnk_04;
                    outPoint->mX = x;
                    outPoint->mY = y;
                }
                return TRUE;
            }
        }
    }
    return FALSE;
}

s32 FieldMapCollision::GetCellIndex(s32 cellX, s32 cellY) {
    u32 tableSize;
    s32 index;

    tableSize = mCellTableSize;
    index = (mHashFactorX * cellX + mHashFactorY * cellY) % tableSize;
    if (index < 0) {
        index += tableSize;
    }
    return index;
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
    : mState(NULL), mActionState(POKEMON_ACTION_WAIT), mMoveCommand(1), mMoveSpeed(0x1ccc),
      mTouchRect(func_ov002_020f97d4_inline()), mPokemonId(0), mBehaviorIndex(0), mIsStateSuspended(0),
      mIsPartyMember(0), mIsPartnerShown(1) {
    mTouchable.mListener = this;
    mTouchable.mPriority = 0x2000;
    mFieldFlags |= FIELD_ACTOR_CAN_BE_SHADED;
}

void CFieldPokemon::ResetPokemonFields() {
    UnkS32x4 *clearedRectPointer __attribute__((aligned(4)));
    UnkS32x4 clearedRect;

    mState = NULL;
    mMoveSpeed = 0x1ccc;
    clearedRectPointer = &clearedRect;
    clearedRectPointer->mUnk_00 = 0;
    clearedRectPointer->mUnk_04 = 0;
    clearedRectPointer->mUnk_08 = 0;
    clearedRectPointer->mUnk_0c = 0;
    mTouchRect.mUnk_00 = 0;
    mTouchRect.mUnk_04 = clearedRect.mUnk_04;
    mTouchRect.mUnk_08 = clearedRect.mUnk_08;
    mTouchRect.mUnk_0c = clearedRect.mUnk_0c;
    mPokemonId = 0;
    mActionState = POKEMON_ACTION_WAIT;
    mMoveCommand = 1;
    mIsStateSuspended = 0;
    mBehaviorIndex = 0;
    mIsPartyMember = 0;
    mIsPartnerShown = 1;
    mFieldFlags = mFieldFlags | FIELD_ACTOR_CAN_BE_SHADED;
    mUnk_85e = 0;
    mPokeParam = NULL;
    mShownPosition.mX = 0;
    mShownPosition.mY = 0;
    mShownMoveState = 0;
    mShownMoveFrames = 0;
    mHopPosition.mX = 0;
    mHopPosition.mY = 0;
    mHopXPerFrame = 0;
    mHopYPerFrame = 0;
    mIsStateSuspended = 0;
    mTouchable.mPriority = 0x2000;
}

void CFieldPokemon::Reset() {
    CFieldActor::Reset();
    ResetPokemonFields();
}

void CFieldPokemon::Update(s32 elapsedFrames) {
    CFieldPokemonState *state __attribute__((aligned(4)));
    struct PokeParam *pokeParam;
    s32 actorKind;
    CFieldContext *context;

    state = mState;
    if (state && mIsStateSuspended == 0 && (mLeaveState != FIELD_ACTOR_LEAVE_NONE) == 0) {
        state->Update(elapsedFrames, this);
    }
    CFieldActor::Update(elapsedFrames);
    pokeParam = mPokeParam;
    if (pokeParam && (mLeaveState != FIELD_ACTOR_LEAVE_NONE) == 0) {
        actorKind = pokeParam->mFieldActorKind;
        if (mIsPartyMember != 0 || mIsPartner != 0) {
            switch (actorKind) {
                case 1:
                case 3:
                case 4:
                case 5:
                    actorKind = 0;
                    break;
            }
        }
        switch (actorKind) {
            case 3:
                UpdateFadeMove(elapsedFrames);
                break;
            case 5:
                UpdateAnimMove(elapsedFrames);
                break;
            case 4:
                UpdateStretchMove(elapsedFrames);
                break;
            case 2:
                UpdateHopMove(elapsedFrames);
                break;
            case 1:
                CFieldPokemon::UpdateShownPositionTwin(elapsedFrames);
                break;
            case 0:
            case 6:
            default:
                CFieldPokemon::UpdateShownPosition(elapsedFrames);
                break;
        }
    } else {
        UpdateShownPosition(elapsedFrames);
    }
    if (mIsPartnerShown != 0) {
        context = gFieldContext;
        Vec2 p = *&context->mCamera.mCenter;
        if (AbsValue(p.mX - GetPosition()->mX) < 0xc0000 && AbsValue(p.mY - GetPosition()->mY) < 0xa0000) {
            gFieldTouchManage.Add(&mTouchable, TRUE);
        }
    }
    if (mShadow.mEnabled == 0) {
        return;
    }
    Vec2 off = *GetPosition();
    Vec2 pos;
    off.mX += mAnimPlayer.mOffset.mX;
    off.mY += mAnimPlayer.mOffset.mY;
    pos.mX = off.mX + mShadowOffset.mX;
    pos.mY = off.mY + mShadowOffset.mY;
    mShadow.SetPosition(&pos);
}

void CFieldPokemon::SetTouchRect(s32 centerX, s32 centerY, s32 width, s32 height) {
    mTouchRect.mUnk_00 = (centerX << 12) - ((width << 12) >> 1);
    mTouchRect.mUnk_04 = (centerY << 12) - ((height << 12) >> 1);
    mTouchRect.mUnk_08 = width << 12;
    mTouchRect.mUnk_0c = height << 12;
}

static inline BOOL func_ov002_020f9d40_inline(const UnkS32x4 &a, const struct Vec2 &b) {
    if (b.mX >= a.mUnk_00 && b.mX < a.mUnk_00 + a.mUnk_08 && b.mY >= a.mUnk_04 && b.mY < a.mUnk_04 + a.mUnk_0c) {
        return TRUE;
    }
    return FALSE;
}

s32 CFieldPokemon::IsTouchHit(s32 x, s32 y) {
    UnkS32x4 touchRect = *&mTouchRect;
    s32 height;

    touchRect.mUnk_00 += GetPosition()->mX;
    height = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
    touchRect.mUnk_04 += GetPosition()->mY - height;
    return func_ov002_020f9d40_inline(touchRect, Unk020031acB(x, y));
}

s32 CFieldPokemon::OnTouchPressed(CFieldContext *context, s32 a2, s32 a3) {
    if (mState) {
        mState->OnTouchPress(context, this);
    }
    return 1;
}

s32 CFieldPokemon::OnTouchReleased(CFieldContext *context, s32 a2, s32 a3) {
    if (mState) {
        mState->OnTouchRelease(context, this);
    }
    return 0;
}

void CFieldPokemon::OnTouchExited(CFieldContext *context, s32 a2, s32 a3) {
    if (mState) {
        mState->OnTouchLeave(context, this);
    }
}

void CFieldPokemon::OnCollision(CFieldActor *actor, s32 contactState) {
    if (mState) {
        mState->OnCollision(actor, contactState);
    }
}

extern class FieldEnemyStateManage gFieldEnemyStateManage;

extern class FieldEnemyStateManage gFieldEnemyStateManage;

void CFieldPokemon::SetupAtPosition(s32 x, s32 y, s32 angle, s32 roamX, s32 roamY, struct ActorData *actorData,
                                    s32 animId) {
    CFieldPokemon *pokemon = this;
    struct Vec2 roamCenter;

    pokemon->SetPositionXY(x, y);
    pokemon->SetData(actorData, NULL);
    pokemon->Enable();
    pokemon->SetAnim(animId, 0);
    pokemon->SetFacingAngle(angle);
    roamCenter.mX = roamX;
    roamCenter.mY = roamY;
    pokemon->SetRoamCenter(&roamCenter, 0x10000);
    gFieldEnemyStateManage.AttachState(this);
}

void CFieldPokemon::SetRoamCenter(struct Vec2 *center, s32 radius) {
    s64 radiusSquared;

    radiusSquared = ((s64) radius * radius + 0x800);
    mRoamCenter.mX = center->mX;
    mRoamCenter.mY = center->mY;
    mUnk_7fc = radius;
    mUnk_800 = radiusSquared >> 12;
}

void CFieldPokemon::func_v35(s32 a1) {
    Enable();
}

BOOL CFieldPokemon::func_ov002_020f9f84() {
    CFieldPokemon *pokemon = this;
    CFieldPokemonState *state;

    if (pokemon->mUnk_85e != 0) {
        pokemon->mUnk_85e = 0;
        ShowIconForCode(0);
        state = pokemon->mState;
        if (state) {
            state->Reset();
        }
        pokemon->SetAnim(1, 0);
        pokemon->mMover.StartMoveByFrames_inline();
        return TRUE;
    }
    return FALSE;
}

BOOL CFieldPokemon::func_ov002_020f9ff8() {
    s32 v1;
    CFieldPokemonState *v2;

    v1 = mUnk_85e;
    if (v1 != 0) {
        mUnk_85e = 0;
        ShowIconForCode(0);
        v2 = mState;
        if (v2) {
            v2->Reset();
        }
        SetAnim(1, 0);
        mMover.StartMoveByFrames_inline();
        return TRUE;
    }
    ShowIconForCode(v1);
    return FALSE;
}

BOOL CFieldPokemon::ShowIconForCode(s32 code) {
    switch (code) {
        case 0:
            mIcon.Hide();
            break;
        case 3:
            ShowIcon(1);
            break;
        case 2:
            ShowIcon(3);
            break;
        case 1:
            ShowIcon(2);
            break;
        case 4:
            ShowIcon(2);
            break;
        case 5:
            ShowIcon(0);
            break;
        case 6:
            ShowIcon(0);
            break;
    }
    return TRUE;
}

void CFieldPokemon::ShowIcon(s32 iconKind) {
    if (iconKind == mIcon.mKind) {
        return;
    }
    mIcon.Show(iconKind);
}

void CFieldPokemon::StartPokemonStream() {
    struct PokeParam *pokeParam;

    pokeParam = mPokeParam;
    if (pokeParam == NULL) {
        return;
    }
    gSoundManager.StartStreamTwin(pokeParam->mBrowserNumber, 0x40);
}

void CFieldPokemon::UpdateShownPosition(s32 elapsedFrames) {
    mShownPosition.mX = mMover.mPosition.mX;
    mShownPosition.mY = mMover.mPosition.mY;
}

void CFieldPokemon::UpdateShownPositionTwin(s32 elapsedFrames) {
    mShownPosition.mX = mMover.mPosition.mX;
    mShownPosition.mY = mMover.mPosition.mY;
}

static inline void func_ov002_020fa160_dist(const Vec2 &a, Vec2 b) {
    ComputeApproxLength(a.mX - b.mX, a.mY - b.mY);
}

void CFieldPokemon::UpdateFadeMove(s32 elapsedFrames) {
    Vec2 cur = *&mShownPosition;
    Vec2 target = mMover.mPosition;
    CFieldPlayer *player = gFieldContext->GetPlayer(0);
    func_ov002_020fa160_dist(target, *player->GetPosition());
    switch (mShownMoveState) {
        default:
            mAlpha = 0x1f;
            if (cur.mX != target.mX || cur.mY != target.mY) {
                mShownMoveFrames = 0;
                mShownMoveState = 1;
                return;
            }
            break;
        case 1:
            mShownMoveFrames += elapsedFrames;
            if (mShownMoveFrames >= 0x1e) {
                mAlpha = 0;
                mShownMoveFrames = 0;
                mShownMoveState = 2;
                return;
            }
            mAlpha = (0x1e - mShownMoveFrames) * 31 / 0x1e;
            break;
        case 2:
            mShownPosition.mX = mMover.mPosition.mX;
            mShownPosition.mY = mMover.mPosition.mY;
            mShownMoveFrames = 0;
            mShownMoveState = 3;
            return;
        case 3:
            mShownMoveFrames += elapsedFrames;
            if (mShownMoveFrames >= 0x1e) {
                mAlpha = 0x1f;
                mShownMoveFrames = 0;
                mShownMoveState = 4;
                return;
            }
            mAlpha = mShownMoveFrames * 31 / 0x1e;
            break;
        case 4:
            mAlpha = 0x1f;
            mShownMoveState = 0;
            return;
        case 5:
            break;
    }
}

void CFieldPokemon::UpdateStretchMove(s32 elapsedFrames) {
    Vec2 cur = *&mShownPosition;
    Vec2 target = mMover.mPosition;
    CFieldPlayer *player = gFieldContext->GetPlayer(0);
    func_ov002_020fa160_dist(target, *player->GetPosition());
    switch (mShownMoveState) {
        default:
            mDrawImp.mScaleX = 0x1000;
            mDrawImp.mScaleY = 0x1000;
            if (cur.mX != target.mX || cur.mY != target.mY) {
                mShownMoveFrames = 0;
                mShownMoveState = 1;
                return;
            }
            break;
        case 1:
            mShownMoveFrames += elapsedFrames;
            if (mShownMoveFrames >= 0x14) {
                mAlpha = 0;
                mShownMoveFrames = 0;
                mShownMoveState = 2;
                return;
            }
            {
                s32 y = 4096.0f * (1.0f + 0.05f * mShownMoveFrames);
                s32 x = 4096.0f * (0.05f * (0x14 - mShownMoveFrames));
                mDrawImp.mScaleX = x;
                mDrawImp.mScaleY = y;
            }
            break;
        case 2:
            mShownPosition.mX = mMover.mPosition.mX;
            mShownPosition.mY = mMover.mPosition.mY;
            mShownMoveFrames = 0;
            mShownMoveState = 3;
            mAlpha = 0x1f;
            return;
        case 3:
            mShownMoveFrames += elapsedFrames;
            if (mShownMoveFrames >= 0x14) {
                mDrawImp.mScaleX = 0x1000;
                mDrawImp.mScaleY = 0x1000;
                mShownMoveFrames = 0;
                mShownMoveState = 4;
                return;
            }
            {
                s32 y = 4096.0f * (1.0f + 0.05f * (0x14 - mShownMoveFrames));
                s32 x = 4096.0f * (0.05f * mShownMoveFrames);
                mDrawImp.mScaleX = x;
                mDrawImp.mScaleY = y;
            }
            break;
        case 4:
            mDrawImp.mScaleX = 0x1000;
            mDrawImp.mScaleY = 0x1000;
            mShownMoveState = 0;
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
void CFieldPokemon::UpdateAnimMove(s32 elapsedFrames) {
    CFieldContext *context = gFieldContext;
    Vec2 cur = *&mShownPosition;
    Vec2 dst = mMover.mPosition;
    CFieldPlayer *player = context->GetPlayer(0);
    Vec2 pos = *(player->GetPosition());

    dist020fa5ac(dst, pos);
    switch (mShownMoveState) {
        case 0:
        default:
            if (cur.mX == dst.mX && cur.mY == dst.mY) {
                return;
            }
            mFieldFlags = mFieldFlags | FIELD_ACTOR_ANIM_LOCKED;
            CActor::SetAnim(0x1000000, 1);
            mShownMoveState = 1;
            break;
        case 1:
            if (mAnimId != 0x1000000) {
                mShownMoveState = 2;
            } else if (mAnimPlayer.UpdateAction_inline()) {
                mShownMoveState = 2;
            }
            break;
        case 2:
            *&mShownPosition = mMover.mPosition;
            mFieldFlags = mFieldFlags | FIELD_ACTOR_ANIM_LOCKED;
            CActor::SetAnim(0x4000000, 1);
            mShownMoveState = 3;
            break;
        case 3:
            if (mAnimId != 0x4000000) {
                mShownMoveState = 4;
            } else if (mAnimPlayer.UpdateAction_inline()) {
                mShownMoveState = 4;
            }
            break;
        case 4:
            CActor::SetAnim(1, 1);
            mShownMoveState = 0;
            break;
        case 5:
            break;
    }
}

static inline void moveUnk020031ac(CFieldPokemon *a0, const struct Vec2 &a, const struct Vec2 &b) {
    a0->mHopXPerFrame = (b.mX - a.mX) / 0x20;
    a0->mHopYPerFrame = (b.mY - a.mY) / 0x20;
    a0->mShownMoveState = 1;
    a0->mShownMoveFrames = 0x20;
    a0->mHeightMotion.StartJump(0x14000, 0x20, 0);
    a0->SetFacingAngle(FX_Atan2Idx(a0->mHopYPerFrame, a0->mHopXPerFrame));
    a0->SetFacingMode(0, NULL);
    a0->mFieldFlags = a0->mFieldFlags | FIELD_ACTOR_ANIM_LOCKED;
    a0->CActor::SetAnim(2, 1);
}
void CFieldPokemon::UpdateHopMove(s32 elapsedFrames) {
    struct Vec2 cur = mShownPosition;
    struct Vec2 dst = mMover.mPosition;

    switch (mShownMoveState) {
        default:
            mShownMoveFrames = 0;
            mShownMoveState = 0;
            break;
        case 0:
            if (cur.mX == dst.mX && cur.mY == dst.mY) {
                return;
            }
            mShownMoveFrames += elapsedFrames;
            if (mShownMoveFrames < 0x1e) {
                return;
            }
            mHopPosition.mX = cur.mX;
            mHopPosition.mY = cur.mY;
            moveUnk020031ac(this, cur, dst);
            break;
        case 1:
            mShownMoveFrames -= elapsedFrames;
            mHopPosition.mX += mHopXPerFrame * elapsedFrames;
            mHopPosition.mY += mHopYPerFrame * elapsedFrames;
            *&mShownPosition = *&mHopPosition;
            if (mShownMoveFrames > 0) {
                return;
            }
            {
                s32 dx = (mHopPosition.mX >> 0xc) - (dst.mX >> 0xc);
                s32 dy = (mHopPosition.mY >> 0xc) - (dst.mY >> 0xc);
                if (dx >= -1 && dx <= 1 && dy >= -1 && dy <= 1) {
                    mShownPosition = dst;
                    mShownMoveState = 0;
                    mFieldFlags = mFieldFlags & ~FIELD_ACTOR_ANIM_LOCKED;
                    CActor::SetAnim(1, 0);
                } else {
                    mShownMoveState = 2;
                    mShownMoveFrames = 0xa;
                }
            }
            SetFacingMode(1, NULL);
            break;
        case 2:
            if (mShownMoveFrames <= 0) {
                if (mHopPosition.mX != dst.mX || mHopPosition.mY != dst.mY) {
                    moveUnk020031ac(this, cur, dst);
                } else {
                    mShownMoveFrames = 0xa;
                    mShownMoveState = 0;
                    mFieldFlags = mFieldFlags & ~FIELD_ACTOR_ANIM_LOCKED;
                    CActor::SetAnim(1, 0);
                }
            } else {
                mShownMoveFrames -= elapsedFrames;
            }
            break;
        case 5:
            break;
    }
}

s32 CFieldPokemon::IsMoving() {
    BOOL isMoving;
    BOOL isMoverActive;
    s32 moveState;

    isMoving = TRUE;
    isMoverActive = FALSE;
    if (mMover.mMoveKind != MOVER_KIND_NONE && mMover.mMoveKind != 6) {
        isMoverActive = TRUE;
    }
    if (isMoverActive == 0) {
        moveState = mShownMoveState;
        if (moveState == 0) {
            isMoving = FALSE;
        }
    }
    return isMoving;
}

s32 CFieldPokemon::IsMoveDone() {
    BOOL isMoverDone;

    isMoverDone = mMover.mMoveFrames >= mMover.mMoveFrameCount;
    if (isMoverDone != 0 && mShownMoveState == 0) {
        return 1;
    }
    return 0;
}

void CFieldPokemon::SaveState(struct ActorSaveState *saveState) {
    struct FieldPokemonSaveState *pokemonSaveState;

    pokemonSaveState = (struct FieldPokemonSaveState *) saveState;
    CActor::SaveState(saveState);
    pokemonSaveState->mShownPositionX = mShownPosition.mX;
    pokemonSaveState->mShownPositionY = mShownPosition.mY;
    pokemonSaveState->mShownMoveState = mShownMoveState;
    pokemonSaveState->mShownMoveFrames = mShownMoveFrames;
    pokemonSaveState->mHopPositionX = mHopPosition.mX;
    pokemonSaveState->mHopPositionY = mHopPosition.mY;
    pokemonSaveState->mHopXPerFrame = mHopXPerFrame;
    pokemonSaveState->mHopYPerFrame = mHopYPerFrame;
    pokemonSaveState->mActionState = mActionState;
    pokemonSaveState->mMoveCommand = mMoveCommand;
}

void CFieldPokemon::RestoreState(struct ActorSaveState *saveState) {
    struct FieldPokemonSaveState *pokemonSaveState = (struct FieldPokemonSaveState *) saveState;

    CFieldActor::RestoreState(saveState);
    mShownPosition.mX = pokemonSaveState->mShownPositionX;
    mShownPosition.mY = pokemonSaveState->mShownPositionY;
    mShownMoveState = pokemonSaveState->mShownMoveState;
    mShownMoveFrames = pokemonSaveState->mShownMoveFrames;
    mHopPosition.mX = pokemonSaveState->mHopPositionX;
    mHopPosition.mY = pokemonSaveState->mHopPositionY;
    mHopXPerFrame = pokemonSaveState->mHopXPerFrame;
    mHopYPerFrame = pokemonSaveState->mHopYPerFrame;
    mActionState = pokemonSaveState->mActionState;
    mMoveCommand = pokemonSaveState->mMoveCommand;
    if (mShadow.mEnabled == 0) {
        return;
    }
    Vec2 off = *GetPosition();
    Vec2 pos;
    off.mX += mAnimPlayer.mOffset.mX;
    off.mY += mAnimPlayer.mOffset.mY;
    pos.mX = off.mX + mShadowOffset.mX;
    pos.mY = off.mY + mShadowOffset.mY;
    mShadow.SetPosition(&pos);
}

s32 CFieldPokemon::StartLeavingView(struct Vec2 position) {
    s32 ret = CFieldActor::StartLeavingView(position);
    if (ret == 0) {
        return ret;
    }
    mShownMoveState = 0;
    mShownMoveFrames = 0;
    mAlpha = 0x1f;
    mDrawImp.mScaleX = 0x1000;
    mDrawImp.mScaleY = 0x1000;
    return ret;
}

void CFieldPokemon::SpawnFloorEffect() {
    s32 floorAttribute;
    CMapPlacementDataLayerFloorAttribute *floorLayer;
    struct Vec2 *position;

    floorAttribute = 0;
    floorLayer =
        (CMapPlacementDataLayerFloorAttribute *) gFieldContext->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
    if (floorLayer != NULL) {
        floorAttribute = floorLayer->GetTile(floorLayer->GetTileIndexAtPosition(GetPosition()));
    }
    EnvEffectParams effectParams;
    position = GetPosition();
    effectParams.mPosition.mX = position->mX;
    effectParams.mPosition.mY = position->mY;
    switch (floorAttribute) {
        case 2:
        case 5:
            effectParams.mEffectId = 0x90;
            gEnvEffectManage.SpawnEffect((&effectParams));
            effectParams.mEffectId = 0x91;
            gEnvEffectManage.SpawnEffect((&effectParams));
            break;
        case 1:
            effectParams.mEffectId = 0x8e;
            gEnvEffectManage.SpawnEffect((&effectParams));
            break;
        case 0:
        case 3:
        case 4:
        case 8:
        case 9:
        case 0xb:
            effectParams.mEffectId = 0x8d;
            gEnvEffectManage.SpawnEffect((&effectParams));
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

void CFieldPokemon::SetAnim(s32 animId, s32 a2) {
    if (a2 == 0 && !mIsPartner && !mIsPartyMember && mPokeParam &&
        (mPokeParam->mFieldActorKind == 5 || mPokeParam->mFieldActorKind == 2) && mShownMoveState != 0 &&
        (u32) (animId - 1) <= 1 && mAnimId != 0) {
        return;
    }
    CActor::SetAnim(animId, a2);
}

void CFieldPokemon::SetPositionAndHeight(s32 x, s32 y, s32 height) {
    struct PokeParam *pokeParam;

    CFieldActor::SetPositionAndHeight(x, y, height);
    pokeParam = mPokeParam;
    if (pokeParam && pokeParam->mFieldActorKind == 2 && mShownMoveState != 0) {
        return;
    }
    if (!(pokeParam &&
          !(pokeParam->mFieldActorKind != 5 && pokeParam->mFieldActorKind != 4 && pokeParam->mFieldActorKind != 3) &&
          mShownMoveState != 0) ||
        mIsPartner || mIsPartyMember) {
        mShownPosition.mX = mMover.mPosition.mX;
        mShownPosition.mY = mMover.mPosition.mY;
        mShownMoveState = 0;
    }
    mHopPosition.mX = mShownPosition.mX;
    mHopPosition.mY = mShownPosition.mY;
    mHopXPerFrame = 0;
    mHopYPerFrame = 0;
}

void CFieldPokemon::SetPositionXY(s32 x, s32 y) {
    struct PokeParam *pokeParam;

    CFieldActor::SetPositionXY(x, y);
    pokeParam = mPokeParam;
    if (pokeParam && pokeParam->mFieldActorKind == 2 && mShownMoveState != 0) {
        return;
    }
    if (!(pokeParam &&
          !(pokeParam->mFieldActorKind != 5 && pokeParam->mFieldActorKind != 4 && pokeParam->mFieldActorKind != 3) &&
          mShownMoveState != 0) ||
        mIsPartner || mIsPartyMember) {
        mShownPosition.mX = mMover.mPosition.mX;
        mShownPosition.mY = mMover.mPosition.mY;
        mShownMoveState = 0;
    }
    mHopPosition.mX = mShownPosition.mX;
    mHopPosition.mY = mShownPosition.mY;
    mHopXPerFrame = 0;
    mHopYPerFrame = 0;
}

void CFieldPokemon::SetPosition(struct Vec2 *position) {
    struct PokeParam *pokeParam;

    CFieldActor::SetPosition(position);
    pokeParam = mPokeParam;
    if (pokeParam && pokeParam->mFieldActorKind == 2 && mShownMoveState != 0) {
        return;
    }
    if (!(pokeParam &&
          !(pokeParam->mFieldActorKind != 5 && pokeParam->mFieldActorKind != 4 && pokeParam->mFieldActorKind != 3) &&
          mShownMoveState != 0) ||
        mIsPartner || mIsPartyMember) {
        mShownPosition.mX = mMover.mPosition.mX;
        mShownPosition.mY = mMover.mPosition.mY;
        mShownMoveState = 0;
    }
    mHopPosition.mX = mShownPosition.mX;
    mHopPosition.mY = mShownPosition.mY;
    mHopXPerFrame = 0;
    mHopYPerFrame = 0;
}

void CFieldPokemon::ResetShownPosition() {
    mShownPosition.mX = mMover.mPosition.mX;
    mShownPosition.mY = mMover.mPosition.mY;
    mShownMoveState = 0;
    mHopPosition.mX = mShownPosition.mX;
    mHopPosition.mY = mShownPosition.mY;
    mHopXPerFrame = 0;
    mHopYPerFrame = 0;
    mAlpha = 0x1f;
    mDrawImp.mScaleX = 0x1000;
    mDrawImp.mScaleY = 0x1000;
}

void CFieldPokemon::OnLeaveJump() {
    StartPokemonStream();
}

void CFieldPokemon::SetBehaviorIndex(s32 behaviorIndex) {
    mBehaviorIndex = behaviorIndex;
}
