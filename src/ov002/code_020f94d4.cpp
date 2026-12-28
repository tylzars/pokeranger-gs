#include "main/code_02013730.h"
#include "ov002/code_020f94d4.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02012fe8.h"
#include "fixed_vector_math.h"
#include "fx_mtx44.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02055f40.h"
#include "main/code_02003060.h"
#include "ov002/code_020fa5ac.h"
#include "main/code_0204e55c.h"
#include "main/code_02023108.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02009000.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_0202f9c8.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020e8a64.h"
#include "ov002/code_020f88ac.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_02105590.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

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

struct Vec2WithEmptyConstructor {
    Vec2WithEmptyConstructor() {}

    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

static inline struct Vec2WithEmptyConstructor ScaleVector(const struct Vec2 *vector, s32 scale) {
    struct Vec2WithEmptyConstructor result;
    result.mX = FX_Mul(vector->mX, scale);
    result.mY = FX_Mul(vector->mY, scale);
    return result;
}

BOOL IntersectCircleFraction(FieldMapCollision *collision, struct Vec2 *origin, struct Vec2 *direction,
                             struct Vec2 *center, s32 radius, s32 *outFraction, struct Vec2 *outPoint) {
    s32 directionX = direction->mX;
    s32 directionY = direction->mY;
    s32 offsetX = origin->mX - center->mX;
    s32 offsetYOrTerm = origin->mY - center->mY;
    s32 lengthSquared = FX_Mul(directionX, directionX) + FX_Mul(directionY, directionY);
    s32 projection = FX_Mul(offsetX, directionX) + FX_Mul(offsetYOrTerm, directionY);
    offsetYOrTerm = FX_Mul(offsetX, offsetX) + FX_Mul(offsetYOrTerm, offsetYOrTerm) - FX_Mul(radius, radius);
    if (offsetYOrTerm <= 0 || projection <= 0) {
        s32 discriminant = FX_Mul(projection, projection) - FX_Mul(lengthSquared, offsetYOrTerm);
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
                    struct Vec2WithEmptyConstructor scaled = ScaleVector(direction, fraction);
                    s32 x = origin->mX + scaled.mX;
                    s32 y = origin->mY + scaled.mY;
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

static inline struct RectS32 GetEmptyRect() {
    struct RectS32 rect;
    s32 *words = (s32 *) &rect;

    words[0] = 0;
    words[1] = 0;
    words[2] = 0;
    words[3] = 0;
    return rect;
}

CFieldPokemon::CFieldPokemon()
    : mState(NULL), mActionState(POKEMON_ACTION_WAIT), mMoveCommand(POKEMON_ACTION_WAIT), mMoveSpeed(0x1ccc),
      mTouchRect(GetEmptyRect()), mPokemonId(0), mBehaviorIndex(0), mIsStateSuspended(0), mIsPartyMember(0),
      mIsPartnerShown(1) {
    mTouchable.mListener = this;
    mTouchable.mPriority = 0x2000;
    mFieldFlags |= FIELD_ACTOR_CAN_BE_SHADED;
}

void CFieldPokemon::ResetPokemonFields() {
    RectS32 *clearedRectPointer __attribute__((aligned(4)));
    RectS32 clearedRect;

    mState = NULL;
    mMoveSpeed = 0x1ccc;
    clearedRectPointer = &clearedRect;
    clearedRectPointer->mX = 0;
    clearedRectPointer->mY = 0;
    clearedRectPointer->mWidth = 0;
    clearedRectPointer->mHeight = 0;
    mTouchRect.mX = 0;
    mTouchRect.mY = clearedRect.mY;
    mTouchRect.mWidth = clearedRect.mWidth;
    mTouchRect.mHeight = clearedRect.mHeight;
    mPokemonId = 0;
    mActionState = POKEMON_ACTION_WAIT;
    mMoveCommand = POKEMON_ACTION_WAIT;
    mIsStateSuspended = FALSE;
    mBehaviorIndex = 0;
    mIsPartyMember = FALSE;
    mIsPartnerShown = 1;
    mFieldFlags = mFieldFlags | FIELD_ACTOR_CAN_BE_SHADED;
    mIconCode = 0;
    mPokeParam = NULL;
    mShownPosition.mX = 0;
    mShownPosition.mY = 0;
    mShownMoveState = SHOWN_MOVE_IDLE;
    mShownMoveFrames = 0;
    mHopPosition.mX = 0;
    mHopPosition.mY = 0;
    mHopXPerFrame = 0;
    mHopYPerFrame = 0;
    mIsStateSuspended = FALSE;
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
    if (state && mIsStateSuspended == FALSE && (mLeaveState != FIELD_ACTOR_LEAVE_NONE) == 0) {
        state->Update(elapsedFrames, this);
    }
    CFieldActor::Update(elapsedFrames);
    pokeParam = mPokeParam;
    if (pokeParam && (mLeaveState != FIELD_ACTOR_LEAVE_NONE) == 0) {
        actorKind = pokeParam->mFieldActorKind;
        if (mIsPartyMember != FALSE || mIsPartner != FALSE) {
            switch (actorKind) {
                case FIELD_ACTOR_KIND_ATTACHED_SKILL:
                case FIELD_ACTOR_KIND_FADE:
                case FIELD_ACTOR_KIND_STRETCH:
                case FIELD_ACTOR_KIND_ANIM_MOVE:
                    actorKind = FIELD_ACTOR_KIND_NORMAL;
                    break;
            }
        }
        switch (actorKind) {
            case FIELD_ACTOR_KIND_FADE:
                UpdateFadeMove(elapsedFrames);
                break;
            case FIELD_ACTOR_KIND_ANIM_MOVE:
                UpdateAnimMove(elapsedFrames);
                break;
            case FIELD_ACTOR_KIND_STRETCH:
                UpdateStretchMove(elapsedFrames);
                break;
            case FIELD_ACTOR_KIND_HOP:
                UpdateHopMove(elapsedFrames);
                break;
            case FIELD_ACTOR_KIND_ATTACHED_SKILL:
                CFieldPokemon::UpdateShownPositionTwin(elapsedFrames);
                break;
            case FIELD_ACTOR_KIND_NORMAL:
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
        Vec2 cameraCenter = *&context->mCamera.mCenter;
        if (AbsValue(cameraCenter.mX - GetPosition()->mX) < 0xc0000 &&
            AbsValue(cameraCenter.mY - GetPosition()->mY) < 0xa0000) {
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
    mTouchRect.mX = (centerX << 12) - ((width << 12) >> 1);
    mTouchRect.mY = (centerY << 12) - ((height << 12) >> 1);
    mTouchRect.mWidth = width << 12;
    mTouchRect.mHeight = height << 12;
}

static inline BOOL IsPointInRect(const RectS32 &rect, const struct Vec2 &point) {
    if (point.mX >= rect.mX && point.mX < rect.mX + rect.mWidth && point.mY >= rect.mY &&
        point.mY < rect.mY + rect.mHeight) {
        return TRUE;
    }
    return FALSE;
}

BOOL CFieldPokemon::IsTouchHit(s32 x, s32 y) {
    RectS32 touchRect = *&mTouchRect;
    s32 height;

    touchRect.mX += GetPosition()->mX;
    height = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
    touchRect.mY += GetPosition()->mY - height;
    return IsPointInRect(touchRect, Vec2WithConstructors(x, y));
}

s32 CFieldPokemon::OnTouchPressed(CFieldContext *context, s32 x, s32 y) {
    if (mState) {
        mState->OnTouchPress(context, this);
    }
    return 1;
}

s32 CFieldPokemon::OnTouchReleased(CFieldContext *context, s32 x, s32 y) {
    if (mState) {
        mState->OnTouchRelease(context, this);
    }
    return 0;
}

void CFieldPokemon::OnTouchExited(CFieldContext *context, s32 x, s32 y) {
    if (mState) {
        mState->OnTouchLeave(context, this);
    }
}

void CFieldPokemon::OnCollision(CFieldActor *actor, s32 contactState) {
    if (mState) {
        mState->OnCollision(actor, contactState);
    }
}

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
    mRoamRadius = radius;
    mRoamRadiusSquared = radiusSquared >> 12;
}

void CFieldPokemon::SendShownBits(s32 unused) {
    Enable();
}

BOOL CFieldPokemon::ClearIconCodeIfSet() {
    CFieldPokemon *pokemon = this;
    CFieldPokemonState *state;

    if (pokemon->mIconCode != 0) {
        pokemon->mIconCode = 0;
        ShowIconForCode(0);
        state = pokemon->mState;
        if (state) {
            state->Reset();
        }
        pokemon->SetAnim(1, 0);
        pokemon->mMover.HoldPosition();
        return TRUE;
    }
    return FALSE;
}

BOOL CFieldPokemon::ClearIconCode() {
    s32 iconCode;
    CFieldPokemonState *state;

    iconCode = mIconCode;
    if (iconCode != 0) {
        mIconCode = 0;
        ShowIconForCode(0);
        state = mState;
        if (state) {
            state->Reset();
        }
        SetAnim(1, 0);
        mMover.HoldPosition();
        return TRUE;
    }
    ShowIconForCode(iconCode);
    return FALSE;
}

BOOL CFieldPokemon::ShowIconForCode(s32 code) {
    switch (code) {
        case 0:
            mIcon.Hide();
            break;
        case 3:
            ShowIcon(ACTOR_ICON_WIDE_SWAY);
            break;
        case 2:
            ShowIcon(ACTOR_ICON_DRIFTING_PAIR);
            break;
        case 1:
            ShowIcon(ACTOR_ICON_PULSING_PAIR);
            break;
        case 4:
            ShowIcon(ACTOR_ICON_PULSING_PAIR);
            break;
        case 5:
            ShowIcon(ACTOR_ICON_RISING_SWAY);
            break;
        case 6:
            ShowIcon(ACTOR_ICON_RISING_SWAY);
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

static inline void MeasureDistance(const Vec2 &from, Vec2 to) {
    ComputeApproxLength(from.mX - to.mX, from.mY - to.mY);
}

void CFieldPokemon::UpdateFadeMove(s32 elapsedFrames) {
    Vec2 cur = *&mShownPosition;
    Vec2 target = mMover.mPosition;
    CFieldPlayer *player = gFieldContext->GetPlayer(0);
    MeasureDistance(target, *player->GetPosition());
    switch (mShownMoveState) {
        default:
            mAlpha = 0x1f;
            if (cur.mX != target.mX || cur.mY != target.mY) {
                mShownMoveFrames = 0;
                mShownMoveState = SHOWN_MOVE_OUT;
                return;
            }
            break;
        case SHOWN_MOVE_OUT:
            mShownMoveFrames += elapsedFrames;
            if (mShownMoveFrames >= 0x1e) {
                mAlpha = 0;
                mShownMoveFrames = 0;
                mShownMoveState = SHOWN_MOVE_SWITCH;
                return;
            }
            mAlpha = (0x1e - mShownMoveFrames) * 31 / 0x1e;
            break;
        case SHOWN_MOVE_SWITCH:
            mShownPosition.mX = mMover.mPosition.mX;
            mShownPosition.mY = mMover.mPosition.mY;
            mShownMoveFrames = 0;
            mShownMoveState = SHOWN_MOVE_IN;
            return;
        case SHOWN_MOVE_IN:
            mShownMoveFrames += elapsedFrames;
            if (mShownMoveFrames >= 0x1e) {
                mAlpha = 0x1f;
                mShownMoveFrames = 0;
                mShownMoveState = SHOWN_MOVE_END;
                return;
            }
            mAlpha = mShownMoveFrames * 31 / 0x1e;
            break;
        case SHOWN_MOVE_END:
            mAlpha = 0x1f;
            mShownMoveState = SHOWN_MOVE_IDLE;
            return;
        case 5:
            break;
    }
}

void CFieldPokemon::UpdateStretchMove(s32 elapsedFrames) {
    Vec2 cur = *&mShownPosition;
    Vec2 target = mMover.mPosition;
    CFieldPlayer *player = gFieldContext->GetPlayer(0);
    MeasureDistance(target, *player->GetPosition());
    switch (mShownMoveState) {
        default:
            mDrawImp.mScaleX = 0x1000;
            mDrawImp.mScaleY = 0x1000;
            if (cur.mX != target.mX || cur.mY != target.mY) {
                mShownMoveFrames = 0;
                mShownMoveState = SHOWN_MOVE_OUT;
                return;
            }
            break;
        case SHOWN_MOVE_OUT:
            mShownMoveFrames += elapsedFrames;
            if (mShownMoveFrames >= 0x14) {
                mAlpha = 0;
                mShownMoveFrames = 0;
                mShownMoveState = SHOWN_MOVE_SWITCH;
                return;
            }
            {
                s32 y = 4096.0f * (1.0f + 0.05f * mShownMoveFrames);
                s32 x = 4096.0f * (0.05f * (0x14 - mShownMoveFrames));
                mDrawImp.mScaleX = x;
                mDrawImp.mScaleY = y;
            }
            break;
        case SHOWN_MOVE_SWITCH:
            mShownPosition.mX = mMover.mPosition.mX;
            mShownPosition.mY = mMover.mPosition.mY;
            mShownMoveFrames = 0;
            mShownMoveState = SHOWN_MOVE_IN;
            mAlpha = 0x1f;
            return;
        case SHOWN_MOVE_IN:
            mShownMoveFrames += elapsedFrames;
            if (mShownMoveFrames >= 0x14) {
                mDrawImp.mScaleX = 0x1000;
                mDrawImp.mScaleY = 0x1000;
                mShownMoveFrames = 0;
                mShownMoveState = SHOWN_MOVE_END;
                return;
            }
            {
                s32 y = 4096.0f * (1.0f + 0.05f * (0x14 - mShownMoveFrames));
                s32 x = 4096.0f * (0.05f * mShownMoveFrames);
                mDrawImp.mScaleX = x;
                mDrawImp.mScaleY = y;
            }
            break;
        case SHOWN_MOVE_END:
            mDrawImp.mScaleX = 0x1000;
            mDrawImp.mScaleY = 0x1000;
            mShownMoveState = SHOWN_MOVE_IDLE;
            return;
        case 5:
            break;
    }
}

static inline BOOL IsSameVector(const Vec2 &first, const Vec2 &second) {
    return first.mX == second.mX && first.mY == second.mY;
}
static inline void MeasureDistanceTwin(const Vec2 &from, const Vec2 &to) {
    ComputeApproxLength(from.mX - to.mX, from.mY - to.mY);
}
void CFieldPokemon::UpdateAnimMove(s32 elapsedFrames) {
    CFieldContext *context = gFieldContext;
    Vec2 cur = *&mShownPosition;
    Vec2 dst = mMover.mPosition;
    CFieldPlayer *player = context->GetPlayer(0);
    Vec2 pos = *(player->GetPosition());

    MeasureDistanceTwin(dst, pos);
    switch (mShownMoveState) {
        case SHOWN_MOVE_IDLE:
        default:
            if (cur.mX == dst.mX && cur.mY == dst.mY) {
                return;
            }
            mFieldFlags = mFieldFlags | FIELD_ACTOR_ANIM_LOCKED;
            CActor::SetAnim(0x1000000, 1);
            mShownMoveState = SHOWN_MOVE_OUT;
            break;
        case SHOWN_MOVE_OUT:
            if (mAnimId != 0x1000000) {
                mShownMoveState = SHOWN_MOVE_SWITCH;
            } else if (mAnimPlayer.IsAnimEnded()) {
                mShownMoveState = SHOWN_MOVE_SWITCH;
            }
            break;
        case SHOWN_MOVE_SWITCH:
            *&mShownPosition = mMover.mPosition;
            mFieldFlags = mFieldFlags | FIELD_ACTOR_ANIM_LOCKED;
            CActor::SetAnim(0x4000000, 1);
            mShownMoveState = SHOWN_MOVE_IN;
            break;
        case SHOWN_MOVE_IN:
            if (mAnimId != 0x4000000) {
                mShownMoveState = SHOWN_MOVE_END;
            } else if (mAnimPlayer.IsAnimEnded()) {
                mShownMoveState = SHOWN_MOVE_END;
            }
            break;
        case SHOWN_MOVE_END:
            CActor::SetAnim(1, 1);
            mShownMoveState = SHOWN_MOVE_IDLE;
            break;
        case 5:
            break;
    }
}

static inline void StartHop(CFieldPokemon *pokemon, const struct Vec2 &start, const struct Vec2 &end) {
    pokemon->mHopXPerFrame = (end.mX - start.mX) / 0x20;
    pokemon->mHopYPerFrame = (end.mY - start.mY) / 0x20;
    pokemon->mShownMoveState = SHOWN_MOVE_OUT;
    pokemon->mShownMoveFrames = 0x20;
    pokemon->mHeightMotion.StartJump(0x14000, 0x20, 0);
    pokemon->SetFacingAngle(FX_Atan2Idx(pokemon->mHopYPerFrame, pokemon->mHopXPerFrame));
    pokemon->SetFacingMode(0, NULL);
    pokemon->mFieldFlags = pokemon->mFieldFlags | FIELD_ACTOR_ANIM_LOCKED;
    pokemon->CActor::SetAnim(2, 1);
}
void CFieldPokemon::UpdateHopMove(s32 elapsedFrames) {
    struct Vec2 cur = mShownPosition;
    struct Vec2 dst = mMover.mPosition;

    switch (mShownMoveState) {
        default:
            mShownMoveFrames = 0;
            mShownMoveState = SHOWN_MOVE_IDLE;
            break;
        case SHOWN_MOVE_IDLE:
            if (cur.mX == dst.mX && cur.mY == dst.mY) {
                return;
            }
            mShownMoveFrames += elapsedFrames;
            if (mShownMoveFrames < 0x1e) {
                return;
            }
            mHopPosition.mX = cur.mX;
            mHopPosition.mY = cur.mY;
            StartHop(this, cur, dst);
            break;
        case SHOWN_MOVE_OUT:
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
                    mShownMoveState = SHOWN_MOVE_IDLE;
                    mFieldFlags = mFieldFlags & ~FIELD_ACTOR_ANIM_LOCKED;
                    CActor::SetAnim(1, 0);
                } else {
                    mShownMoveState = SHOWN_MOVE_SWITCH;
                    mShownMoveFrames = 0xa;
                }
            }
            SetFacingMode(1, NULL);
            break;
        case SHOWN_MOVE_SWITCH:
            if (mShownMoveFrames <= 0) {
                if (mHopPosition.mX != dst.mX || mHopPosition.mY != dst.mY) {
                    StartHop(this, cur, dst);
                } else {
                    mShownMoveFrames = 0xa;
                    mShownMoveState = SHOWN_MOVE_IDLE;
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
    if (mMover.mMoveKind != MOVER_KIND_NONE && mMover.mMoveKind != MOVER_KIND_HOLD) {
        isMoverActive = TRUE;
    }
    if (isMoverActive == 0) {
        moveState = mShownMoveState;
        if (moveState == SHOWN_MOVE_IDLE) {
            isMoving = FALSE;
        }
    }
    return isMoving;
}

BOOL CFieldPokemon::IsMoveDone() {
    BOOL isMoverDone;

    isMoverDone = mMover.mMoveFrames >= mMover.mMoveFrameCount;
    if (isMoverDone != 0 && mShownMoveState == SHOWN_MOVE_IDLE) {
        return TRUE;
    }
    return FALSE;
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
    mShownMoveState = SHOWN_MOVE_IDLE;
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
        case FLOOR_TILE_SLIPPERY:
        case 13:
        case FLOOR_TILE_CLIMB:
        case FLOOR_TILE_PUSH_UP:
        case FLOOR_TILE_PUSH_RIGHT:
        case FLOOR_TILE_PUSH_DOWN:
        case FLOOR_TILE_PUSH_LEFT:
        case FLOOR_TILE_PUSH_UP_RIGHT:
        case FLOOR_TILE_PUSH_DOWN_RIGHT:
        case FLOOR_TILE_PUSH_DOWN_LEFT:
        case FLOOR_TILE_PUSH_UP_LEFT:
        case FLOOR_TILE_CARRY_UP:
        case FLOOR_TILE_CARRY_RIGHT:
        case FLOOR_TILE_CARRY_DOWN:
        case FLOOR_TILE_CARRY_LEFT:
        case FLOOR_TILE_CARRY_UP_RIGHT:
        case FLOOR_TILE_CARRY_DOWN_RIGHT:
        case FLOOR_TILE_CARRY_DOWN_LEFT:
        case FLOOR_TILE_CARRY_UP_LEFT:
        case FLOOR_TILE_CLIMB_OTHER:
            break;
    }
}

void CFieldPokemon::SetAnim(s32 animId, s32 restart) {
    if (restart == 0 && !mIsPartner && !mIsPartyMember && mPokeParam &&
        (mPokeParam->mFieldActorKind == FIELD_ACTOR_KIND_ANIM_MOVE ||
         mPokeParam->mFieldActorKind == FIELD_ACTOR_KIND_HOP) &&
        mShownMoveState != SHOWN_MOVE_IDLE && (u32) (animId - 1) <= 1 && mAnimId != 0) {
        return;
    }
    CActor::SetAnim(animId, restart);
}

void CFieldPokemon::SetPositionAndHeight(s32 x, s32 y, s32 height) {
    struct PokeParam *pokeParam;

    CFieldActor::SetPositionAndHeight(x, y, height);
    pokeParam = mPokeParam;
    if (pokeParam && pokeParam->mFieldActorKind == FIELD_ACTOR_KIND_HOP && mShownMoveState != SHOWN_MOVE_IDLE) {
        return;
    }
    if (!(pokeParam &&
          !(pokeParam->mFieldActorKind != FIELD_ACTOR_KIND_ANIM_MOVE &&
            pokeParam->mFieldActorKind != FIELD_ACTOR_KIND_STRETCH &&
            pokeParam->mFieldActorKind != FIELD_ACTOR_KIND_FADE) &&
          mShownMoveState != SHOWN_MOVE_IDLE) ||
        mIsPartner || mIsPartyMember) {
        mShownPosition.mX = mMover.mPosition.mX;
        mShownPosition.mY = mMover.mPosition.mY;
        mShownMoveState = SHOWN_MOVE_IDLE;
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
    if (pokeParam && pokeParam->mFieldActorKind == FIELD_ACTOR_KIND_HOP && mShownMoveState != SHOWN_MOVE_IDLE) {
        return;
    }
    if (!(pokeParam &&
          !(pokeParam->mFieldActorKind != FIELD_ACTOR_KIND_ANIM_MOVE &&
            pokeParam->mFieldActorKind != FIELD_ACTOR_KIND_STRETCH &&
            pokeParam->mFieldActorKind != FIELD_ACTOR_KIND_FADE) &&
          mShownMoveState != SHOWN_MOVE_IDLE) ||
        mIsPartner || mIsPartyMember) {
        mShownPosition.mX = mMover.mPosition.mX;
        mShownPosition.mY = mMover.mPosition.mY;
        mShownMoveState = SHOWN_MOVE_IDLE;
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
    if (pokeParam && pokeParam->mFieldActorKind == FIELD_ACTOR_KIND_HOP && mShownMoveState != SHOWN_MOVE_IDLE) {
        return;
    }
    if (!(pokeParam &&
          !(pokeParam->mFieldActorKind != FIELD_ACTOR_KIND_ANIM_MOVE &&
            pokeParam->mFieldActorKind != FIELD_ACTOR_KIND_STRETCH &&
            pokeParam->mFieldActorKind != FIELD_ACTOR_KIND_FADE) &&
          mShownMoveState != SHOWN_MOVE_IDLE) ||
        mIsPartner || mIsPartyMember) {
        mShownPosition.mX = mMover.mPosition.mX;
        mShownPosition.mY = mMover.mPosition.mY;
        mShownMoveState = SHOWN_MOVE_IDLE;
    }
    mHopPosition.mX = mShownPosition.mX;
    mHopPosition.mY = mShownPosition.mY;
    mHopXPerFrame = 0;
    mHopYPerFrame = 0;
}

void CFieldPokemon::ResetShownPosition() {
    mShownPosition.mX = mMover.mPosition.mX;
    mShownPosition.mY = mMover.mPosition.mY;
    mShownMoveState = SHOWN_MOVE_IDLE;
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
