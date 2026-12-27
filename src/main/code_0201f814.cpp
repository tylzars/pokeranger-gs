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
    BOOL areCharsLoaded;
    BOOL isPaletteLoaded;
    BOOL isCellLoaded;
    BOOL isAnimLoaded;
    s32 state;
    s32 dropFrames;
    s32 riseFrames;
    s32 waitFrames;
    s32 firstY;
    s32 secondY;
    s32 exitFrames;

    if (mIsLoaded == FALSE) {
        areCharsLoaded = mObjFiles[0].mCharFile.mFileLoadState == FILE_LOAD_LOADED;
        if (areCharsLoaded == FALSE) {
            return;
        }
        isPaletteLoaded = mObjFiles[0].mPaletteFile.mFileLoadState == FILE_LOAD_LOADED;
        if (isPaletteLoaded == FALSE) {
            return;
        }
        isCellLoaded = mObjFiles[0].mCellFile.mFileLoadState == FILE_LOAD_LOADED;
        if (isCellLoaded == FALSE) {
            return;
        }
        isAnimLoaded = mObjFiles[0].mAnimFile.mFileLoadState == FILE_LOAD_LOADED;
        if (isAnimLoaded == FALSE) {
            return;
        }
        SetupKind25();
        mIsLoaded = TRUE;
        return;
    }
    state = mState;
    switch (state) {
        case BANNER25_STATE_IDLE:
            break;
        case BANNER25_STATE_DROP:
            mStateFrames = mStateFrames + 1;
            mCellPositions[0].mY = mCellPositions[0].mY + 0x8000;
            if (mStateFrames >= 7) {
                mCellPositions[1].mY = mCellPositions[1].mY + 0x8000;
            }
            dropFrames = mStateFrames;
            if (dropFrames != 0x13) {
                return;
            }
            mStateFrames = 0;
            mState = BANNER25_STATE_BOUNCE;
            return;
        case BANNER25_STATE_BOUNCE:
            mStateFrames = mStateFrames + 1;
            mCellPositions[0].mY = mCellPositions[0].mY - 0x1000;
            mCellPositions[1].mY = mCellPositions[1].mY - 0x1000;
            riseFrames = mStateFrames;
            if (riseFrames != 4) {
                return;
            }
            gSoundManager.StartSeq(SEQ_FAN_PICHU_01, 0);
            mStateFrames = 0;
            mState = BANNER25_STATE_HOLD;
            return;
        case BANNER25_STATE_HOLD:
            waitFrames = mStateFrames + 1;
            mStateFrames = waitFrames;
            if (waitFrames != 0x1e0) {
                return;
            }
            mStateFrames = 0;
            mState = BANNER25_STATE_LEAVE;
            return;
        case BANNER25_STATE_LEAVE:
            mStateFrames = mStateFrames + 1;
            firstY = mCellPositions[0].mY;
            if (firstY > -0x38000) {
                mCellPositions[0].mY = firstY - 0x8000;
            }
            secondY = mCellPositions[1].mY;
            if (secondY > -0x38000) {
                mCellPositions[1].mY = secondY - 0x8000;
            }
            exitFrames = mStateFrames;
            if (exitFrames != 0x13) {
                return;
            }
            mCells[0].ClearCell();
            mCells[1].ClearCell();
            mState = BANNER25_STATE_IDLE;
            mStateFrames = 0;
            mStatus = BANNER_STATUS_DONE;
            return;
        default:
            return;
    }
}

void WorkerRecognitionLoop(struct SignThreadArg *arg) {
    arg->mRecognizer->RecognitionLoop(arg->mUnusedArg);
}

SignRecognizer::SignRecognizer() {}

SignRecognizer::~SignRecognizer() {}

static inline void InitPointList(StrokePointList *list, StrokePoint *points, s32 capacity) {
    list->mPoints = points;
    list->mCapacity = capacity;
    list->mCount = 0;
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
    gSignThreadArg.mUnusedArg = 0;
    InitRecognition();
    for (s32 i = 0; i < mPrototypes.mEntryCount; i++) {
        mPrototypes.mEntries[i].mEntryIndex = i;
    }
    InitPointList(&mStroke, mStrokePoints, 0x400);
    for (s32 j = 0; j < 2; j++) {
        InitPointList(&mJobs[j].mStroke, mJobs[j].mStrokePoints, 0x400);
        InitPointList(&mJobs[j].mInputStroke, mJobs[j].mInputPoints, 0x28);
    }
    mReadJobIndex = 0;
    mWriteJobIndex = 0;
    mJobCount = 0;
    gRenderer.Init();
    gFieldCaptureLine.Clear();
    gFieldCaptureLine.mDrawSortKey = 0x1000;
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
    gSoundManager.StopSeqArc(SE_MEN_SIGN_LINE01, 0);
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
