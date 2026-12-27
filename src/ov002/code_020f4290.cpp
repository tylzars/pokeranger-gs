#include "unk_plain_types.h"
#include "ov002/code_020f2f9c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02022000.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "main/code_02003060.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020f22d8.h"
#include "main/code_02023108.h"
#include "code_02070df0.h"
#include "ov002/code_020ee594.h"
#include "main/code_020422a4.h"
#include "main/code_02044308.h"
#include "main/code_02012314.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020ebfe0.h"
#include "code_02070dfc.h"
#include "ov002/code_020d2f50.h"
#include "fx_mtx44.h"
#include "main/code_0201071c.h"
#include "main/code_02041f14.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_0204f230.h"
#include "ov002/code_020f5544.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_0210f240.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_02101bac.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"

CFieldTargetObjectTreasureBox::CFieldTargetObjectTreasureBox() {
    if (mEnabled) {
        mAreaShape.mFlags &= ~FIELD_SHAPE_ENABLED;
    }
    mIsAreaShapeEnabled = 0;
    mHasNothingToTake = TRUE;
    mPokemonId = -1;
    mState = TARGET_STATE_UNSET;
    mIsReached = FALSE;
}

void CFieldTargetObjectTreasureBox::JumpToCommuState(s32 commuState) {
    s32 newState;

    switch (commuState) {
        case TARGET_COMMU_IDLE:
        default:
            newState = TARGET_STATE_IDLE;
            break;
        case TARGET_COMMU_ON:
            newState = TARGET_STATE_ON;
            break;
        case TARGET_COMMU_OFF:
            newState = TARGET_STATE_OFF;
            break;
        case TARGET_COMMU_MATCH_OPEN:
            newState = TREASURE_BOX_STATE_MATCH_OPEN;
            break;
    }
    SetState(newState, -1);
}

void CFieldTargetObjectTreasureBox::Update(s32 frames) {
    CActor::Update(frames);
    UpdateTargetObject(frames);
}

static inline void SetShapeArea(struct RectS32 *rect, s32 *isCapsule, const struct RectS32 &box, BOOL isEllipse) {
    *rect = box;
    *isCapsule = isEllipse;
}
s32 CFieldTargetObjectTreasureBox::UpdateTargetObject(s32 frames) {
    s32 oldState;
    BOOL isTurnOnDone;
    BOOL isTurnOffDone;
    BOOL isMatchOpenDone;

    oldState = mState;
    switch (oldState) {
        case TARGET_STATE_TURNING_ON:
            isTurnOnDone = mAnimPlayer.mCommandPos == NULL;
            if (isTurnOnDone != FALSE) {
                SetState(TARGET_STATE_ON, -1);
            }
            break;
        case TARGET_STATE_TURNING_OFF:
            isTurnOffDone = mAnimPlayer.mCommandPos == NULL;
            if (isTurnOffDone != FALSE) {
                SetState(TARGET_STATE_OFF, -1);
            }
            break;
        case TREASURE_BOX_STATE_MATCH_OPENING:
            isMatchOpenDone = mAnimPlayer.mCommandPos == NULL;
            if (isMatchOpenDone != FALSE) {
                SetState(TREASURE_BOX_STATE_MATCH_OPEN, -1);
            }
            break;
    }
    struct RectS32 box;
    struct TargetObjectParam *size = mParam;
    s32 areaWidth;
    s32 areaHeight;
    s32 y;
    s32 x;
    struct TargetObjectParam *areaParam;
    areaHeight = size->mAreaHeight << 0xc;
    areaWidth = size->mAreaWidth << 0xc;
    y = GetPosition()->mY + (size->mAreaY << 0xc) - (size->mAreaHeight << 0xc) / 2;
    areaParam = mParam;
    x = GetPosition()->mX + (areaParam->mAreaX << 0xc) - (areaParam->mAreaWidth << 0xc) / 2;
    box.mX = x;
    box.mY = y;
    box.mWidth = areaWidth;
    box.mHeight = areaHeight;
    SetShapeArea(&mAreaShape.mRect, &mAreaShape.mIsCapsule, box, areaParam->mIsEllipse);
    SetShapeArea(&mBlockShape.mRect, &mBlockShape.mIsCapsule, box, mParam->mIsEllipse);
    struct Vec2 pos = gFieldContext->mCamera.mCenter;
    if (AbsValue(pos.mX - GetPosition()->mX) < 0xc0000) {
        if (AbsValue(pos.mY - GetPosition()->mY) < 0xa0000) {
            gFieldTouchManage.Add(&mTouchable, TRUE);
        }
    }
    if (oldState != mState) {
        if (mEnabled != 0) {
            mAreaShape.mFlags = mAreaShape.mFlags & ~FIELD_SHAPE_ENABLED;
        }
        mIsAreaShapeEnabled = 0;
        if (mEnabled != 0) {
            mBlockShape.mFlags = mBlockShape.mFlags & ~FIELD_SHAPE_ENABLED;
        }
        mIsBlockShapeEnabled = 0;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectTreasureBox::TurnOn(s32 playerIndex) {
    if (CFieldTargetObject::TurnOn(-1) == 0) {
        return 0;
    }
    StartTreasureEffect(playerIndex);
    return 1;
}

s32 CFieldTargetObjectTreasureBox::OpenByMatchingFieldMove(s32 playerIndex) {
    s32 state;

    state = mState;
    switch (state) {
        case TARGET_STATE_TURNING_OFF:
        case TARGET_STATE_OFF:
        case TREASURE_BOX_STATE_MATCH_OPENING:
        case TREASURE_BOX_STATE_MATCH_OPEN:
            return 0;
    }
    StartTreasureEffect(playerIndex);
    SetState(TREASURE_BOX_STATE_MATCH_OPENING, -1);
    return 1;
}

void CFieldTargetObjectTreasureBox::StartTreasureEffect(s32 playerIndex) {
    CFieldTargetObjectManage *manage;
    CFieldContext *context;
    CCommuDataManager *commuData;
    s32 effectKind;

    CFieldTargetObject *effect;

    commuData = gCommuDataManager;
    context = gFieldContext;
    effectKind = commuData->GetFieldMoveKind((s16) GetPlayer(playerIndex)->mPokemonId) - 1;
    if (effectKind < 0) {
        effectKind = 0;
    }
    manage = ((CCommuContext *) context)->mTreasureEffectManage;
    effect = manage->GetActor(commuData->GetAid());
    effect->SetPosition(GetPosition());
    effect->TurnOn(effectKind);
    if (mEnabled != 0) {
        mAreaShape.mFlags = mAreaShape.mFlags & ~FIELD_SHAPE_ENABLED;
    }
    mIsAreaShapeEnabled = 0;
    if (mEnabled != 0) {
        mBlockShape.mFlags = mBlockShape.mFlags & ~FIELD_SHAPE_ENABLED;
    }
    mIsBlockShapeEnabled = 0;
}

BOOL CFieldTargetObjectTreasureBox::IsOnState(s32 state) {
    switch (state) {
        case TARGET_STATE_ON:
        case TARGET_STATE_OFF:
        case TREASURE_BOX_STATE_MATCH_OPEN:
            return TRUE;
    }
    return FALSE;
}

BOOL CFieldTargetObjectTreasureBox::HasTurnedOn() {
    s32 state;

    state = mState;
    switch (state) {
        case TARGET_STATE_TURNING_ON:
        case TARGET_STATE_ON:
        case TARGET_STATE_TURNING_OFF:
        case TARGET_STATE_OFF:
        case TREASURE_BOX_STATE_MATCH_OPENING:
        case TREASURE_BOX_STATE_MATCH_OPEN:
            return TRUE;
    }
    return FALSE;
}

s32 CFieldTargetObjectTreasureBox::TurnOff(s32 seqArcIndex) {
    if (CFieldTargetObject::TurnOff(-1) != 0) {
        if (mEnabled != 0) {
            mAreaShape.mFlags = mAreaShape.mFlags & ~FIELD_SHAPE_ENABLED;
        }
        mIsAreaShapeEnabled = 0;
        if (mEnabled != 0) {
            mBlockShape.mFlags = mBlockShape.mFlags & ~FIELD_SHAPE_ENABLED;
        }
        mIsBlockShapeEnabled = 0;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectTreasureBox::ResetState(s32 seqArcIndex) {
    if (CFieldTargetObject::ResetState(-1) != 0) {
        if (mEnabled != 0) {
            mAreaShape.mFlags = mAreaShape.mFlags & ~FIELD_SHAPE_ENABLED;
        }
        mIsAreaShapeEnabled = 0;
        if (mEnabled != 0) {
            mBlockShape.mFlags = mBlockShape.mFlags & ~FIELD_SHAPE_ENABLED;
        }
        mIsBlockShapeEnabled = 0;
        return 1;
    }
    return 0;
}

void CFieldTargetObjectTreasureBox::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                         CCommuDataManager *commuData) {
    s32 state;

    state = mState;
    if (state == TARGET_STATE_ON || state == TREASURE_BOX_STATE_MATCH_OPEN) {
        CheckPickUp();
    }
    if (commuState == GetCommuState()) {
        return;
    }
    switch (commuState) {
        case TARGET_COMMU_IDLE:
            ResetState(-1);
            break;
        case TARGET_COMMU_ON:
            if (GetCommuState() == TARGET_COMMU_OFF) {
                return;
            }
            TurnOn(FindClearingCommuPlayer());
            break;
        case TARGET_COMMU_OFF:
            TurnOff(-1);
            break;
        case TARGET_COMMU_MATCH_OPEN:
            if (GetCommuState() == TARGET_COMMU_OFF) {
                return;
            }
            OpenByMatchingFieldMove(FindClearingCommuPlayer());
            break;
    }
}

void CFieldTargetObjectTreasureBox::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    (this)->UpdateState(fieldContext);
}

void CFieldTargetObjectTreasureBox::UpdateState(CFieldContext *context) {
    s32 state;
    s32 playerIndex;
    s32 fieldMoveKind;

    state = mState;
    switch (state) {
        case TARGET_STATE_IDLE:
            if (context->mCommuPlayerManage == NULL) {
                return;
            }
            playerIndex = FindClearingCommuPlayer();
            if (playerIndex == -1) {
                return;
            }
            fieldMoveKind = mPlacementValue4;
            if (fieldMoveKind == -1) {
                fieldMoveKind = 0;
            }
            if (fieldMoveKind != 0 &&
                fieldMoveKind == gCommuDataManager->GetFieldMoveKind((s16) GetPlayer(playerIndex)->mPokemonId)) {
                OpenByMatchingFieldMove(playerIndex);
                return;
            }
            TurnOn(playerIndex);
            break;
        case TARGET_STATE_ON:
        case TREASURE_BOX_STATE_MATCH_OPEN:
            CheckPickUp();
            break;
    }
}

s32 CFieldTargetObjectTreasureBox::SetState(s32 newState, s32 seqArcIndex) {
    s32 fieldMoveKind;
    s32 facingFieldMoveKind;
    u32 unused;
    s32 unusedSecond;
    s32 unusedThird;
    s32 unusedFourth;
    s32 contents;
    s32 contentAnim;

    if (mState != newState) {
        SetFacingAngle(0);
        switch (newState) {
            case TARGET_STATE_IDLE:
                fieldMoveKind = mPlacementValue4;
                if (fieldMoveKind == -1) {
                    fieldMoveKind = 0;
                }
                SetAnim(0x20 << fieldMoveKind, 0);
                break;
            case TARGET_STATE_TURNING_ON:
            case TREASURE_BOX_STATE_MATCH_OPENING:
                if (HasAnim(0x2000) != 0) {
                    SetAnim(0x2000, 0);
                    facingFieldMoveKind = mPlacementValue4;
                    if (facingFieldMoveKind == -1) {
                        facingFieldMoveKind = 0;
                    }
                    SetFacingAngle((u16) ((((u32) (facingFieldMoveKind * 0x2d + 0x5a) % 360) << 16) / 360u));
                } else {
                    SetAnim(0, 0);
                }
                break;
            case TARGET_STATE_ON:
            case TREASURE_BOX_STATE_MATCH_OPEN:
                contents = mPlacementValue5;
                contentAnim = 0;
                switch (contents) {
                    case TREASURE_CONTENTS_TIME_30:
                    case TREASURE_CONTENTS_TIME_60:
                    case TREASURE_CONTENTS_TIME_90:
                        contentAnim = 0x4000;
                        break;
                    case TREASURE_CONTENTS_GAUGE_20:
                    case TREASURE_CONTENTS_GAUGE_40:
                    case TREASURE_CONTENTS_GAUGE_60:
                        contentAnim = 0x8000;
                        break;
                    case TREASURE_CONTENTS_POKEMON:
                        contentAnim = 0x10000;
                        break;
                    case TREASURE_CONTENTS_POKEMON_2:
                        contentAnim = 0x10000;
                        break;
                    case TREASURE_CONTENTS_POKEMON_3:
                        contentAnim = 0x10000;
                        break;
                    case TREASURE_CONTENTS_SPEED_UP:
                        contentAnim = 0x20000;
                        break;
                    case TREASURE_CONTENTS_DAMAGE_CUT:
                        contentAnim = 0x40000;
                        break;
                    case TREASURE_CONTENTS_POWER_UP:
                        contentAnim = 0x80000;
                        break;
                    case TREASURE_CONTENTS_BOOST:
                        contentAnim = 0x100000;
                        break;
                }
                if (contentAnim == 0) {
                    mHasNothingToTake = TRUE;
                    TurnOff(-1);
                } else {
                    SetAnim(contentAnim, 0);
                    if (newState != TARGET_STATE_ON && newState == TREASURE_BOX_STATE_MATCH_OPEN) {
                        SetFacingAngle(0);
                    } else {
                        SetFacingAngle(0x6000);
                    }
                    mHasNothingToTake = FALSE;
                }
                break;
            case TARGET_STATE_TURNING_OFF:
                Disable();
                break;
            case TARGET_STATE_OFF:
                Disable();
                break;
        }
        mState = newState;
        (this)->StartSeqArcByDistance(seqArcIndex);
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectTreasureBox::GetCommuState() {
    s32 state;

    state = mState;
    switch (state) {
        case TARGET_STATE_IDLE:
            return TARGET_COMMU_IDLE;
        case TARGET_STATE_TURNING_ON:
        case TARGET_STATE_ON:
            return TARGET_COMMU_ON;
        case TARGET_STATE_TURNING_OFF:
        case TARGET_STATE_OFF:
            return TARGET_COMMU_OFF;
        case TREASURE_BOX_STATE_MATCH_OPENING:
        case TREASURE_BOX_STATE_MATCH_OPEN:
            return TARGET_COMMU_MATCH_OPEN;
        default:
            return TARGET_COMMU_IDLE;
    }
}

static inline void SubFromVec2(Vec2 &vector, const Vec2 &offset) {
    vector.mX -= offset.mX;
    vector.mY -= offset.mY;
}

static inline BOOL IsTimeUpSignaled() {
    return (gCommuData.mSharedMasks.mSignalBits & 4) != 0;
}

static inline void MarkOwnOpenedBox(u8 boxIndex) {
    gCommuData.mOwnOpenedBoxes |= 1ULL << boxIndex;
}

BOOL CFieldTargetObjectTreasureBox::CheckPickUp() {
    if (mIsReached != FALSE) {
        return FALSE;
    }
    CCommuDataManager *commuData = gCommuDataManager;
    if (IsTimeUpSignaled() || commuData->GetTimeLeft() <= 0) {
        return FALSE;
    }
    CFieldContext *context;
    s32 playerCount;
    s32 offset;
    CActorManage *manage;
    CActor *taker;
    context = (CFieldContext *) gFieldContext;
    manage = context->mCommuPlayerManage;
    taker = context->GetPlayer(-1);
    if (manage != NULL) {
        playerCount = manage->mActorCount;
        s32 startIndex = (commuData->GetTimeLeft() >> 4) % commuData->CountConnected();
        for (offset = 0; offset < playerCount; offset++) {
            s32 index = (offset + startIndex) % playerCount;
            CActor *actor = manage->GetActorTwin(index);
            if (actor != NULL && actor->mEnabled) {
                Vec2 diff = *actor->GetPosition();
                SubFromVec2(diff, *GetPosition());
                if (ComputeApproxLength(diff.mX, diff.mY) <= 0xc000) {
                    taker = actor;
                    mIsReached = TRUE;
                    if (commuData->GetPlayerMode((u8) index) != COMMU_MODE_FIELD) {
                        break;
                    }
                }
            }
        }
    } else {
        Vec2 playerDiff = *context->GetPlayer(-1)->GetPosition();
        SubFromVec2(playerDiff, *GetPosition());
        if (ComputeApproxLength(playerDiff.mX, playerDiff.mY) <= 0xc000) {
            mIsReached = TRUE;
        } else {
            CActor *follower = context->GetCompanions(-1)->mFollowers[0];
            if (follower != NULL && follower->mEnabled) {
                Vec2 followerDiff = *follower->GetPosition();
                SubFromVec2(followerDiff, *GetPosition());
                if (ComputeApproxLength(followerDiff.mX, followerDiff.mY) <= 0xc000) {
                    mIsReached = TRUE;
                }
            }
        }
    }
    if (mIsReached == FALSE) {
        return FALSE;
    }
    BOOL isOwnPlayer = taker == context->GetPlayer(-1);
    switch (mPlacementValue5) {
        case TREASURE_CONTENTS_TIME_30:
        case TREASURE_CONTENTS_TIME_60:
        case TREASURE_CONTENTS_TIME_90:
            if (mHasNothingToTake == FALSE) {
                if (!isOwnPlayer) {
                    mIsReached = FALSE;
                } else {
                    mHasNothingToTake = TRUE;
                    MarkOwnOpenedBox(mObjectId);
                }
            }
            break;
        case TREASURE_CONTENTS_GAUGE_20:
        case TREASURE_CONTENTS_GAUGE_40:
        case TREASURE_CONTENTS_GAUGE_60:
            if (mHasNothingToTake == FALSE) {
                if (!isOwnPlayer) {
                    mIsReached = FALSE;
                } else {
                    mHasNothingToTake = TRUE;
                    MarkOwnOpenedBox(mObjectId);
                }
            }
            break;
        case TREASURE_CONTENTS_POKEMON:
        case TREASURE_CONTENTS_POKEMON_2:
        case TREASURE_CONTENTS_POKEMON_3:
            if (mHasNothingToTake == FALSE) {
                if (!isOwnPlayer) {
                    mIsReached = FALSE;
                } else {
                    mHasNothingToTake = TRUE;
                    MarkOwnOpenedBox(mObjectId);
                }
            }
            break;
        case TREASURE_CONTENTS_SPEED_UP:
        case TREASURE_CONTENTS_DAMAGE_CUT:
        case TREASURE_CONTENTS_POWER_UP:
        case TREASURE_CONTENTS_BOOST:
            if (mHasNothingToTake == FALSE) {
                if (!isOwnPlayer) {
                    mIsReached = FALSE;
                } else {
                    mHasNothingToTake = TRUE;
                    MarkOwnOpenedBox(mObjectId);
                }
            }
            break;
    }
    return TRUE;
}

static inline BOOL HasAnyBitLong(u64 bits, u64 mask) {
    if (mask & bits) {
        return TRUE;
    }
    return FALSE;
}

static inline u8 GetCommuGauge(s32 aid) {
    return gCommuData.mPlayers[aid].mPlayerState.mGauge[0];
}

static inline u8 GetCommuGaugeMax(s32 aid) {
    u8 *gauge = gCommuData.mPlayers[aid].mPlayerState.mGauge;

    return gauge[1];
}

void CFieldTargetObjectTreasureBox::UpdateContents() {
    u32 boxId;
    CCommuContext *context;
    u64 boxBit;
    u64 takenBits;
    u64 *takenPointer;
    CCommuDataManager *commuData;
    boxId = mObjectId & 0xff;
    commuData = gCommuDataManager;
    if (mState == TARGET_STATE_ON || mState == TREASURE_BOX_STATE_MATCH_OPEN) {
        if (HasAnyBitLong(gCommuData.mTakenBoxes, (u64) 1 << boxId)) {
            TurnOff(-1);
        }
    }
    if (!(((s64) 1 << boxId) & gCommuData.mWonBoxes)) {
        return;
    }
    boxBit = (u64) 1 << boxId;
    takenPointer = &gCommuData.mTakenBoxes;
    takenBits = *takenPointer;
    if (HasAnyBitLong(takenBits, boxBit)) {
        return;
    }
    *takenPointer = takenBits | boxBit;
    context = (CCommuContext *) gFieldContext;
    CFieldPlayer *player = context->GetPlayer(-1);
    s32 contents = gCommuData.mBoxContents[boxId];
    switch (contents) {
        case TREASURE_CONTENTS_TIME_30:
        case TREASURE_CONTENTS_TIME_60:
        case TREASURE_CONTENTS_TIME_90:
            player->mIcon.Show(contents * 30 + 300);
            if (context->mCommuUpper != NULL) {
                context->mCommuUpper->mNormalScreen->mMessageBar->RequestMessage(15);
            }
            StartSeqArcByDistance(SE_FLD_FIND_ITEM);
            return;
        case TREASURE_CONTENTS_GAUGE_20:
        case TREASURE_CONTENTS_GAUGE_40:
        case TREASURE_CONTENTS_GAUGE_60: {
            s32 amount = (contents - 3) * 20;
            player->mIcon.Show(amount + 200);
            s32 aid = commuData->GetAid();
            if (GetCommuGauge(aid) < GetCommuGaugeMax(aid)) {
                if (amount + GetCommuGauge(aid) > GetCommuGaugeMax(aid)) {
                    gCommuData.mPlayers[aid].mPlayerState.mGauge[0] = GetCommuGaugeMax(aid);
                } else {
                    gCommuData.mPlayers[aid].mPlayerState.mGauge[0] = amount + GetCommuGauge(aid);
                }
            }
            if (context->mCommuUpper != NULL) {
                context->mCommuUpper->mNormalScreen->mMessageBar->RequestMessage(16);
            }
            StartSeqArcByDistance(SE_FLD_FIND_ITEM);
            return;
        }
        case TREASURE_CONTENTS_POKEMON:
        case TREASURE_CONTENTS_POKEMON_2:
        case TREASURE_CONTENTS_POKEMON_3:
            ((CCommuPlayer *) player)->PrintContentsMessage(CONTENTS_MESSAGE_POKEMON);
            gCommuData.mOwnPokemonIds[gCommuData.mOwnPokemonCount] = mPokemonId;
            gCommuData.mOwnPokemonCount++;
            StartSeqArcByDistance(SE_FLD_FIND_ITEM);
            return;
        case TREASURE_CONTENTS_SPEED_UP:
        case TREASURE_CONTENTS_DAMAGE_CUT:
        case TREASURE_CONTENTS_POWER_UP:
        case TREASURE_CONTENTS_BOOST: {
            s32 iconKind = CONTENTS_MESSAGE_SPEED_UP;
            switch (contents - TREASURE_CONTENTS_SPEED_UP) {
                case 0:
                    iconKind = CONTENTS_MESSAGE_SPEED_UP;
                    break;
                case 1:
                    iconKind = CONTENTS_MESSAGE_DAMAGE_CUT;
                    break;
                case 2:
                    iconKind = CONTENTS_MESSAGE_POWER_UP;
                    break;
                case 3:
                    iconKind = CONTENTS_MESSAGE_BOOST;
                    break;
            }
            ((CCommuPlayer *) player)->PrintContentsMessage(iconKind);
            s32 iconBit = 1 << (contents - TREASURE_CONTENTS_SPEED_UP);
            gCommuData.mIconBits |= (u8) iconBit;
            if (GetCommuState() == TARGET_COMMU_MATCH_OPEN) {
                s32 ownAid = commuData->GetAid();
                struct CommuPlayerState *playerState = &gCommuData.mPlayers[ownAid].mPlayerState;
                u8 area = playerState->mAreaAndIcons & 0xf;
                gCommuData.mPlayerIconBits[ownAid] |= (u8) iconBit;
                gCommuData.mIconAreas[ownAid][contents - TREASURE_CONTENTS_SPEED_UP] = area;
            }
            StartSeqArcByDistance(SE_FLD_FIND_ITEM);
            return;
        }
    }
}

s32 CActor::FindClearingCommuPlayer() {
    u32 index;
    CActorManage *manage;
    CCommuPlayer *player;
    s32 playerState;
    s32 targetId;
    s32 objectId;

    index = 0;
    manage = gFieldContext->mCommuPlayerManage;
    for (; index < manage->mActorCount; index++) {
        player = (CCommuPlayer *) manage->GetActor(index);
        if (player && player->mEnabled != 0) {
            playerState = player->mMoveState;
            if (playerState == PLAYER_MOVE_CLEAR_OBJECT) {
                targetId = player->mClearingObjectId;
                objectId = mObjectId;
                if (targetId == objectId) {
                    return index;
                }
            }
        }
    }
    return -1;
}

s32 CFieldTargetObjectTreasureBox::OnTouchPressed(CFieldContext *context, s32 touchX, s32 touchY) {
    return 0;
}

CFieldTargetObjectTreasureBox::~CFieldTargetObjectTreasureBox() {}
