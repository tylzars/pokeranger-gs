#include "unk_plain_types.h"
#include "ov003/code_020d9970.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "main/code_02053fac.h"
#include "main/code_0205f6dc.h"
#include "main/code_0205f88c.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dbd2c_ov003.h"
#include "ov003/code_020deddc.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_02106744.h"
#include "main/code_02012214.h"
#include "ov003/code_020f3408.h"
#include "main/code_02010000.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0204fea8.h"
#include "main/code_020528fc.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "ov003/code_020db134.h"
#include "main/code_02023f64.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d0c58.h"
#include "code_02094ec4.h"
#include "main/code_02055f40.h"
#include "main/code_0201071c.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02052d68.h"

CapturePichuSupportControl::CapturePichuSupportControl() {
    mState = PICHU_SUPPORT_CONTROL_STATE_WAIT;
}

CapturePichuSupportControl::~CapturePichuSupportControl() {
    Release();
}

void CapturePichuSupportControl::Init() {
    struct CapturePichuSupportSettings *settings;
    struct CaptureSetup *setup;

    mState = PICHU_SUPPORT_CONTROL_STATE_WAIT;
    settings = &gPichuSupportSettings;
    setup = &gCaptureData.mSetup;
    mRollWeight = settings->mRollSettings->mRollWeight;
    mBaseRollRange = settings->mRollSettings->mBaseRollRange;
    if ((setup->mFlags & 1) != 0) {
        mBaseRollRange = mBaseRollRange - 3;
    }
    mRollRange = mBaseRollRange;
    if ((setup->mFlags & 4) != 0) {
        mRollRange = 1;
    }
    mRollTimer = 0;
    mFlags = 0;
}

void CapturePichuSupportControl::Release() {
    mSupport.ReleaseSkills();
    NopCapturePichuSupportBigIcon(&mBigIcon);
    mState = PICHU_SUPPORT_CONTROL_STATE_WAIT;
}

void LoadPichuSupport(CapturePichuSupportControl *control) {
    if (gCurrentCaptureContext->IsCaptureOnMapKind1() != 0) {
        return;
    }
    if (gCaptureData.mPlayers[0].mPichuSkillCount == 0) {
        return;
    }
    gSoundManager.LoadGroup(GRP_CAP_PARTNER);
    gSoundManager.LoadGroup(GRP_ASS_PICHU);
    control->mSupport.Init();
    control->mSupport.LoadActors();
    control->mBigIcon.ResetIcon();
    control->mBigIcon.Load();
    control->mFlags = control->mFlags | PICHU_SUPPORT_CONTROL_LOADED;
}

void CapturePichuSupportControl::Update(s32 frames) {
    s32 isLoaded;
    struct Vec2 center;

    isLoaded = (mFlags & PICHU_SUPPORT_CONTROL_LOADED) != 0;
    if (isLoaded != 1) {
        return;
    }
    mSupport.Update(frames);
    mBigIcon.Update(frames);
    switch (mState) {
        case PICHU_SUPPORT_CONTROL_STATE_WAIT: {
            BOOL isReset = (mFlags & PICHU_SUPPORT_CONTROL_HIT_TAKEN) != 0;
            if (isReset != FALSE) {
                mRollTimer = 0;
            }
            if (ShouldStart() == TRUE) {
                mBigIcon.StartEnter();
                mState = PICHU_SUPPORT_CONTROL_STATE_ICON_SHOWN;
                mFlags |= PICHU_SUPPORT_CONTROL_STARTED;
            }
            break;
        }
        case PICHU_SUPPORT_CONTROL_STATE_ICON_SHOWN: {
            BOOL isTapped = (mBigIcon.mFlags & PICHU_SUPPORT_ICON_TAPPED) != 0;
            if (isTapped == TRUE) {
                mState = PICHU_SUPPORT_CONTROL_STATE_TAPPED;
            }
            break;
        }
        case PICHU_SUPPORT_CONTROL_STATE_TAPPED: {
            BOOL isFlying = mBigIcon.mState == PICHU_SUPPORT_ICON_STATE_FLY;
            if (isFlying == TRUE) {
                mFlags |= PICHU_SUPPORT_CONTROL_ENTER_PENDING;
                mSupport.mFlags |= PICHU_SUPPORT_HIDDEN;
                mSupport.SetPositionXY(mBigIcon.GetPosition()->mX, 0xc0000);
                center.mX = 0x80000;
                center.mY = 0x60000;
                mSupport.mHeightMotion.StartLinear(0x40000, 0, 0x2d);
                gSoundManager.MoveSeqVolume(gPichuSupportSettings.mRollSettings->mSeqVolume, 0x2d);
                mSupport.mMover.StartMoveByFrames(&center, 0x2d);
                mState = PICHU_SUPPORT_CONTROL_STATE_ICON_GOING;
            }
            break;
        }
        case PICHU_SUPPORT_CONTROL_STATE_ICON_GOING: {
            s32 isIconShown = (mBigIcon.mFlags & PICHU_SUPPORT_ICON_ACTIVE) != 0;
            if (isIconShown == 0) {
                mFlags &= ~PICHU_SUPPORT_CONTROL_ENTER_PENDING;
                mSupport.StartEnter(mBigIcon.GetPosition()->mX, 0);
                mState = PICHU_SUPPORT_CONTROL_STATE_ACTING;
            }
            break;
        }
        case PICHU_SUPPORT_CONTROL_STATE_ACTING: {
            s32 isSupportBusy = mSupport.mState != PICHU_SUPPORT_STATE_IDLE;
            if (isSupportBusy == 0) {
                mFlags &= ~PICHU_SUPPORT_CONTROL_STARTED;
                mState = PICHU_SUPPORT_CONTROL_STATE_WAIT;
            }
            break;
        }
        case PICHU_SUPPORT_CONTROL_STATE_STOP_PENDING: {
            s32 isEnterPending = (mFlags & PICHU_SUPPORT_CONTROL_ENTER_PENDING) != 0;
            if (isEnterPending == 1) {
                s32 isIconStillShown = (mBigIcon.mFlags & PICHU_SUPPORT_ICON_ACTIVE) != 0;
                if (isIconStillShown == 0) {
                    mFlags &= ~PICHU_SUPPORT_CONTROL_ENTER_PENDING;
                    mSupport.StartEnter(mBigIcon.GetPosition()->mX, 0);
                    mSupport.RequestLeave();
                    mState = PICHU_SUPPORT_CONTROL_STATE_LEAVING;
                }
            }
            break;
        }
        case PICHU_SUPPORT_CONTROL_STATE_LEAVING: {
            s32 isSupportStillBusy = mSupport.mState != PICHU_SUPPORT_STATE_IDLE;
            if (isSupportStillBusy == 0) {
                s32 isResumed = (mFlags & PICHU_SUPPORT_CONTROL_RESUMED) != 0;
                if (isResumed != 0) {
                    s32 isStarted = (mFlags & PICHU_SUPPORT_CONTROL_STARTED) != 0;
                    if (isStarted != 0) {
                        mBigIcon.Reshow();
                        mState = PICHU_SUPPORT_CONTROL_STATE_ICON_SHOWN;
                    } else {
                        mState = PICHU_SUPPORT_CONTROL_STATE_WAIT;
                    }
                    mFlags &= ~(PICHU_SUPPORT_CONTROL_STOPPING | PICHU_SUPPORT_CONTROL_RESUMED);
                }
            }
            break;
        }
    }
    mFlags &= ~PICHU_SUPPORT_CONTROL_HIT_TAKEN;
}

s32 CapturePichuSupportControl::Draw() {
    BOOL isLoaded;
    CActor *support;
    CActor *bigIcon;

    isLoaded = (mFlags & PICHU_SUPPORT_CONTROL_LOADED) != 0;
    if (isLoaded != TRUE) {
        return isLoaded;
    }
    support = &mSupport;
    support->Draw();
    bigIcon = &mBigIcon;
    bigIcon->Draw();
}

void CapturePichuSupportControl::RequestStart(s32 value) {
    BOOL isLoaded;

    isLoaded = (mFlags & PICHU_SUPPORT_CONTROL_LOADED) != 0;
    if (isLoaded != TRUE) {
        return;
    }
    mBigIcon.mUnused1d4 = value;
    mFlags = mFlags | PICHU_SUPPORT_CONTROL_START_REQUESTED;
}

BOOL CapturePichuSupportControl::ShouldStart() {
    BOOL isRequested;
    s32 timer;
    s32 weight;
    s32 range;
    s32 index;
    s32 usableCount;
    s32 player;
    s32 partyCount;
    s32 usesLeft;
    BOOL isUsedUp;

    if ((gCurrentCaptureContext->mScriptedMode & 1) == 1) {
        isRequested = (mFlags & PICHU_SUPPORT_CONTROL_START_REQUESTED) != 0;
        if (isRequested == FALSE) {
            return FALSE;
        }
        mFlags = mFlags & ~PICHU_SUPPORT_CONTROL_START_REQUESTED;
        return TRUE;
    }
    timer = mRollTimer;
    if (timer != 0) {
        mRollTimer = timer - 1;
    } else {
        mRollTimer = gPichuSupportSettings.mRollSettings->mRollFrameCount;
        weight = mRollWeight;
        if (gCapturePokemonManage->IsAnyGuarding() != FALSE) {
            weight <<= 1;
        }
        range = mRollRange;
        player = (s32) GetPlayerManage()->mPlayers[0];
        usableCount = 0;
        partyCount = ((CCapturePlayer *) player)->mPartyCount;
        index = 0;
        if (partyCount > 0) {
            do {
                index++;
                usesLeft = ((CCapturePlayer *) player)->mParty[0].mUsesLeft;
                player += 0xe;
                isUsedUp = usesLeft == 0;
                if (isUsedUp == FALSE) {
                    usableCount++;
                }
            } while (index < partyCount);
        }
        range -= 7 - usableCount;
        if (range < 1) {
            range = 1;
        }
        if (RandFromContext16(&gRandContext, range) < weight) {
            mRollRange = mBaseRollRange;
            return TRUE;
        }
    }
    return FALSE;
}

BOOL CapturePichuSupportControl::IsIconTapped() {
    BOOL isLoaded;

    isLoaded = (mFlags & PICHU_SUPPORT_CONTROL_LOADED) != 0;
    if (isLoaded == FALSE) {
        return FALSE;
    }
    return (mBigIcon.mFlags & PICHU_SUPPORT_ICON_TAPPED) != 0;
}

s32 CapturePichuSupportControl::Stop() {
    s32 isLoaded __attribute__((aligned(4)));
    s32 clearedFlags;
    BOOL isStopping;
    s32 stoppingFlags;
    BOOL isCarried;

    isLoaded = (mFlags & PICHU_SUPPORT_CONTROL_LOADED) != 0;
    if (isLoaded != 1) {
        return isLoaded;
    }
    clearedFlags = mFlags & ~PICHU_SUPPORT_CONTROL_RESUMED;
    mFlags = clearedFlags;
    isStopping = (clearedFlags & 0x10) != 0;
    if (isStopping != FALSE) {
        return isStopping;
    }
    stoppingFlags = mFlags | PICHU_SUPPORT_CONTROL_STOPPING;
    mFlags = stoppingFlags;
    isCarried = (stoppingFlags & 8) != 0;
    if (isCarried != FALSE) {
        mState = PICHU_SUPPORT_CONTROL_STATE_STOP_PENDING;
        return 8;
    }
    mSupport.RequestLeave();
    mBigIcon.StartLeave();
    mState = PICHU_SUPPORT_CONTROL_STATE_LEAVING;
    return 9;
}

void CapturePichuSupportControl::Disable() {
    CActor *bigIcon;
    CActor *support;

    bigIcon = &mBigIcon;
    bigIcon->Disable();
    support = &mSupport;
    support->Disable();
    mState = PICHU_SUPPORT_CONTROL_STATE_LEAVING;
}

void CapturePichuSupportControl::Resume() {
    mFlags = mFlags | PICHU_SUPPORT_CONTROL_RESUMED;
    mState = PICHU_SUPPORT_CONTROL_STATE_LEAVING;
}

void CapturePichuSupportControl::CheckSkillHits() {
    BOOL isLoaded;

    isLoaded = (mFlags & PICHU_SUPPORT_CONTROL_LOADED) != 0;
    if (isLoaded != TRUE) {
        return;
    }
    mSupport.CheckSkillHits();
}
