#include "unk_plain_types.h"
#include "ov003/code_020ebd18.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200e724.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020ea688.h"
#include "ov003/code_020ead48.h"
#include "ov003/code_020eb170.h"
#include "fixed_arctangent.h"
#include "main/code_0201071c.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "unk_virtuals.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020f06f8.h"
#include "main/code_02010668.h"
#include "fx_mtx44.h"

void CapturePartyAssistManage::Update(s32 frames) {
    s32 i;
    CActor *effect;
    struct CapturePartyAssist *assist;
    s32 state;
    CActor *placingActor;
    CActor *droppingActor;
    s32 timer;
    BOOL isLoaded;
    CActor *placeActor;
    BOOL isDone;

    if (SetupEffectActors() == FALSE) {
        return;
    }
    for (i = 0; i < mAssistCount; i++) {
        mAssists[i].Update(frames);
    }
    for (s32 j = 0; j < ASSIST_HIT_EFFECT_COUNT; j++) {
        effect = &mHitEffects[j];
        effect->Update(frames);
    }
    assist = mCurrentAssist;
    if (!assist) {
        return;
    }
    state = mState;
    switch (state) {
        case ASSIST_MANAGE_STATE_PLACING:
            placingActor = mEntryActor;
            placingActor->Update(frames);
            break;
        case ASSIST_MANAGE_STATE_DROPPING:
            UpdateDrop(frames);
            droppingActor = mEntryActor;
            droppingActor->Update(frames);
            timer = mDropTimer;
            if (timer == 0) {
                isLoaded = mCurrentAssist->mLoadState == CAPTURE_PARTY_ASSIST_LOAD_READY;
                if (isLoaded != FALSE) {
                    placeActor = mEntryActor;
                    placeActor->mDrawImp.mScaleX = 0x1000;
                    placeActor->mDrawImp.mScaleY = 0x1000;
                    mCurrentAssist->Enter(this, mPlaceAngle, mEntryActor);
                    mState = ASSIST_MANAGE_STATE_ACTING;
                }
            } else {
                mDropTimer = timer - 1;
            }
            break;
        case ASSIST_MANAGE_STATE_ACTING:
            isDone = assist->mState == CAPTURE_PARTY_ASSIST_STATE_DONE;
            if (isDone != FALSE) {
                mState = ASSIST_MANAGE_STATE_DONE;
            }
            break;
        case ASSIST_MANAGE_STATE_DONE:
            break;
    }
    UpdateShadow(frames);
}

static inline s32 GetAnimHeight_inline(CActor *actor) {
    return actor->mAnimPlayer.mHeight;
}

void CapturePartyAssistManage::UpdateShadow(s32 frames) {
    CapturePartyAssist *assist;
    CActor *shadow;
    s32 state;
    CActor *actor;
    CActor *shownActor;
    CActor *positionActor;
    Vec2 *position;
    s32 x;
    s32 y;
    CActor *placedShadow;
    s32 headroom;
    CActor *scaledShadow;
    s32 baseScale;
    s32 share;
    s32 scale;
    CActor *updatedShadow;
    CActor *hiddenShadow;
    struct Vec2 shadowPos;

    assist = mCurrentAssist;
    if (!assist || !((shadow = mShadow))) {
        return;
    }
    state = mState;
    if (state != ASSIST_MANAGE_STATE_DROPPING && state != ASSIST_MANAGE_STATE_ACTING) {
        return;
    }
    if (state == ASSIST_MANAGE_STATE_DROPPING) {
        actor = mEntryActor;
    } else if (assist->mShowsEntryActor == FALSE) {
        actor = &assist->mActor;
    } else {
        actor = assist->mEntryActor;
        if (!actor) {
            actor = &assist->mActor;
        }
    }
    shownActor = actor;
    shownActor->GetPosition();
    if (actor->mHeightMotion.mBaseHeight + actor->mHeightMotion.mOffset + GetAnimHeight_inline(actor) < 0x60000) {
        positionActor = actor;
        position = positionActor->GetPosition();
        x = position->mX;
        y = position->mY;
        shadowPos.mX = x;
        shadowPos.mY = y;
        shadowPos.mX = x + actor->mAnimPlayer.mOffset.mX;
        shadowPos.mY = y + actor->mAnimPlayer.mOffset.mY;
        placedShadow = mShadow;
        placedShadow->SetPosition(&shadowPos);
        headroom =
            0x60000 - (actor->mHeightMotion.mBaseHeight + actor->mHeightMotion.mOffset + GetAnimHeight_inline(actor));
        baseScale = mCurrentAssist->mPokeParam->mShadowScale * 0x1000 >> 6;
        share = (((s64) headroom * 0x1000) / 0x60000);
        scale = FX_Mul(baseScale, share);
        scaledShadow = mShadow;
        scaledShadow->mDrawImp.mScaleX = scale;
        scaledShadow->mDrawImp.mScaleY = scale;
        updatedShadow = mShadow;
        updatedShadow->Update(frames);
        return;
    }
    hiddenShadow = mShadow;
    hiddenShadow->SetPositionXY(0x200000, 0);
}

void CapturePartyAssistManage::SetPlacePosition(s32 touchX, s32 touchY) {
    s32 angle;
    CActor *nearest;
    Vec2 *position;
    s32 diffY;
    s32 diffX;
    CActor *actor;

    mPlaceX = touchX << 0xc;
    mPlaceY = touchY << 0xc;
    angle = 0;
    nearest = FindNearestPokemonActor(this, this);
    if (nearest) {
        position = nearest->GetPosition();
        mTargetX = position->mX;
        mTargetY = position->mY;
    }
    diffX = mTargetX - mPlaceX;
    diffY = mTargetY - mPlaceY;
    if (diffX != 0 || diffY != 0) {
        angle = FX_Atan2Idx(diffY, diffX);
    }
    mPlaceAngle = angle;
    if (!mCurrentAssist) {
        return;
    }
    actor = mEntryActor;
    actor->SetPositionXY(mPlaceX, mPlaceY);
    mEntryActor->SetFacingAngle(mPlaceAngle);
    mCurrentAssist->SetPosition(this, mPlaceAngle);
}

void CapturePartyAssistManage::StartDrop() {
    mDropTimer = 0x1e;
    mEntryActor->mHeightMotion.mBaseHeight = 0x100000;
    gSoundManager.StartSeqArc(0x124);
}

void CapturePartyAssistManage::UpdateDrop(s32 frames) {
    s32 stretch;
    CActor *actor;
    s32 timer;

    timer = mDropTimer;
    mEntryActor->mHeightMotion.mBaseHeight = timer * (timer * timer) * 0x333;
    actor = mEntryActor;
    stretch = 0xa - mDropTimer;
    if (stretch < 0) {
        stretch = 0;
    }
    actor->mDrawImp.mScaleX = _ffix(_fmul(0x45800000, _fmul(0x3dcccccd, _fflt(stretch))));
    actor->mDrawImp.mScaleY = _ffix(_fmul(0x45800000, _fadd(0x3f800000, _fmul(0x3dcccccd, _fflt(0xa - stretch)))));
}

void CapturePartyAssistManage::Draw() {
    s32 i;
    CActor *effect;
    CapturePartyAssist *assist;
    s32 state;
    CActor *placingActor;
    CActor *droppingActor;
    CActor *droppingShadow;
    CActor *actingShadow;

    CActor *cursor = &mHitEffects[0];
    i = 0;
    do {
        effect = cursor;
        effect->Draw();
        i++;
        cursor++;
    } while (i < ASSIST_HIT_EFFECT_COUNT);
    assist = mCurrentAssist;
    if (assist == NULL) {
        return;
    }
    state = mState;
    switch (state) {
        case ASSIST_MANAGE_STATE_PLACING:
            placingActor = mEntryActor;
            placingActor->Draw();
            break;
        case ASSIST_MANAGE_STATE_DROPPING:
            droppingActor = mEntryActor;
            droppingActor->Draw();
            droppingShadow = mShadow;
            if (!droppingShadow) {
                return;
            }
            droppingShadow->Draw();
            break;
        case ASSIST_MANAGE_STATE_ACTING:
            assist->Draw();
            actingShadow = mShadow;
            if (!actingShadow) {
                return;
            }
            actingShadow->Draw();
            break;
    }
}

BOOL CapturePartyAssistManage::AddPartyAssist(s32 pokemonId, s32 upgrade) {
    s32 count;
    CapturePartyAssist *assist;
    PokeParam *pokeParam;
    struct CaptureLoadBuffer *buffer;
    s32 bufferSize;
    BOOL hasBuffer;
    struct ActorData *requested;
    struct ActorData *data;
    CActor *actor;

    count = mAssistCount;
    if (count == mAssistMax) {
        return FALSE;
    }
    assist = &mAssists[count];
    pokeParam = gPokeParamTable.GetEntry(pokemonId);
    gCapturePokemonTable.GetEntry(pokemonId);
    assist->SetPartyPokemon(pokemonId, upgrade, 1);
    buffer = &gCaptureBuffers.mAssistData[mAssistCount];
    bufferSize = buffer->mSize;
    hasBuffer = bufferSize != 0;
    requested = hasBuffer != FALSE
                    ? RequestActorData(mActorDataManage, pokeParam->mActorNumber + 0x6b7, 1, 0x4c, (s32) buffer->mData,
                                       bufferSize, 0, 0, 0, 0)
                    : RequestActorData(mActorDataManage, pokeParam->mActorNumber + 0x6b7, 1, 0x4c, 0, 0, 0, 0, 0, 0);
    data = requested;
    if (data != NULL) {
        mEntryActors[mAssistCount].SetData(data, NULL);
        actor = &mEntryActors[mAssistCount];
        actor->SetAnim(1, 1);
    }
    mAssistCount = mAssistCount + 1;
    return TRUE;
}

BOOL CapturePartyAssistManage::AddPartnerAssist(s32 pokemonId, s32 power, s32 skillNumber) {
    s32 count;
    CapturePartyAssist *assist;
    PokeParam *pokeParam;
    struct CaptureLoadBuffer *buffer;
    s32 bufferSize;
    BOOL hasBuffer;
    struct ActorData *requested;
    struct ActorData *data;
    CActor *actor;

    count = mAssistCount;
    if (count == mAssistMax) {
        return FALSE;
    }
    assist = &mAssists[count];
    pokeParam = gPokeParamTable.GetEntry(pokemonId);
    gCapturePokemonTable.GetEntry(pokemonId);
    assist->SetPartnerPokemon(pokemonId, power, skillNumber, 1);
    buffer = &gCaptureBuffers.mAssistData[mAssistCount];
    bufferSize = buffer->mSize;
    hasBuffer = bufferSize != 0;
    requested = hasBuffer != FALSE
                    ? RequestActorData(mActorDataManage, pokeParam->mActorNumber + 0x6b7, 1, 0x4c, (s32) buffer->mData,
                                       bufferSize, 0, 0, 0, 0)
                    : RequestActorData(mActorDataManage, pokeParam->mActorNumber + 0x6b7, 1, 0x4c, 0, 0, 0, 0, 0, 0);
    data = requested;
    if (data != NULL) {
        mEntryActors[mAssistCount].SetData(data, NULL);
        actor = &mEntryActors[mAssistCount];
        actor->SetAnim(1, 1);
    }
    mAssistCount = mAssistCount + 1;
    return TRUE;
}

BOOL CapturePartyAssistManage::AddMultiPlayAssist(s32 pokemonId, s32 power, s32 skillNumber) {
    s32 count;
    CapturePartyAssist *assist;
    PokeParam *pokeParam;
    ActorData *data;
    CActor *actor;

    count = mAssistCount;
    if (count != 0) {
        return FALSE;
    }
    assist = &mAssists[count];
    pokeParam = gPokeParamTable.GetEntry(pokemonId);
    gCapturePokemonTable.GetEntry(pokemonId);
    assist->SetMultiPlayPokemon(pokemonId, power, skillNumber, 1);
    data = RequestActorData(mActorDataManage, pokeParam->mActorNumber + 0x6b7, 1, 0x4c, 0, 0, 0, 0, 0, 0);
    if (data != NULL) {
        mEntryActors[mAssistCount].SetData(data, NULL);
        actor = &mEntryActors[mAssistCount];
        actor->SetAnim(1, 1);
    }
    mAssistCount = mAssistCount + 1;
    return TRUE;
}

BOOL CapturePartyAssistManage::SetCurrentAssist(s32 index) {
    s32 count;
    s32 assistCount;
    struct CapturePartyAssist *assist;
    struct CapturePartyAssist *current;
    CActor *actor;

    count = mAssistCount;
    if (index >= count) {
        return FALSE;
    }
    mCurrentAssistIndex = index;
    assistCount = mAssistCount;
    assist = index >= assistCount ? NULL : &mAssists[index];
    mCurrentAssist = assist;
    mTargetX = 0x80000;
    mTargetY = 0x60000;
    current = mCurrentAssist;
    if (current == NULL) {
        return FALSE;
    }
    current->ResetParams();
    actor = &mEntryActors[mCurrentAssistIndex];
    mEntryActor = actor;
    actor->mDrawImp.mScaleX = 0x1000;
    actor->mDrawImp.mScaleY = 0x1000;
    mEntryActor->mHeightMotion.mBaseHeight = 0;
    mEntryActor->mDrawImp.mPolygonId = 0x25;
    mEntryActor->mAlpha = 0x10;
    mState = ASSIST_MANAGE_STATE_PLACING;
    return TRUE;
}

void CapturePartyAssistManage::CancelPlacement() {
    struct CapturePartyAssist *assist;

    mCurrentAssistIndex = -1;
    assist = mCurrentAssist;
    if (!assist) {
        return;
    }
    assist->Finish();
    mCurrentAssist = NULL;
    mEntryActor = NULL;
    mState = ASSIST_MANAGE_STATE_NONE;
}

void CapturePartyAssistManage::DismissCurrentAssist() {
    CapturePartyAssist *assist;

    assist = mCurrentAssist;
    if (assist != NULL) {
        assist->Dismiss();
        mCurrentAssist = NULL;
        mEntryActor = NULL;
        mState = ASSIST_MANAGE_STATE_NONE;
    }
    mCurrentAssistIndex = -1;
}

void CapturePartyAssistManage::PlaceAssist(struct CapturePartyAssistManage *place, s32 angle) {
    CapturePartyAssist *assist;
    CActor *actor;
    CActor *shadow;

    mPlaceX = place->mPlaceX;
    mPlaceY = place->mPlaceY;
    mPlaceAngle = angle;
    assist = mCurrentAssist;
    if (assist) {
        assist->SetPosition(place, angle);
        actor = mEntryActor;
        actor->SetPositionXY(mPlaceX, mPlaceY);
        mEntryActor->SetFacingAngle(angle);
    }
    shadow = mShadow;
    if (shadow) {
        shadow->SetPositionXY(0x200000, 0);
    }
    StartAssistDrop();
}

BOOL CapturePartyAssistManage::StartAssistDrop() {
    if (mCurrentAssist == NULL) {
        return FALSE;
    }
    if (gCurrentCaptureContext->IsSinglePlay() != 0) {
        mCurrentAssist->RequestFiles();
    }
    mState = ASSIST_MANAGE_STATE_DROPPING;
    StartDrop();
    return TRUE;
}

BOOL CapturePartyAssistManage::StartAssistHitLeave() {
    CActor *actor;
    BOOL isSinglePlay;
    CCapturePlayer *player;
    s32 bonusState;

    if (mCurrentAssist == NULL) {
        return FALSE;
    }
    if (mState != ASSIST_MANAGE_STATE_ACTING) {
        mEntryActor->mHeightMotion.mBaseHeight = 0;
        actor = mEntryActor;
        actor->mDrawImp.mScaleX = 0x1000;
        actor->mDrawImp.mScaleY = 0x1000;
        mCurrentAssist->Enter(this, mPlaceAngle, mEntryActor);
        mState = ASSIST_MANAGE_STATE_ACTING;
    }
    mCurrentAssist->StartHitLeave();
    isSinglePlay = gCurrentCaptureContext->IsSinglePlay();
    if (isSinglePlay != 0) {
        player = mPlayer;
        bonusState = player->mStats.mAssistBonusState;
        if (bonusState != CAPTURE_ASSIST_BONUS_NONE) {
            player->mStats.mAssistBonusState = CAPTURE_ASSIST_BONUS_NONE;
        }
    }
    return TRUE;
}

void CapturePartyAssistManage::CancelCurrentAssist() {
    struct CapturePartyAssist *assist;

    assist = mCurrentAssist;
    if (assist != NULL) {
        assist->Cancel();
        mCurrentAssist = NULL;
    }
    mState = ASSIST_MANAGE_STATE_NONE;
    mCurrentAssistIndex = -1;
}

void CapturePartyAssistManage::AddHitEffect(struct Vec2 *position) {
    CActor *effect;
    CActor *animEffect;
    s32 next;
    s32 nextByte;

    effect = &mHitEffects[mHitEffectIndex];
    effect->SetPositionXY(position->mX, position->mY);
    animEffect = &mHitEffects[mHitEffectIndex];
    animEffect->SetAnim(1, 1);
    next = mHitEffectIndex + 1;
    nextByte = next & 0xff;
    mHitEffectIndex = next;
    if (nextByte == ASSIST_HIT_EFFECT_COUNT) {
        mHitEffectIndex = 0;
    }
}

s32 CapturePartyAssistManage::GetAssistMotion() {
    CapturePartyAssist *assist;

    assist = mCurrentAssist;
    if (assist) {
        if (assist->mActStep == CAPTURE_PARTY_ASSIST_ACT_HIT_JUMP) {
            return ASSIST_MOTION_LEAVING;
        }
        if (mState == ASSIST_MANAGE_STATE_DROPPING) {
            return ASSIST_MOTION_DROPPING;
        }
    }
    return ASSIST_MOTION_NONE;
}
