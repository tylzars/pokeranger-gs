#pragma once

#include "System/unk_plain_types.h"
#include "Actor/Actor.h"
#include "Field/Map/PlayerMapLocation.h"
#include "System/types.h"

struct NumberActors {
    NumberActors() {}
    ~NumberActors() {}
    void Init(s32 digitCount);
    void Release();
    BOOL Load(s32 fileId, class CActorDataManage *actorDataManage, s32 flags);
    void SetSortKey(s32 sortKey);
    void SetDigitCount(s32 count);
    void SetAlpha(s32 alpha);
    void SetScale(s32 scaleX, s32 scaleY);
    void SetPolygonId(s32 polygonId, s32 counts);
    void SetSolidColor(s32 color);
    void SetPaletteNumber(s32 paletteNumber);
    BOOL TryFinishLoad(s32 fileId, class CActorDataManage *actorDataManage, s32 flags);
    void Update(s32 frames);
    void Draw();
    void SetPosition(s32 x, s32 y, s32 spacing);
    void StartMove(struct Vec2 goal, s32 frames);
    void SetNumber(s32 number, BOOL showsZeros);

    /* 00 */ s32 mNumber;
    /* 04 */ s32 mDigitCount;
    /* 08 */ BOOL mShowsLeadingZeros;
    /* 0c */ BOOL mIsLoaded;
    /* 10 */ Mover mMover;
    /* 50 */ s32 mFirstDigitAnim;
    /* 54 */ s32 mDigitSpacing;
    /* 58 */ CActor mDigits[3];
};

// CPlayerGauge.mState
#define PLAYER_GAUGE_STATE_NONE 0
#define PLAYER_GAUGE_STATE_SHOWN 1
#define PLAYER_GAUGE_STATE_HIDDEN 2
#define PLAYER_GAUGE_STATE_SMALL 3
#define PLAYER_GAUGE_STATE_SHOWING 4
#define PLAYER_GAUGE_STATE_HIDING 5
// CPlayerGauge.mLoadStatus
#define PLAYER_GAUGE_LOAD_NONE 0
#define PLAYER_GAUGE_LOAD_REQUESTED 1
#define PLAYER_GAUGE_LOAD_DONE 2
// the two buttons of CPlayerGauge, as returned by its touch checks
#define PLAYER_GAUGE_BUTTON_NONE 0
#define PLAYER_GAUGE_BUTTON_LEFT 1
#define PLAYER_GAUGE_BUTTON_RIGHT 2
#define PLAYER_GAUGE_BUTTON_DISABLED -1
// CPlayerGauge.mButtonMask, the buttons drawn
#define PLAYER_GAUGE_SHOW_RIGHT 1
#define PLAYER_GAUGE_SHOW_LEFT 2
// CPlayerGauge.mDisabledButtons
#define PLAYER_GAUGE_DISABLE_LEFT 1
#define PLAYER_GAUGE_DISABLE_RIGHT 2
// CPlayerGauge.mKind, the kind argument of Init
#define PLAYER_GAUGE_KIND_FIELD 0
#define PLAYER_GAUGE_KIND_CAPTURE 1
#define PLAYER_GAUGE_KIND_COMMU 2
struct CPlayerGauge {
    CPlayerGauge();
    ~CPlayerGauge();
    void Release();
    void ArrangeParts();
    void UpdateHiding(s32 frames);
    void UpdateShowing(s32 frames);
    void UpdateTimeIcon();
    void Init(s32 kind, class CActorDataManage *actorDataManage, s32 createsExtras);
    void StartLoad();
    void Draw();
    void SetGaugeValue(s32 value, s32 drains);
    void SetState(s32 state);
    void SetGaugeValueWithEffect(s32 unused, s32 value);
    void SetSortKey(s32 sortKey);
    void SetButtonVariant(u8 variant);
    void SetButtonMask(s32 mask);
    void SetButtonEnabled(s32 button, s32 enabled);
    void SetTimeLeft(s32 frames);
    void StartTimeIcon();
    BOOL IsValueEffectPlaying();

    void SetGaugeMax(s32 gaugeMax) {
        mGaugeMax = gaugeMax;
        mMaxDigits.SetNumber(gaugeMax, TRUE);
    }

    void HideIfNoValueEffect() {
        if (!IsValueEffectPlaying()) {
            mStateFrames = 0;
            SetState(PLAYER_GAUGE_STATE_HIDING);
            mSwapsWithSmall = FALSE;
        }
    }

    void ShowIfHidden() {
        if (mState == PLAYER_GAUGE_STATE_HIDDEN) {
            mStateFrames = 0;
            SetState(PLAYER_GAUGE_STATE_SHOWING);
        }
    }

    void SwapToSmall() {
        if (mState == PLAYER_GAUGE_STATE_SHOWN && !IsValueEffectPlaying()) {
            mStateFrames = 0;
            SetState(PLAYER_GAUGE_STATE_HIDING);
            mSwapsWithSmall = TRUE;
        }
    }

    void SwapFromSmall() {
        if (mState == PLAYER_GAUGE_STATE_SMALL) {
            mStateFrames = 0;
            SetState(PLAYER_GAUGE_STATE_SHOWING);
        }
    }

    virtual void UpdateGauge(s32 frames);
    void RequestFiles();
    void SetPosition(s32 x, s32 y);
    BOOL IsButtonEnabled(s32 button);
    s32 CheckEnabledButtonTouchAt(s32 x, s32 y, s32 press);
    void PressButton(s32 button);
    void SetSmall(BOOL isSmall);
    void RequestFieldFiles();
    void RequestCaptureFiles();
    void RequestCommuFiles();
    BOOL TryFinishLoad();
    s32 CheckEnabledButtonTouch(struct Vec2 *point, s32 press);
    s32 CheckButtonTouch(struct Vec2 *point, s32 press);

    /* 0004 */ class CActorDataManage *mActorDataManage;
    /* 0008 */ struct ActorData *mButtonData[3];
    /* 0014 */ CActor mParts[10];
    /* 125c */ CActor mLeftButton;
    /* 1430 */ CActor mRightButton;
    /* 1604 */ s32 mKind;
    /* 1608 */ s32 mSortKey;
    /* 160c */ u8 mButtonVariant;
    /* 160d */ u8 mButtonMask;
    /* 160e */ u8 pad_160e[0x2];
    /* 1610 */ BOOL mIsSmall;
    /* 1614 */ s32 mState;
    /* 1618 */ s32 mStateFrames;
    /* 161c */ BOOL mSwapsWithSmall;
    /* 1620 */ s32 mLoadStatus;
    /* 1624 */ s32 mDisabledButtons;
    /* 1628 */ s32 mLeftSeqArcIndex;
    /* 162c */ s32 mRightSeqArcIndex;
    /* 1630 */ u8 mRightPressTimer;
    /* 1631 */ u8 mLeftPressTimer;
    /* 1632 */ u8 pad_1632[0x2];
    /* 1634 */ s32 mGaugeValue;
    /* 1638 */ s32 mGaugeMax;
    /* 163c */ s32 mGaugeRatio;
    /* 1640 */ u8 mBlinkFrames;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mShownValue;
    /* 1648 */ s32 mDrainTimer;
    /* 164c */ s32 mSecondGaugeValue;
    /* 1650 */ s32 mSecondGaugeMax;
    /* 1654 */ s32 mUnusedTimer;
    /* 1658 */ Vec2 mSlideOffset;
    /* 1660 */ s32 mUnused1660;
    /* 1664 */ s32 mUnused1664;
    /* 1668 */ Vec2 mPosition;
    /* 1670 */ NumberActors mValueDigits;
    /* 1c44 */ NumberActors mMaxDigits;
    /* 2218 */ CPlayerMapLocation *mMapLocation;
    /* 221c */ CActor *mTimeIcon;
    /* 2220 */ s32 mTimeIconOffsetY;
    /* 2224 */ u8 mTimeIconTimer;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ BOOL mShowsTime;
    /* 222c */ s32 mTimeLeft;
    /* 2230 */ CActor mTimeDigits[5];
    /* 2b54 */ CActorEffect mValueEffect;
    /* 2dc0 */ struct ActorData *mValueEffectData;
};

struct CPlayerGauge;

void SetSecondGaugeValue(struct CPlayerGauge *gauge, s32 value);
