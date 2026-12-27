#include "main/code_0201f814.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0201e2f0.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022000.h"
#include "main/code_02028e3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203e000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "code_020697b0.h"
#include "main/code_0200e724.h"
#include "unk_virtuals.h"
#include "main/code_0201fd68.h"
#include "main/code_0200910c.h"
#include "main/code_02062d28.h"

s32 MessageBanner::UpdateKind24() {
    if (mIsLoaded != FALSE) {
        return (s32) this;
    }
    NopSetupKind24();
    mIsLoaded = TRUE;
    return 1;
}

void MessageBanner::UpdateKind25() {
    s32 areCharsLoaded;
    s32 isPaletteLoaded;
    s32 isCellLoaded;
    s32 isAnimLoaded;
    s32 state;
    s32 dropFrames;
    s32 riseFrames;
    s32 waitFrames;
    s32 firstY;
    s32 secondY;
    s32 exitFrames;

    if (mIsLoaded == FALSE) {
        areCharsLoaded = mObjFiles[0].mCharFile.mUnk_14 == 5;
        if (areCharsLoaded == 0) {
            return;
        }
        isPaletteLoaded = mObjFiles[0].mPaletteFile.mUnk_14 == 5;
        if (isPaletteLoaded == 0) {
            return;
        }
        isCellLoaded = mObjFiles[0].mCellFile.mUnk_14 == 5;
        if (isCellLoaded == 0) {
            return;
        }
        isAnimLoaded = mObjFiles[0].mAnimFile.mUnk_14 == 5;
        if (isAnimLoaded == 0) {
            return;
        }
        SetupKind25();
        mIsLoaded = TRUE;
        return;
    }
    state = mState;
    switch (state) {
        case 0:
            break;
        case 1:
            mStateFrames = mStateFrames + 1;
            mCellPositions[0].mUnk_04 = mCellPositions[0].mUnk_04 + 0x8000;
            if (mStateFrames >= 7) {
                mCellPositions[1].mUnk_04 = mCellPositions[1].mUnk_04 + 0x8000;
            }
            dropFrames = mStateFrames;
            if (dropFrames != 0x13) {
                return;
            }
            mStateFrames = 0;
            mState = 2;
            return;
        case 2:
            mStateFrames = mStateFrames + 1;
            mCellPositions[0].mUnk_04 = mCellPositions[0].mUnk_04 - 0x1000;
            mCellPositions[1].mUnk_04 = mCellPositions[1].mUnk_04 - 0x1000;
            riseFrames = mStateFrames;
            if (riseFrames != 4) {
                return;
            }
            gSoundManager.StartSeq(0x6a, 0);
            mStateFrames = 0;
            mState = 3;
            return;
        case 3:
            waitFrames = mStateFrames + 1;
            mStateFrames = waitFrames;
            if (waitFrames != 0x1e0) {
                return;
            }
            mStateFrames = 0;
            mState = 4;
            return;
        case 4:
            mStateFrames = mStateFrames + 1;
            firstY = mCellPositions[0].mUnk_04;
            if (firstY > -0x38000) {
                mCellPositions[0].mUnk_04 = firstY - 0x8000;
            }
            secondY = mCellPositions[1].mUnk_04;
            if (secondY > -0x38000) {
                mCellPositions[1].mUnk_04 = secondY - 0x8000;
            }
            exitFrames = mStateFrames;
            if (exitFrames != 0x13) {
                return;
            }
            mCells[0].ClearCell();
            mCells[1].ClearCell();
            mState = 0;
            mStateFrames = 0;
            mStatus = BANNER_STATUS_DONE;
            return;
        default:
            return;
    }
}

void WorkerRecognitionLoop(struct SignThreadArg *arg) {
    arg->mRecognizer->RecognitionLoop(arg->mUnk_04);
}

SignRecognizer::SignRecognizer() {}

SignRecognizer::~SignRecognizer() {}

static inline void init0201fad4(StrokePointList *v, StrokePoint *buf, s32 cap) {
    v->mPoints = buf;
    v->mCapacity = cap;
    v->mCount = 0;
}
void SignRecognizer::Init(s32 patternFileId, s32 nameFileId) {
    LoadPatterns(patternFileId);
    if (nameFileId != 0) {
        mHasPatternNames = TRUE;
        LoadPatternNames(nameFileId);
    } else {
        mHasPatternNames = FALSE;
    }
    mShowsInputStrokes = FALSE;
    gSignThreadArg.mRecognizer = this;
    gSignThreadArg.mUnk_04 = 0;
    InitRecognition();
    for (s32 i = 0; i < mPrototypes.mEntryCount; i++) {
        mPrototypes.mEntries[i].mUnk_0c = i;
    }
    init0201fad4(&mStroke, mStrokePoints, 0x400);
    for (s32 j = 0; j < 2; j++) {
        init0201fad4(&mJobs[j].mUnk_04, mJobs[j].mUnk_10, 0x400);
        init0201fad4(&mJobs[j].mUnk_1018, mJobs[j].mUnk_1024, 0x28);
    }
    mReadJobIndex = 0;
    mWriteJobIndex = 0;
    mJobCount = 0;
    gRenderer.Init();
    gFieldCaptureLine.Clear();
    gFieldCaptureLine.mUnk_04 = 0x1000;
    gFieldCaptureLine.mColor = 0x7fff;
    SumTexVramBlockSizes();
    Stop();
    InitMarkers();
    mLineData[0] = mActorDataManage.FindOrLoadData(0x1900, 0xff, 0x25, 0, 0, 0, 0, 0, 0);
    mLineData[1] = mActorDataManage.FindOrLoadData(0x1901, 0xff, 0x25, 0, 0, 0, 0, 0, 0);
    SetLineData(0);
    mHoldStatus = SIGN_HOLD_NONE;
    mHoldFrames = 0;
    mIsMemoMode = FALSE;
}

void SignRecognizer::Release() {
    gSoundManager.StopSeqArc(0xed, 0);
    ReleaseRecognition();
    NopReleaseRenderer(&gRenderer);
    mActorManage.ReleaseActors();
    mActorDataManage.Release();
}

void SignRecognizer::Start() {
    mStatus = SIGN_STATUS_WAITING;
    mIsPenIgnored = FALSE;
}

void SignRecognizer::Stop() {
    mStatus = SIGN_STATUS_STOPPED;
}

struct SignThreadArg gSignThreadArg;
