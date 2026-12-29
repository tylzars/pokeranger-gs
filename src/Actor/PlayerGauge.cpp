#include "Actor/ActorData.h"
#include "fx_mtx44.h"
#include "command_list_polygon_commands.h"
#include "command_list_vertex_commands.h"
#include "System/SoundManager.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "actor_anims.h"

// the gauge in use (see CreatePlayerGauge)
CPlayerGauge *gPlayerGauge;

CPlayerGauge::CPlayerGauge()
    : mButtonVariant(0), mButtonMask(PLAYER_GAUGE_SHOW_RIGHT | PLAYER_GAUGE_SHOW_LEFT), mMapLocation(NULL),
      mTimeIcon(NULL) {}

CPlayerGauge::~CPlayerGauge() {
    Release();
}

void CPlayerGauge::Init(s32 kind, CActorDataManage *actorDataManage, s32 createsExtras) {
    mKind = kind;
    mActorDataManage = actorDataManage;
    mGaugeMax = 1;
    mSecondGaugeMax = 1;
    mValueDigits.Init(3);
    mMaxDigits.Init(3);
    mSlideOffset.mX = 0;
    mSlideOffset.mY = 0;
    mUnused1660 = 0;
    mUnused1664 = 0;
    mPosition.mX = 0;
    mPosition.mY = 0;
    mState = PLAYER_GAUGE_STATE_NONE;
    mRightPressTimer = 0;
    mLeftPressTimer = 0;
    mLeftSeqArcIndex = 0;
    mRightSeqArcIndex = 0;
    mDisabledButtons = 0;
    mLoadStatus = PLAYER_GAUGE_LOAD_NONE;
    mIsSmall = FALSE;
    mSortKey = 0;
    for (s32 i = 0; i < 3; i++) {
        mButtonData[i] = NULL;
    }
    mShowsTime = FALSE;
    mDrainTimer = 0;
    if (createsExtras != 0) {
        mMapLocation = new CPlayerMapLocation;
        mTimeIcon = new CActor;
    }
    for (s32 i = 0; i < 10; i++) {
        mParts[i].SetPositionXY(mPosition.mX + 0x100000, mPosition.mY + 0xc0000 + mSlideOffset.mY);
    }
}

void CPlayerGauge::Release() {
    for (s32 i = 0; i < 3; i++) {
        mButtonData[i] = NULL;
    }
    for (s32 i = 0; i < 10; i++) {
        mParts[i].SetData(NULL, NULL);
    }
    mLeftButton.SetData(NULL, NULL);
    mRightButton.SetData(NULL, NULL);
    mValueEffect.SetData(NULL, NULL);
    for (s32 i = 0; i < 5; i++) {
        mTimeDigits[i].SetData(NULL, NULL);
    }
    mValueDigits.Release();
    mMaxDigits.Release();
    mActorDataManage = NULL;
    mState = PLAYER_GAUGE_STATE_NONE;
    mIsSmall = FALSE;
    mSortKey = 0;
    if (mTimeIcon != NULL) {
        delete mTimeIcon;
        mTimeIcon = NULL;
    }
    if (mMapLocation != NULL) {
        delete mMapLocation;
        mMapLocation = NULL;
    }
}

void CPlayerGauge::StartLoad() {
    s32 kind;

    RequestFiles();
    kind = mKind;
    switch (kind) {
        case PLAYER_GAUGE_KIND_FIELD:
            RequestFieldFiles();
            break;
        case PLAYER_GAUGE_KIND_COMMU:
            RequestCommuFiles();
            break;
        case PLAYER_GAUGE_KIND_CAPTURE:
            RequestCaptureFiles();
            break;
    }
    SetSortKey(0x1000);
    mState = PLAYER_GAUGE_STATE_SHOWN;
    mLoadStatus = PLAYER_GAUGE_LOAD_REQUESTED;
    TryFinishLoad();
}

void CPlayerGauge::RequestFiles() {
    RequestActorData(mActorDataManage, FILE_PLAYER_GAUGE_FRAME_ACTOR, 0xffff,
                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0, 0);
    RequestActorData(mActorDataManage, FILE_PLAYER_GAUGE_DIGITS_ACTOR, -1,
                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0, 0);
    RequestActorData(mActorDataManage, FILE_PLAYER_GAUGE_TIME_DIGITS_ACTOR, -1,
                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0, 0);
    mValueEffectData =
        RequestActorData(mActorDataManage, FILE_PLAYER_GAUGE_VALUE_EFFECT_ACTOR, 1,
                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0, 0);
    if (mTimeIcon != NULL) {
        RequestActorData(mActorDataManage, FILE_PLAYER_GAUGE_TIME_ICON_ACTOR, 1,
                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0, 0);
    }
    ArrangeParts();
}

void CPlayerGauge::RequestFieldFiles() {
    RequestActorData(mActorDataManage, FILE_PLAYER_GAUGE_FIELD_RIGHT_ACTOR, -1,
                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0, 0);
    RequestActorData(mActorDataManage, FILE_PLAYER_GAUGE_FIELD_LEFT_ACTOR, -1,
                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0, 0);
    RequestActorData(mActorDataManage, FILE_PLAYER_GAUGE_FIELD_LEFT_VARIANT_ACTOR, -1,
                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0, 0);
}

void CPlayerGauge::RequestCaptureFiles() {
    RequestActorData(mActorDataManage, FILE_PLAYER_GAUGE_CAPTURE_RIGHT_ACTOR, 0xff,
                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0, 0);
    RequestActorData(mActorDataManage, FILE_PLAYER_GAUGE_CAPTURE_LEFT_ACTOR, 0xff,
                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0, 0);
}

void CPlayerGauge::RequestCommuFiles() {
    RequestActorData(mActorDataManage, FILE_PLAYER_GAUGE_COMMU_RIGHT_ACTOR, 0xff,
                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0, 0);
    RequestActorData(mActorDataManage, FILE_PLAYER_GAUGE_COMMU_RIGHT_VARIANT_ACTOR, 0xff,
                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0, 0);
}

void CPlayerGauge::UpdateGauge(s32 frames) {
    if (mLoadStatus != PLAYER_GAUGE_LOAD_DONE && !TryFinishLoad()) {
        return;
    }
    if (mState == PLAYER_GAUGE_STATE_NONE) {
        return;
    }
    switch (mState) {
        case PLAYER_GAUGE_STATE_SHOWN:
        case PLAYER_GAUGE_STATE_HIDDEN:
        case PLAYER_GAUGE_STATE_SMALL:
            break;
        case PLAYER_GAUGE_STATE_SHOWING:
            UpdateShowing(frames);
            break;
        case PLAYER_GAUGE_STATE_HIDING:
            UpdateHiding(frames);
            break;
    }
    if (mUnusedTimer > 0) {
        mUnusedTimer--;
    }
    if (mRightPressTimer != 0) {
        mRightPressTimer--;
        if (mRightPressTimer == 0) {
            mRightPressTimer = 0;
            if (mKind == PLAYER_GAUGE_KIND_COMMU) {
                SetButtonVariant(mButtonVariant == 0);
            }
            mRightButton.SetAnim(PLAYER_GAUGE_BUTTON_ANIM_IDLE, 0);
        }
    }
    if (mLeftPressTimer != 0) {
        mLeftPressTimer--;
        if (mLeftPressTimer == 0) {
            mLeftPressTimer = 0;
            mLeftButton.SetAnim(PLAYER_GAUGE_BUTTON_ANIM_IDLE, 0);
        }
    }
    mParts[0].Update(frames);
    mParts[1].Update(frames);
    mParts[2].Update(frames);
    mParts[3].Update(frames);
    mParts[4].Update(frames);
    mParts[5].Update(frames);
    mParts[8].Update(frames);
    mParts[6].Update(frames);
    mParts[7].Update(frames);
    mRightButton.Update(frames);
    mLeftButton.Update(frames);
    mParts[9].Update(frames);
    if (mDrainTimer > 0) {
        mDrainTimer--;
        if (mDrainTimer == 0) {
            mShownValue = mGaugeValue;
        } else {
            s32 drainedPart = mGaugeMax * ((mDrainTimer << 12) / 0x84);
            mShownValue = mGaugeValue + (drainedPart >> 12) + ((drainedPart & 0xfff) ? 1 : 0);
        }
    } else {
        mShownValue = mGaugeValue;
        mDrainTimer = 0;
    }
    mBlinkFrames += frames;
    mBlinkFrames &= 0x3f;
    mValueDigits.SetNumber(mShownValue, TRUE);
    mMaxDigits.SetNumber(mGaugeMax, TRUE);
    mValueDigits.Update(frames);
    mMaxDigits.Update(frames);
    mValueEffect.Update(frames);
    for (s32 i = 0; i < 5; i++) {
        mTimeDigits[i].Update(frames);
    }
    if (mTimeIcon != NULL) {
        UpdateTimeIcon();
        mTimeIcon->Update(frames);
    }
    if (mMapLocation != NULL) {
        mMapLocation->NopUpdate(frames);
    }
    ArrangeParts();
}

BOOL CPlayerGauge::TryFinishLoad() {
    s32 i;

    if (mLoadStatus == PLAYER_GAUGE_LOAD_NONE) {
        return FALSE;
    }
    if (mLoadStatus == PLAYER_GAUGE_LOAD_DONE) {
        return TRUE;
    }
    if (mValueDigits.mIsLoaded == FALSE && !mValueDigits.TryFinishLoad(0x18f5, mActorDataManage, 0)) {
        return FALSE;
    }
    if (mMaxDigits.mIsLoaded == FALSE && !mMaxDigits.TryFinishLoad(0x18f5, mActorDataManage, 0)) {
        return FALSE;
    }
    if (mTimeIcon != NULL) {
        ActorData *timeIconData = RequestActorData(
            mActorDataManage, FILE_PLAYER_GAUGE_TIME_ICON_ACTOR, 1,
            ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0, 0);
        if (timeIconData == NULL) {
            return FALSE;
        }
        mTimeIcon->SetData(timeIconData, NULL);
        mTimeIcon->SetAnim(1, 0);
        mTimeIcon->mUsesFixedSortKey = TRUE;
        mTimeIcon->mDrawImp.mPolygonId = 0x26;
    }
    ActorData *frameData =
        mActorDataManage->FindData(FILE_PLAYER_GAUGE_FRAME_ACTOR, 0xffff,
                                   ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
    if (frameData == NULL) {
        return FALSE;
    }
    switch (mKind) {
        case PLAYER_GAUGE_KIND_FIELD:
            mButtonData[0] =
                mActorDataManage->FindData(FILE_PLAYER_GAUGE_FIELD_RIGHT_ACTOR, 0xff,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
            if (mButtonData[0] == NULL) {
                return FALSE;
            }
            mButtonData[1] =
                mActorDataManage->FindData(FILE_PLAYER_GAUGE_FIELD_LEFT_ACTOR, 0xff,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
            if (mButtonData[1] == NULL) {
                return FALSE;
            }
            mButtonData[2] =
                mActorDataManage->FindData(FILE_PLAYER_GAUGE_FIELD_LEFT_VARIANT_ACTOR, 0xff,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
            if (mButtonData[2] == NULL) {
                return FALSE;
            }
            break;
        case PLAYER_GAUGE_KIND_COMMU:
            mButtonData[0] =
                mActorDataManage->FindData(FILE_PLAYER_GAUGE_COMMU_RIGHT_ACTOR, 0xff,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
            if (mButtonData[0] == NULL) {
                return FALSE;
            }
            mButtonData[1] =
                mActorDataManage->FindData(FILE_PLAYER_GAUGE_COMMU_RIGHT_VARIANT_ACTOR, 0xff,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
            if (mButtonData[1] == NULL) {
                return FALSE;
            }
            break;
        case PLAYER_GAUGE_KIND_CAPTURE:
            mButtonData[0] =
                mActorDataManage->FindData(FILE_PLAYER_GAUGE_CAPTURE_RIGHT_ACTOR, 0xff,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
            if (mButtonData[0] == NULL) {
                return FALSE;
            }
            mButtonData[1] =
                mActorDataManage->FindData(FILE_PLAYER_GAUGE_CAPTURE_LEFT_ACTOR, 0xff,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
            if (mButtonData[1] == NULL) {
                return FALSE;
            }
            break;
    }
    ActorData *separatorData = mActorDataManage->FindData(
        FILE_PLAYER_GAUGE_DIGITS_ACTOR, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
    if (separatorData == NULL) {
        return FALSE;
    }
    ActorData *timeDigitData =
        mActorDataManage->FindData(FILE_PLAYER_GAUGE_TIME_DIGITS_ACTOR, -1,
                                   ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
    if (timeDigitData == NULL) {
        return FALSE;
    }
    mParts[0].SetData(frameData, NULL);
    mParts[0].mUsesFixedSortKey = TRUE;
    mParts[1].SetData(frameData, NULL);
    mParts[1].SetAnim(PLAYER_GAUGE_FRAME_ANIM_FILL_HIGH, 0);
    mParts[1].mUsesFixedSortKey = TRUE;
    mParts[2].SetData(frameData, NULL);
    mParts[2].SetAnim(PLAYER_GAUGE_FRAME_ANIM_EMPTY, 0);
    mParts[2].mUsesFixedSortKey = TRUE;
    mParts[2].mAlpha = 0x18;
    mParts[2].mDrawImp.mPolygonId = 0x27;
    mParts[3].SetData(frameData, NULL);
    mParts[3].SetAnim(PLAYER_GAUGE_FRAME_ANIM_EMPTY_BLINK, 0);
    mParts[3].mUsesFixedSortKey = TRUE;
    mParts[3].mDrawImp.mPolygonId = 0x26;
    mParts[4].SetData(frameData, NULL);
    mParts[4].SetAnim(PLAYER_GAUGE_FRAME_ANIM_FILL_LOW, 0);
    mParts[4].mUsesFixedSortKey = TRUE;
    mParts[5].SetData(frameData, NULL);
    mParts[5].SetAnim(PLAYER_GAUGE_FRAME_ANIM_SMALL_EMPTY, 0);
    mParts[5].mUsesFixedSortKey = TRUE;
    mParts[5].mDrawImp.mPolygonId = 0x27;
    mParts[5].mAlpha = 0x18;
    mParts[8].SetData(frameData, NULL);
    mParts[8].SetAnim(PLAYER_GAUGE_FRAME_ANIM_SMALL_EMPTY_BLINK, 0);
    mParts[8].mUsesFixedSortKey = TRUE;
    mParts[8].mDrawImp.mPolygonId = 0x26;
    mParts[6].SetData(frameData, NULL);
    mParts[6].SetAnim(PLAYER_GAUGE_FRAME_ANIM_SMALL_FILL_LOW, 0);
    mParts[6].mUsesFixedSortKey = TRUE;
    mParts[7].SetData(frameData, NULL);
    mParts[7].SetAnim(PLAYER_GAUGE_FRAME_ANIM_SMALL_FILL_LOW, 0);
    mParts[7].mUsesFixedSortKey = TRUE;
    switch (mKind) {
        case PLAYER_GAUGE_KIND_FIELD:
            if (mButtonVariant == 0) {
                mLeftButton.SetData(mButtonData[1], NULL);
            } else {
                mLeftButton.SetData(mButtonData[2], NULL);
            }
            mRightButton.SetData(mButtonData[0], NULL);
            break;
        case PLAYER_GAUGE_KIND_CAPTURE:
            mRightButton.SetData(mButtonData[0], NULL);
            mLeftButton.SetData(mButtonData[1], NULL);
            break;
        case PLAYER_GAUGE_KIND_COMMU:
            if (mButtonVariant == 0) {
                mRightButton.SetData(mButtonData[0], NULL);
            } else {
                mRightButton.SetData(mButtonData[1], NULL);
            }
            break;
    }
    mLeftButton.SetAnim(PLAYER_GAUGE_BUTTON_ANIM_IDLE, 1);
    mLeftButton.mUsesFixedSortKey = TRUE;
    mRightButton.SetAnim(PLAYER_GAUGE_BUTTON_ANIM_IDLE, 1);
    mRightButton.mUsesFixedSortKey = TRUE;
    mValueEffect.mUsesFixedSortKey = TRUE;
    SetSmall(FALSE);
    SetSortKey(mSortKey);
    mParts[9].SetData(separatorData, NULL);
    mParts[9].SetAnim(NUMBER_ANIM_SYMBOL, 0);
    mParts[9].mUsesFixedSortKey = TRUE;
    mValueDigits.mFirstDigitAnim = 0;
    mMaxDigits.mFirstDigitAnim = 0xb;
    for (i = 0; i < 5; i++) {
        mTimeDigits[i].SetData(timeDigitData, NULL);
        mTimeDigits[i].mUsesFixedSortKey = TRUE;
        mTimeDigits[i].SetAnim(NUMBER_ANIM_DIGIT_0, 1);
    }
    mTimeDigits[2].SetAnim(GAUGE_TIME_DIGITS_ANIM_COLON, 0);
    mLoadStatus = PLAYER_GAUGE_LOAD_DONE;
    return TRUE;
}

void CPlayerGauge::UpdateHiding(s32 frames) {
    s32 stateFrames;
    s32 loweredY;
    s32 raisedY;

    stateFrames = mStateFrames + 1;
    mStateFrames = stateFrames;
    if (stateFrames < 5) {
        loweredY = mSlideOffset.mY + 0x8000;
        mSlideOffset.mY = loweredY;
        if (loweredY > 0x20000) {
            mSlideOffset.mY = 0x20000;
        }
        return;
    }
    if (stateFrames == 5) {
        mSlideOffset.mY = 0x20000;
        if (mSwapsWithSmall != FALSE) {
            SetSmall(TRUE);
            return;
        }
        SetState(PLAYER_GAUGE_STATE_HIDDEN);
        return;
    }
    if (stateFrames > 0xa && stateFrames < 0xe) {
        raisedY = mSlideOffset.mY - 0x8000;
        mSlideOffset.mY = raisedY;
        if (raisedY < 0) {
            mSlideOffset.mY = 0;
        }
        return;
    }
    if (stateFrames != 0xe) {
        return;
    }
    mSlideOffset.mY = 0;
    SetState(PLAYER_GAUGE_STATE_SMALL);
}

void CPlayerGauge::UpdateShowing(s32 frames) {
    s32 stateFrames;
    s32 loweredY;
    s32 raisedY;

    if (mSwapsWithSmall != FALSE) {
        mStateFrames++;
        stateFrames = mStateFrames;
        if (stateFrames < 5) {
            loweredY = mSlideOffset.mY + 0x8000;
            mSlideOffset.mY = loweredY;
            if (loweredY > 0x20000) {
                mSlideOffset.mY = 0x20000;
            }
            return;
        }
        if (stateFrames == 5) {
            mSlideOffset.mY = 0x20000;
            SetSmall(FALSE);
            return;
        }
        if (stateFrames >= 0xa && stateFrames < 0xe) {
            mSlideOffset.mY = mSlideOffset.mY - 0x8000;
            return;
        }
        if (stateFrames != 0xe) {
            return;
        }
        mSlideOffset.mY = 0;
        SetState(PLAYER_GAUGE_STATE_SHOWN);
        return;
    }
    mStateFrames++;
    stateFrames = mStateFrames;
    if (stateFrames == 1) {
        mSlideOffset.mY = 0x20000;
        SetSmall(FALSE);
        return;
    }
    if (stateFrames >= 1 && stateFrames < 5) {
        raisedY = mSlideOffset.mY - 0x8000;
        mSlideOffset.mY = raisedY;
        if (raisedY < 0) {
            mSlideOffset.mY = 0;
        }
        return;
    }
    if (stateFrames != 5) {
        return;
    }
    mSlideOffset.mY = 0;
    SetState(PLAYER_GAUGE_STATE_SHOWN);
}

void CPlayerGauge::ArrangeParts() {
    if (mIsSmall == FALSE) {
        mParts[0].SetPositionXY(mPosition.mX + mSlideOffset.mX, mPosition.mY + 0xa0000 + mSlideOffset.mY);
        mParts[1].SetPositionXY(mPosition.mX + 0x58000 + mSlideOffset.mX, mPosition.mY + 0xb0000 + mSlideOffset.mY);
        mParts[1].mDrawImp.mScaleX = 0x10800;
        mParts[1].mDrawImp.mScaleY = FIXED12_UNIT;
        if (mGaugeRatio < FIXED12_UNIT) {
            s32 missingWidth = ((FIXED12_UNIT - mGaugeRatio) * 0x84) & ~0xfff;
            mParts[2].SetPositionXY(mPosition.mX + 0xdc000 + mSlideOffset.mX - missingWidth,
                                    mPosition.mY + 0xb0000 + mSlideOffset.mY);
            s32 missingScale = missingWidth >> 3;
            mParts[2].mDrawImp.mScaleX = missingScale;
            mParts[2].mDrawImp.mScaleY = FIXED12_UNIT;
            mParts[3].SetPositionXY(mPosition.mX + 0xdc000 + mSlideOffset.mX - missingWidth,
                                    mPosition.mY + 0xb0000 + mSlideOffset.mY);
            mParts[3].mDrawImp.mScaleX = missingScale;
            mParts[3].mDrawImp.mScaleY = FIXED12_UNIT;
        } else {
            mParts[2].SetPositionXY(mPosition.mX + 0x100000, mPosition.mY + 0xc0000 + mSlideOffset.mY);
            mParts[3].SetPositionXY(mPosition.mX + 0x100000, mPosition.mY + 0xc0000 + mSlideOffset.mY);
        }
        s32 drainFrames = mDrainTimer;
        if (drainFrames > 0) {
            mParts[4].SetPositionXY(mPosition.mX + 0xdc000 + mSlideOffset.mX -
                                        (((FIXED12_UNIT - mGaugeRatio) * 0x84) & ~0xfff),
                                    mPosition.mY + 0xb0000 + mSlideOffset.mY);
            mParts[4].mDrawImp.mScaleX = (drainFrames << 12) >> 3;
            mParts[4].mDrawImp.mScaleY = FIXED12_UNIT;
        } else {
            mParts[4].SetPositionXY(mPosition.mX + 0x100000, mPosition.mY + 0xc0000 + mSlideOffset.mY);
        }
        mParts[9].SetPositionXY(mPosition.mX + 0x3d000 + mSlideOffset.mX, mPosition.mY + 0xaf000 + mSlideOffset.mY);
        mValueDigits.SetPosition(mPosition.mX + 0x22000 + mSlideOffset.mX, mPosition.mY + 0xaf000 + mSlideOffset.mY, 9);
        mMaxDigits.SetPosition(mPosition.mX + 0x43000 + mSlideOffset.mX, mPosition.mY + 0xaf000 + mSlideOffset.mY, 6);
        mLeftButton.SetPositionXY(mPosition.mX + 0x6000 + mSlideOffset.mX, mPosition.mY + 0xa7000 + mSlideOffset.mY);
        mRightButton.SetPositionXY(mPosition.mX + 0xe1000 + mSlideOffset.mX, mPosition.mY + 0xa7000 + mSlideOffset.mY);
        mValueEffect.SetPositionXY(mPosition.mX + 0x80000 + mSlideOffset.mX, mPosition.mY + 0x5d000 + mSlideOffset.mY);
    } else {
        mParts[0].SetPositionXY(mPosition.mX + mSlideOffset.mX, mPosition.mY + 0xa8000 + mSlideOffset.mY);
        if (mGaugeRatio < FIXED12_UNIT) {
            s32 missingWidth = ((FIXED12_UNIT - mGaugeRatio) * 0x32) & ~0xfff;
            s32 missingScale = missingWidth >> 3;
            mParts[5].SetPositionXY(mPosition.mX + 0x37000 + mSlideOffset.mX - missingWidth,
                                    mPosition.mY + 0xbb000 + mSlideOffset.mY);
            mParts[5].mDrawImp.mScaleX = missingScale;
            mParts[5].mDrawImp.mScaleY = 0x800;
            mParts[8].SetPositionXY(mPosition.mX + 0x37000 + mSlideOffset.mX - missingWidth,
                                    mPosition.mY + 0xbb000 + mSlideOffset.mY);
            mParts[8].mDrawImp.mScaleX = missingScale;
            mParts[8].mDrawImp.mScaleY = FIXED12_UNIT;
            s32 drainFrames = mDrainTimer;
            if (drainFrames > 0) {
                mParts[6].SetPositionXY(mPosition.mX + 0x37000 + mSlideOffset.mX - missingWidth,
                                        mPosition.mY + 0xbb000 + mSlideOffset.mY);
                mParts[6].mDrawImp.mScaleX = (drainFrames * 0x32000 / 0x84) >> 3;
                mParts[6].mDrawImp.mScaleY = FIXED12_UNIT;
            }
            if (mGaugeRatio <= 0x666) {
                mParts[7].SetPositionXY(mPosition.mX + 0x5000 + mSlideOffset.mX,
                                        mPosition.mY + 0xbb000 + mSlideOffset.mY);
                mParts[7].mDrawImp.mScaleX = 0x6400;
                mParts[7].mDrawImp.mScaleY = FIXED12_UNIT;
            }
        } else {
            mParts[5].SetPositionXY(mPosition.mX + 0x100000, mPosition.mY + 0xc0000 + mSlideOffset.mY);
            mParts[8].SetPositionXY(mPosition.mX + 0x100000, mPosition.mY + 0xc0000 + mSlideOffset.mY);
            mParts[6].SetPositionXY(mPosition.mX + 0x100000, mPosition.mY + 0xc0000 + mSlideOffset.mY);
            mParts[7].SetPositionXY(mPosition.mX + 0x100000, mPosition.mY + 0xc0000 + mSlideOffset.mY);
        }
        mParts[9].SetPositionXY(mPosition.mX + 0x1f000 + mSlideOffset.mX, mPosition.mY + 0xaf000 + mSlideOffset.mY);
        mValueDigits.SetPosition(mPosition.mX + 0x4000 + mSlideOffset.mX, mPosition.mY + 0xaf000 + mSlideOffset.mY, 9);
        mMaxDigits.SetPosition(mPosition.mX + 0x25000 + mSlideOffset.mX, mPosition.mY + 0xaf000 + mSlideOffset.mY, 6);
        mLeftButton.SetPositionXY(mPosition.mX + 0x6000 + mSlideOffset.mX, mPosition.mY + 0xc0000 + mSlideOffset.mY);
        mRightButton.SetPositionXY(mPosition.mX + 0xe1000 + mSlideOffset.mX, mPosition.mY + 0xc0000 + mSlideOffset.mY);
    }
    mTimeDigits[0].SetPositionXY(mPosition.mX + 0xc1000, mPosition.mY + 0x10000);
    mTimeDigits[1].SetPositionXY(mPosition.mX + 0xd0000, mPosition.mY + 0x10000);
    mTimeDigits[2].SetPositionXY(mPosition.mX + 0xd8000, mPosition.mY + 0x8000);
    mTimeDigits[3].SetPositionXY(mPosition.mX + 0xe7000, mPosition.mY + 0x10000);
    mTimeDigits[4].SetPositionXY(mPosition.mX + 0xf6000, mPosition.mY + 0x10000);
    if (mTimeIcon != NULL) {
        mTimeIcon->SetPositionXY(mPosition.mX + 0xb8000, mPosition.mY + 0x1c000 + mTimeIconOffsetY);
    }
    CPlayerMapLocation *mapLocation = mMapLocation;
    if (mapLocation != NULL) {
        switch (mKind) {
            case PLAYER_GAUGE_KIND_FIELD:
            case PLAYER_GAUGE_KIND_COMMU: {
                s32 x = mPosition.mX;
                s32 y = mPosition.mY;
                mapLocation->mOffsetX = x;
                mapLocation->mOffsetY = y;
                break;
            }
            case PLAYER_GAUGE_KIND_CAPTURE: {
                s32 x = mPosition.mX;
                s32 y = mPosition.mY - FX_Mul(mSlideOffset.mY, 0x1800);
                mapLocation->mOffsetX = x;
                mapLocation->mOffsetY = y;
                break;
            }
        }
    }
}

void CPlayerGauge::Draw() {
    if (mLoadStatus != PLAYER_GAUGE_LOAD_DONE || mState == PLAYER_GAUGE_STATE_NONE) {
        return;
    }
    if (mShowsTime != FALSE) {
        for (s32 i = 0; i < 5; i++) {
            mTimeDigits[i].Draw();
        }
        if (mTimeIcon != NULL && mTimeIconTimer != 0) {
            mTimeIcon->Draw();
        }
    }
    if (mMapLocation != NULL && (mKind == PLAYER_GAUGE_KIND_FIELD || mKind == PLAYER_GAUGE_KIND_COMMU)) {
        mMapLocation->Draw();
    }
    if (mState == PLAYER_GAUGE_STATE_HIDDEN) {
        return;
    }
    if (mIsSmall == FALSE) {
        mParts[0].Draw();
        if (mGaugeRatio <= 0x333) {
            mParts[1].SetAnim(PLAYER_GAUGE_FRAME_ANIM_FILL_LOW, 0);
        } else if (mGaugeRatio <= 0x666) {
            mParts[1].SetAnim(PLAYER_GAUGE_FRAME_ANIM_FILL_MIDDLE, 0);
        } else {
            mParts[1].SetAnim(PLAYER_GAUGE_FRAME_ANIM_FILL_HIGH, 0);
        }
        mParts[1].Update(1);
        mParts[1].Draw();
        if (mDrainTimer > 0) {
            mParts[4].Draw();
        }
        if (mGaugeRatio < FIXED12_UNIT) {
            mParts[2].Draw();
            if (mGaugeRatio <= 0x333) {
                if (mBlinkFrames >= 0x20) {
                    mParts[3].mAlpha = 0x3f - mBlinkFrames;
                } else {
                    mParts[3].mAlpha = mBlinkFrames;
                }
                mParts[3].Draw();
            }
        }
        if (mButtonMask & PLAYER_GAUGE_SHOW_LEFT) {
            mLeftButton.Draw();
        }
        if (mButtonMask & PLAYER_GAUGE_SHOW_RIGHT) {
            mRightButton.Draw();
        }
        mParts[9].Draw();
        mValueDigits.Draw();
        mMaxDigits.Draw();
        if (mMapLocation != NULL && mKind == PLAYER_GAUGE_KIND_CAPTURE) {
            mMapLocation->Draw();
        }
    } else {
        mParts[0].Draw();
        if (mDrainTimer > 0) {
            mParts[6].Draw();
        }
        if (mGaugeRatio < FIXED12_UNIT) {
            mParts[5].Draw();
            if (mGaugeRatio <= 0x333) {
                if (mBlinkFrames >= 0x20) {
                    mParts[8].mAlpha = 0x3f - mBlinkFrames;
                } else {
                    mParts[8].mAlpha = mBlinkFrames;
                }
                mParts[8].Draw();
            }
        }
        if (mGaugeRatio <= 0x666) {
            if (mGaugeRatio <= 0x333) {
                mParts[7].SetAnim(PLAYER_GAUGE_FRAME_ANIM_SMALL_FILL_LOW, 0);
            } else {
                mParts[7].SetAnim(PLAYER_GAUGE_FRAME_ANIM_SMALL_FILL_MIDDLE, 0);
            }
            mParts[7].Draw();
        }
        mParts[9].Draw();
        mValueDigits.Draw();
        mMaxDigits.Draw();
    }
    mValueEffect.Draw();
}

void CPlayerGauge::SetGaugeValue(s32 value, s32 drains) {
    s32 maxValue;
    s32 cappedValue;

    if (mGaugeValue == value) {
        return;
    }
    mGaugeValue = value;
    if (drains == FALSE) {
        mShownValue = mGaugeValue;
        mDrainTimer = 0;
    } else {
        if (mShownValue < mGaugeValue) {
            mShownValue = mGaugeValue;
            mDrainTimer = 0;
        } else {
            mDrainTimer = (mShownValue - mGaugeValue << 0xc) / mGaugeMax * 0x84 >> 0xc;
        }
    }
    if (mGaugeValue > mGaugeMax) {
        mGaugeValue = mGaugeMax;
    }
    maxValue = mGaugeMax;
    cappedValue = mGaugeValue;
    if (cappedValue == maxValue) {
        mGaugeRatio = FIXED12_UNIT;
    } else if (maxValue == 0) {
        mGaugeRatio = FIXED12_UNIT;
    } else {
        mGaugeRatio = (cappedValue << 0xc) / maxValue;
    }
    mValueDigits.SetNumber(mShownValue, TRUE);
}

void SetSecondGaugeValue(CPlayerGauge *gauge, s32 value) {
    s32 maxValue;

    gauge->mSecondGaugeValue = value;
    maxValue = gauge->mSecondGaugeMax;
    if (value > maxValue) {
        gauge->mSecondGaugeValue = maxValue;
    }
}

void CPlayerGauge::SetState(s32 state) {
    mState = state;
}

void CPlayerGauge::SetGaugeValueWithEffect(s32 unused, s32 value) {
    SetGaugeValue(value, FALSE);
    mValueEffect.SetStateData(1, mValueEffectData);
    mValueEffect.StartEffect(0, 0x78, 0);
}

void CPlayerGauge::SetSortKey(s32 sortKey) {
    s32 frameKey;
    s32 i;
    s32 topKey;
    s32 iconKey;
    CActor *timeIcon;
    CPlayerMapLocation *mapLocation;

    mSortKey = sortKey;
    frameKey = sortKey + 5;
    mParts[0].mFixedSortKey = frameKey;
    mParts[1].mFixedSortKey = sortKey + 1;
    mParts[2].mFixedSortKey = sortKey + 2;
    mParts[3].mFixedSortKey = sortKey + 3;
    mParts[4].mFixedSortKey = sortKey + 4;
    iconKey = sortKey + 6;
    mParts[7].mFixedSortKey = iconKey;
    mParts[5].mFixedSortKey = sortKey + 7;
    mParts[8].mFixedSortKey = sortKey + 8;
    topKey = sortKey + 0xa;
    mParts[6].mFixedSortKey = sortKey + 9;
    mParts[9].mFixedSortKey = topKey;
    mValueDigits.SetSortKey(topKey);
    mMaxDigits.SetSortKey(sortKey + 0xa);
    mValueEffect.mFixedSortKey = frameKey;
    mRightButton.mFixedSortKey = topKey;
    mLeftButton.mFixedSortKey = topKey;
    for (i = 0; i < 5; i++) {
        mTimeDigits[i].mFixedSortKey = frameKey;
    }
    timeIcon = mTimeIcon;
    if (timeIcon != NULL) {
        timeIcon->mFixedSortKey = iconKey;
    }
    mapLocation = mMapLocation;
    if (mapLocation != NULL) {
        mapLocation->mDrawSortKey = sortKey;
    }
}

void CPlayerGauge::SetPosition(s32 x, s32 y) {
    mPosition.mX = x;
    mPosition.mY = y;
    ArrangeParts();
}

void CPlayerGauge::SetButtonVariant(u8 variant) {
    ActorData *leftData;
    ActorData *otherLeftData;
    ActorData *rightData;
    CActor *rightButton;
    ActorData *otherRightData;
    CActor *otherRightButton;

    if (mKind == PLAYER_GAUGE_KIND_CAPTURE) {
        return;
    }
    mButtonVariant = variant;
    if (mKind == PLAYER_GAUGE_KIND_FIELD) {
        switch (variant) {
            case 0:
                leftData = mButtonData[1];
                if (leftData == NULL) {
                    return;
                }
                mLeftButton.SetData(leftData, NULL);
                if (IsButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT) != 0) {
                    mLeftButton.SetAnim(PLAYER_GAUGE_BUTTON_ANIM_IDLE, 1);
                    return;
                }
                mLeftButton.SetAnim(PLAYER_GAUGE_BUTTON_ANIM_DISABLED, 1);
                break;
            case 1:
                otherLeftData = mButtonData[2];
                if (otherLeftData == NULL) {
                    return;
                }
                mLeftButton.SetData(otherLeftData, NULL);
                if (IsButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT) != 0) {
                    mLeftButton.SetAnim(PLAYER_GAUGE_BUTTON_ANIM_IDLE, 1);
                    return;
                }
                mLeftButton.SetAnim(PLAYER_GAUGE_BUTTON_ANIM_DISABLED, 1);
                break;
        }
    } else {
        switch (variant) {
            case 0:
                rightData = mButtonData[0];
                if (!rightData) {
                    return;
                }
                mRightButton.SetData(rightData, NULL);
                rightButton = &mRightButton;
                rightButton->SetAnim(PLAYER_GAUGE_BUTTON_ANIM_IDLE, 1);
                break;
            case 1:
                otherRightData = mButtonData[1];
                if (otherRightData == NULL) {
                    return;
                }
                mRightButton.SetData(otherRightData, NULL);
                otherRightButton = &mRightButton;
                otherRightButton->SetAnim(PLAYER_GAUGE_BUTTON_ANIM_IDLE, 1);
                break;
        }
    }
}

void CPlayerGauge::SetButtonMask(s32 mask) {
    mButtonMask = mask;
    SetSmall(mIsSmall);
}

void CPlayerGauge::SetButtonEnabled(s32 button, s32 enabled) {
    CActor *leftButton;
    CActor *disabledLeftButton;
    CActor *rightButton;
    CActor *disabledRightButton;

    if (button == PLAYER_GAUGE_BUTTON_LEFT) {
        if (enabled == TRUE) {
            mDisabledButtons = mDisabledButtons & ~PLAYER_GAUGE_DISABLE_LEFT;
            leftButton = &mLeftButton;
            leftButton->SetAnim(PLAYER_GAUGE_BUTTON_ANIM_IDLE, 1);
        } else {
            mDisabledButtons = mDisabledButtons | PLAYER_GAUGE_DISABLE_LEFT;
            if (mLeftButton.HasAnim(PLAYER_GAUGE_BUTTON_ANIM_DISABLED) != 0) {
                disabledLeftButton = &mLeftButton;
                disabledLeftButton->SetAnim(PLAYER_GAUGE_BUTTON_ANIM_DISABLED, 1);
            }
        }
    }
    if (button != PLAYER_GAUGE_BUTTON_RIGHT) {
        return;
    }
    if (enabled == TRUE) {
        mDisabledButtons = mDisabledButtons & ~PLAYER_GAUGE_DISABLE_RIGHT;
        rightButton = &mRightButton;
        rightButton->SetAnim(PLAYER_GAUGE_BUTTON_ANIM_IDLE, 1);
        return;
    }
    mDisabledButtons = mDisabledButtons | PLAYER_GAUGE_DISABLE_RIGHT;
    if (mRightButton.HasAnim(PLAYER_GAUGE_BUTTON_ANIM_DISABLED) == 0) {
        return;
    }
    disabledRightButton = &mRightButton;
    disabledRightButton->SetAnim(PLAYER_GAUGE_BUTTON_ANIM_DISABLED, 1);
}

BOOL CPlayerGauge::IsButtonEnabled(s32 button) {
    if (button == PLAYER_GAUGE_BUTTON_LEFT) {
        if ((mDisabledButtons & PLAYER_GAUGE_DISABLE_LEFT) == 0 && (mButtonMask & PLAYER_GAUGE_SHOW_LEFT) != 0) {
            return TRUE;
        }
        return FALSE;
    }
    if (button == PLAYER_GAUGE_BUTTON_RIGHT) {
        if ((mDisabledButtons & PLAYER_GAUGE_DISABLE_RIGHT) == 0 && (mButtonMask & PLAYER_GAUGE_SHOW_RIGHT) != 0) {
            return TRUE;
        }
        return FALSE;
    }
    return FALSE;
}

void CPlayerGauge::SetSmall(BOOL isSmall) {
    CActor *frame;

    mIsSmall = isSmall;
    frame = &mParts[0];
    if (isSmall == 0) {
        frame->SetAnim(PLAYER_GAUGE_FRAME_ANIM_FULL, 1);
        return;
    }
    frame->SetAnim(PLAYER_GAUGE_FRAME_ANIM_SMALL, 1);
}

void CPlayerGauge::SetTimeLeft(s32 frames) {
    s32 totalSeconds;
    s32 seconds;
    s32 minutes;

    if (frames < 0) {
        frames = 0;
    }
    mTimeLeft = frames < 0 ? 0 : frames;
    totalSeconds = mTimeLeft / 60;
    seconds = totalSeconds % 60;
    minutes = totalSeconds / 60 % 60;
    if (minutes > 99) {
        minutes = 99;
        seconds = 59;
    }
    if (mTimeDigits[0].mData == NULL) {
        return;
    }
    mTimeDigits[0].SetAnim(1 << minutes / 10, 0);
    mTimeDigits[1].SetAnim(1 << minutes % 10, 0);
    mTimeDigits[3].SetAnim(1 << seconds / 10, 0);
    mTimeDigits[4].SetAnim(1 << seconds % 10, 0);
}

void CPlayerGauge::StartTimeIcon() {
    CActor *icon;

    mTimeIconTimer = 0x78;
    mTimeIconOffsetY = 0;
    icon = mTimeIcon;
    if (icon) {
        icon->mAlpha = 0x1f;
    }
}

struct TimeIconBounce {
    /* 00 */ s32 mOffsetsY[10];
};

void CPlayerGauge::UpdateTimeIcon() {
    s32 timer;
    s32 nextTimer;
    u32 remaining;
    s32 rise;
    CActor *icon;

    timer = mTimeIconTimer;
    if (timer == 0) {
        return;
    }
    nextTimer = timer - 1;
    remaining = nextTimer & 0xff;
    mTimeIconTimer = nextTimer;
    if (remaining > 0x71) {
        struct TimeIconBounce bounce = {4, 2, 0, -1, -2, -2, -1, 0, 0, 0};
        mTimeIconOffsetY = bounce.mOffsetsY[0x78 - remaining] << 0xc;
        return;
    }
    if (remaining > 7) {
        mTimeIconOffsetY = 0;
        return;
    }
    rise = remaining - 7;
    mTimeIconOffsetY = rise + (rise << 2) << 0xc;
    icon = mTimeIcon;
    if (icon != NULL) {
        icon->mAlpha = mTimeIconTimer << 2;
    }
}

s32 CPlayerGauge::CheckButtonTouch(struct Vec2 *point, s32 press) {
    SoundManager *sound;
    s32 mask;
    s32 leftX;
    s32 leftY;
    BOOL isOnLeft;
    s32 leftSeqArc;
    CActor *leftActor;
    s32 rightX;
    s32 rightY;
    BOOL isOnRight;
    s32 rightSeqArc;
    CActor *rightActor;

    sound = &gSoundManager;
    if (mState != PLAYER_GAUGE_STATE_SHOWN) {
        return PLAYER_GAUGE_BUTTON_NONE;
    }
    mask = mButtonMask;
    if ((mask & 2) != 0) {
        leftX = point->mX;
        if (leftX >= 0 && leftX < 0x1a && (leftY = point->mY) >= 0xa8 && leftY < 0xc0) {
            isOnLeft = TRUE;
        } else {
            isOnLeft = FALSE;
        }
        if (isOnLeft != FALSE) {
            if (IsButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT) != 0) {
                if (press != FALSE) {
                    leftSeqArc = mLeftSeqArcIndex;
                    if (leftSeqArc != -1) {
                        sound->StartSeqArc(leftSeqArc);
                    }
                    leftActor = &mLeftButton;
                    leftActor->SetAnim(PLAYER_GAUGE_BUTTON_ANIM_PRESSED, 1);
                    mLeftPressTimer = 0xa;
                }
                return PLAYER_GAUGE_BUTTON_LEFT;
            }
            return PLAYER_GAUGE_BUTTON_DISABLED;
        }
    }
    if ((mask & 1) != 0) {
        rightX = point->mX;
        if (rightX >= 0xe6 && rightX < 0x100 && (rightY = point->mY) >= 0xa8 && rightY < 0xc0) {
            isOnRight = TRUE;
        } else {
            isOnRight = FALSE;
        }
        if (isOnRight != FALSE) {
            if (IsButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT) != 0) {
                if (press != FALSE) {
                    rightSeqArc = mRightSeqArcIndex;
                    if (rightSeqArc != -1) {
                        sound->StartSeqArc(rightSeqArc);
                    }
                    rightActor = &mRightButton;
                    rightActor->SetAnim(PLAYER_GAUGE_BUTTON_ANIM_PRESSED, 1);
                    mRightPressTimer = 0xa;
                }
                return PLAYER_GAUGE_BUTTON_RIGHT;
            }
            return PLAYER_GAUGE_BUTTON_DISABLED;
        }
    }
    return PLAYER_GAUGE_BUTTON_NONE;
}

s32 CPlayerGauge::CheckEnabledButtonTouch(struct Vec2 *point, s32 press) {
    SoundManager *sound;
    s32 leftX;
    s32 leftY;
    BOOL isOnLeft;
    s32 leftSeqArc;
    CActor *leftActor;
    s32 rightX;
    s32 rightY;
    BOOL isOnRight;
    s32 rightSeqArc;
    CActor *rightActor;

    sound = &gSoundManager;
    if (mState != PLAYER_GAUGE_STATE_SHOWN) {
        return PLAYER_GAUGE_BUTTON_NONE;
    }
    if (IsButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT) != 0) {
        leftX = point->mX;
        if (leftX >= 0 && leftX < 0x1a && (leftY = point->mY) >= 0xa8 && leftY < 0xc0) {
            isOnLeft = TRUE;
        } else {
            isOnLeft = FALSE;
        }
        if (isOnLeft != FALSE) {
            if (press != FALSE) {
                leftSeqArc = mLeftSeqArcIndex;
                if (leftSeqArc != -1) {
                    sound->StartSeqArc(leftSeqArc);
                }
                leftActor = &mLeftButton;
                leftActor->SetAnim(PLAYER_GAUGE_BUTTON_ANIM_PRESSED, 0);
                mLeftPressTimer = 0xa;
            }
            return PLAYER_GAUGE_BUTTON_LEFT;
        }
    }
    if (IsButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT) != 0) {
        rightX = point->mX;
        if (rightX >= 0xe6 && rightX < 0x100 && (rightY = point->mY) >= 0xa8 && rightY < 0xc0) {
            isOnRight = TRUE;
        } else {
            isOnRight = FALSE;
        }
        if (isOnRight != FALSE) {
            if (press != FALSE) {
                rightSeqArc = mRightSeqArcIndex;
                if (rightSeqArc != -1) {
                    sound->StartSeqArc(rightSeqArc);
                }
                rightActor = &mRightButton;
                rightActor->SetAnim(PLAYER_GAUGE_BUTTON_ANIM_PRESSED, 0);
                mRightPressTimer = 0xa;
            }
            return PLAYER_GAUGE_BUTTON_RIGHT;
        }
    }
    return PLAYER_GAUGE_BUTTON_NONE;
}

s32 CPlayerGauge::CheckEnabledButtonTouchAt(s32 x, s32 y, s32 press) {
    struct Vec2 point;

    point.mX = x;
    point.mY = y;
    return CheckEnabledButtonTouch(&point, press);
}

void CPlayerGauge::PressButton(s32 button) {
    SoundManager *sound;
    s32 leftSeqArc;
    CActor *leftActor;
    s32 rightSeqArc;
    CActor *rightActor;

    sound = &gSoundManager;
    if (button == PLAYER_GAUGE_BUTTON_LEFT) {
        leftSeqArc = mLeftSeqArcIndex;
        if (leftSeqArc != -1) {
            sound->StartSeqArc(leftSeqArc);
        }
        leftActor = &mLeftButton;
        leftActor->SetAnim(PLAYER_GAUGE_BUTTON_ANIM_PRESSED, 0);
        mLeftPressTimer = 0xa;
    }
    if (button != PLAYER_GAUGE_BUTTON_RIGHT) {
        return;
    }
    rightSeqArc = mRightSeqArcIndex;
    if (rightSeqArc != -1) {
        sound->StartSeqArc(rightSeqArc);
    }
    rightActor = &mRightButton;
    rightActor->SetAnim(PLAYER_GAUGE_BUTTON_ANIM_PRESSED, 0);
    mRightPressTimer = 0xa;
}

BOOL CPlayerGauge::IsValueEffectPlaying() {
    BOOL isPlaying;

    isPlaying = FALSE;
    if (mValueEffect.mEffectState != EFFECT_STATE_NONE && mValueEffect.mEffectState != EFFECT_STATE_DONE) {
        isPlaying = TRUE;
    }
    return isPlaying;
}

void NumberActors::Init(s32 digitCount) {
    mDigitCount = digitCount;
    mNumber = 0;
    mShowsLeadingZeros = TRUE;
    mDigitSpacing = 0;
    mIsLoaded = FALSE;
}

void NumberActors::Release() {
    s32 i;
    CActor *digit;

    i = 0;
    if (mDigitCount > 0) {
        digit = mDigits;
        do {
            digit->SetData(NULL, NULL);
            i++;
            digit++;
        } while (i < mDigitCount);
    }
    mIsLoaded = FALSE;
}

BOOL NumberActors::Load(s32 fileId, CActorDataManage *actorDataManage, s32 flags) {
    s32 buffer;
    s32 bufferSize;
    s32 charAddress;
    s32 charArg;
    s32 paletteAddress;
    s32 loadFlags;
    ActorData *data;
    s32 i;

    buffer = 0;
    bufferSize = 0;
    charAddress = 0;
    charArg = 0;
    paletteAddress = 0;
    loadFlags = 0x45;
    if (flags != 0) {
        loadFlags = flags;
    }
    data = RequestActorData(actorDataManage, fileId, -1, loadFlags, buffer, bufferSize, charAddress, charArg,
                            paletteAddress, 0);
    if (data == NULL) {
        return FALSE;
    }
    for (i = 0; i < mDigitCount; i++) {
        mDigits[i].SetData(data, NULL);
        mDigits[i].mUsesFixedSortKey = TRUE;
        mDigits[i].SetAnim(NUMBER_ANIM_DIGIT_0, 1);
    }
    mIsLoaded = TRUE;
    mDigitSpacing = 0;
    return TRUE;
}

BOOL NumberActors::TryFinishLoad(s32 fileId, CActorDataManage *actorDataManage, s32 flags) {
    s32 loadFlags;
    ActorData *data;
    s32 i;

    loadFlags = 0x45;
    if (flags != 0) {
        loadFlags = flags;
    }
    data = actorDataManage->FindData(fileId, -1, loadFlags);
    if (data == NULL) {
        return FALSE;
    }
    for (i = 0; i < mDigitCount; i++) {
        mDigits[i].SetData(data, NULL);
        mDigits[i].mUsesFixedSortKey = TRUE;
        mDigits[i].SetAnim(NUMBER_ANIM_DIGIT_0, 1);
    }
    mIsLoaded = TRUE;
    mDigitSpacing = 0;
    return TRUE;
}

void NumberActors::Update(s32 frames) {
    s32 index;
    CActor *updated;
    CActor *updatedActor;
    BOOL isMoving;
    s32 count;
    s32 place;
    CActor *moved;
    CActor *movedActor;

    if (mIsLoaded == FALSE) {
        return;
    }
    index = 0;
    if (mDigitCount > 0) {
        updated = mDigits;
        do {
            updatedActor = updated;
            updatedActor->Update(frames);
            index++;
            updated++;
        } while (index < mDigitCount);
    }
    if (mMover.mMoveKind != MOVER_KIND_NONE) {
        mMover.AdvanceMove(frames);
    }
    isMoving = FALSE;
    if (mMover.mMoveKind != MOVER_KIND_NONE && mMover.mMoveKind != MOVER_KIND_HOLD) {
        isMoving = TRUE;
    }
    if (isMoving == FALSE) {
        return;
    }
    count = mDigitCount;
    place = 0;
    if (count <= 0) {
        return;
    }
    moved = mDigits;
    do {
        movedActor = moved;
        movedActor->SetPositionXY(mMover.mPosition.mX + (mDigitSpacing * (count - 1 - place) << 0xc),
                                  mMover.mPosition.mY);
        count = mDigitCount;
        place++;
        moved++;
    } while (place < count);
}

void NumberActors::Draw() {
    s32 drawCount;
    s32 i;

    if (mIsLoaded == FALSE) {
        return;
    }
    for (drawCount = mDigitCount - 1; drawCount > 0; drawCount--) {
        if (mShowsLeadingZeros != FALSE || mDigits[drawCount].mAnimId != NUMBER_ANIM_DIGIT_0) {
            drawCount++;
            break;
        }
    }
    if (drawCount == 0) {
        drawCount = 1;
    }
    for (i = 0; i < drawCount; i++) {
        mDigits[i].Draw();
    }
}

void NumberActors::SetPosition(s32 x, s32 y, s32 spacing) {
    s32 index;
    s32 count;
    CActor *digit;
    CActor *actor;

    mDigitSpacing = spacing;
    index = 0;
    mMover.mMoveKind = index;
    mMover.mPosition.mX = x;
    mMover.mPosition.mY = y;
    mMover.mMoveFrames = index;
    mMover.mMoveFrameCount = index;
    count = mDigitCount;
    if (count <= 0) {
        return;
    }
    digit = mDigits;
    do {
        actor = digit;
        actor->SetPositionXY(mMover.mPosition.mX + (mDigitSpacing * (count - 1 - index) << 0xc), mMover.mPosition.mY);
        count = mDigitCount;
        index++;
        digit++;
    } while (index < count);
}

void NumberActors::StartMove(Vec2 goal, s32 frames) {
    mMover.StartMoveByFrames(&goal, frames);
}

void NumberActors::SetSortKey(s32 sortKey) {
    for (s32 i = 0; i < mDigitCount; i++) {
        mDigits[i].mFixedSortKey = sortKey + mDigitCount - i - 1;
    }
}

void NumberActors::SetNumber(s32 number, BOOL showsZeros) {
    s32 remaining;
    s32 count;
    s32 index;
    CActor *zeroed;
    CActor *zeroedActor;
    s32 place;
    CActor *digit;
    CActor *digitActor;
    s32 current;

    remaining = number;
    mShowsLeadingZeros = showsZeros;
    mNumber = remaining;
    count = mDigitCount;
    index = 0;
    if (count > 0) {
        zeroed = mDigits;
        do {
            zeroedActor = zeroed;
            zeroedActor->SetAnim(1 << mFirstDigitAnim, 0);
            count = mDigitCount;
            index++;
            zeroed++;
        } while (index < count);
    }
    place = 0;
    if (count <= 0) {
        return;
    }
    digit = mDigits;
    do {
        digitActor = digit;
        digitActor->SetAnim(1 << remaining % 0xa + mFirstDigitAnim, 0);
        current = remaining;
        remaining = current / 0xa;
        if (remaining == 0) {
            return;
        }
        place++;
        digit++;
    } while (place < mDigitCount);
}

void NumberActors::SetDigitCount(s32 count) {
    mDigitCount = count;
}

void NumberActors::SetAlpha(s32 alpha) {
    for (s32 i = 0; i < mDigitCount; i++) {
        mDigits[i].mAlpha = alpha;
    }
}

void NumberActors::SetScale(s32 scaleX, s32 scaleY) {
    for (s32 i = 0; i < mDigitCount; i++) {
        mDigits[i].mDrawImp.mScaleX = scaleX;
        mDigits[i].mDrawImp.mScaleY = scaleY;
    }
}

void NumberActors::SetPolygonId(s32 polygonId, s32 counts) {
    for (s32 i = 0; i < mDigitCount; i++) {
        if (counts != FALSE) {
            mDigits[i].mDrawImp.mPolygonId = polygonId + i;
        } else {
            mDigits[i].mDrawImp.mPolygonId = polygonId;
        }
    }
}

void NumberActors::SetSolidColor(s32 color) {
    s32 index;
    CActor *digit;
    CActor *actor;

    index = 0;
    if (mDigitCount <= 0) {
        return;
    }
    digit = mDigits;
    do {
        actor = digit;
        actor->SetSolidColor(color);
        index++;
        digit++;
    } while (index < mDigitCount);
}

void NumberActors::SetPaletteNumber(s32 paletteNumber) {
    for (s32 i = 0; i < mDigitCount; i++) {
        mDigits[i].mDrawImp.mPaletteNumber = paletteNumber;
    }
}

void AddCommandListRect(struct CommandListWriter *writer, s16 x, s16 y, s16 width, s16 height) {
    s32 right;
    s32 bottom;

    AddCommandListBegin(writer, 1);
    AddCommandListVertex(writer, x, y, 0);
    right = x + width;
    AddCommandListVertexXy(writer, right, y);
    bottom = y + height;
    AddCommandListVertexXy(writer, right, bottom);
    AddCommandListVertexXy(writer, x, bottom);
    AddCommandListEnd(writer);
}
