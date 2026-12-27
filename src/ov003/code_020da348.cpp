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
    mState = 1;
}

CapturePichuSupportControl::~CapturePichuSupportControl() {
    Release();
}

void CapturePichuSupportControl::Init() {
    struct CapturePichuSupportSettings *settings;
    struct CaptureSetup *setup;

    mState = 1;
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
    mState = 1;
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
    control->mFlags = control->mFlags | 1;
}

void CapturePichuSupportControl::Update(s32 frames) {
    s32 isLoaded;
    struct Vec2 center;

    isLoaded = (mFlags & 1) != 0;
    if (isLoaded != 1) {
        return;
    }
    mSupport.Update(frames);
    mBigIcon.Update(frames);
    switch (mState) {
        case 1: {
            BOOL isReset = (mFlags & 2) != 0;
            if (isReset != FALSE) {
                mRollTimer = 0;
            }
            if (ShouldStart() == TRUE) {
                mBigIcon.StartEnter();
                mState = 2;
                mFlags |= 0x40;
            }
            break;
        }
        case 2: {
            BOOL isTapped = (mBigIcon.mFlags & 2) != 0;
            if (isTapped == TRUE) {
                mState = 7;
            }
            break;
        }
        case 7: {
            BOOL isFlying = mBigIcon.mState == 8;
            if (isFlying == TRUE) {
                mFlags |= 8;
                mSupport.mFlags |= 0x10;
                mSupport.SetPositionXY(mBigIcon.GetPosition()->mX, 0xc0000);
                center.mX = 0x80000;
                center.mY = 0x60000;
                mSupport.mHeightMotion.StartLinear(0x40000, 0, 0x2d);
                gSoundManager.MoveSeqVolume(gPichuSupportSettings.mRollSettings->mSeqVolume, 0x2d);
                mSupport.mMover.StartMoveByFrames(&center, 0x2d);
                mState = 3;
            }
            break;
        }
        case 3: {
            s32 isIconShown = (mBigIcon.mFlags & 1) != 0;
            if (isIconShown == 0) {
                mFlags &= ~8;
                mSupport.StartEnter(mBigIcon.GetPosition()->mX, 0);
                mState = 4;
            }
            break;
        }
        case 4: {
            s32 isSupportBusy = mSupport.mState != PICHU_SUPPORT_STATE_IDLE;
            if (isSupportBusy == 0) {
                mFlags &= ~0x40;
                mState = 1;
            }
            break;
        }
        case 8: {
            s32 isEnterPending = (mFlags & 8) != 0;
            if (isEnterPending == 1) {
                s32 isIconStillShown = (mBigIcon.mFlags & 1) != 0;
                if (isIconStillShown == 0) {
                    mFlags &= ~8;
                    mSupport.StartEnter(mBigIcon.GetPosition()->mX, 0);
                    mSupport.RequestLeave();
                    mState = 9;
                }
            }
            break;
        }
        case 9: {
            s32 isSupportStillBusy = mSupport.mState != PICHU_SUPPORT_STATE_IDLE;
            if (isSupportStillBusy == 0) {
                s32 isResumed = (mFlags & 0x20) != 0;
                if (isResumed != 0) {
                    s32 isStarted = (mFlags & 0x40) != 0;
                    if (isStarted != 0) {
                        mBigIcon.Reshow();
                        mState = 2;
                    } else {
                        mState = 1;
                    }
                    mFlags &= ~0x30;
                }
            }
            break;
        }
    }
    mFlags &= ~2;
}

s32 CapturePichuSupportControl::Draw() {
    BOOL isLoaded;
    CActor *support;
    CActor *bigIcon;

    isLoaded = (mFlags & 1) != 0;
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

    isLoaded = (mFlags & 1) != 0;
    if (isLoaded != TRUE) {
        return;
    }
    mBigIcon.mUnused1d4 = value;
    mFlags = mFlags | 4;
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
        isRequested = (mFlags & 4) != 0;
        if (isRequested == FALSE) {
            return FALSE;
        }
        mFlags = mFlags & ~4;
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

    isLoaded = (mFlags & 1) != 0;
    if (isLoaded == FALSE) {
        return FALSE;
    }
    return (mBigIcon.mFlags & 2) != 0;
}

s32 CapturePichuSupportControl::Stop() {
    s32 isLoaded __attribute__((aligned(4)));
    s32 clearedFlags;
    BOOL isStopping;
    s32 stoppingFlags;
    BOOL isCarried;

    isLoaded = (mFlags & 1) != 0;
    if (isLoaded != 1) {
        return isLoaded;
    }
    clearedFlags = mFlags & ~0x20;
    mFlags = clearedFlags;
    isStopping = (clearedFlags & 0x10) != 0;
    if (isStopping != FALSE) {
        return isStopping;
    }
    stoppingFlags = mFlags | 0x10;
    mFlags = stoppingFlags;
    isCarried = (stoppingFlags & 8) != 0;
    if (isCarried != FALSE) {
        mState = 8;
        return 8;
    }
    mSupport.RequestLeave();
    mBigIcon.StartLeave();
    mState = 9;
    return 9;
}

void CapturePichuSupportControl::Disable() {
    CActor *bigIcon;
    CActor *support;

    bigIcon = &mBigIcon;
    bigIcon->Disable();
    support = &mSupport;
    support->Disable();
    mState = 9;
}

void CapturePichuSupportControl::Resume() {
    mFlags = mFlags | 0x20;
    mState = 9;
}

void CapturePichuSupportControl::CheckSkillHits() {
    BOOL isLoaded;

    isLoaded = (mFlags & 1) != 0;
    if (isLoaded != TRUE) {
        return;
    }
    mSupport.CheckSkillHits();
}
