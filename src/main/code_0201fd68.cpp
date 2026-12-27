#include "unk_plain_types.h"
#include "main/code_0201fd68.h"
#include "main/code_02001000.h"
#include "main/code_02022000.h"
#include "main/code_0203e000.h"
#include "main/code_0205c000.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"
#include "types.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0205b768.h"
#include "main/code_02010000.h"
#include "main/code_0202068c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0203e6e4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02077c6c.h"
#include "code_020846d0.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_020646d4.h"
#include "code_020792f0.h"
#include "code_02081844.h"
#include "code_02077c2c.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02079d64.h"
#include "main/code_0200fbcc.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "unk_virtuals.h"
#include "code_02082198.h"
#include "main/code_0201f814.h"
#include "main/code_02062d28.h"

static inline void Update_inline(StrokePointList *a0, u16 a1, u16 a2) {
    a0->mPoints[a0->mCount].mX = a1;
    a0->mPoints[a0->mCount].mY = a2;
    a0->mCount++;
}

static inline BOOL Update_inline2(StrokePointList *a0) {
    return a0->mCount >= a0->mCapacity;
}

static inline BOOL Update_inline3(StrokePointList *a0) {
    return a0->mCount == 0;
}

static inline BOOL Update_inline4(CActor *a0) {
    return a0->mAnimPlayer.mCommandPos == 0;
}

void SignRecognizer::Update() {
    CTouchPanel *panel;
    s32 prevPointCount;
    s32 angle;

    mActorManage.func_v6(1);
    if (mStatus == SIGN_STATUS_STOPPED) {
        return;
    }
    panel = gTouchInput.GetTouchPanel();
    mUnk_3468 = 0;
    mIsStrokeEnded = FALSE;
    if (panel->mPressed != 0 && mStatus == SIGN_STATUS_WAITING) {
        if (mIsMemoMode == FALSE) {
            mPenMarker.mUnk_00->Enable();
            mStartMarker.mUnk_00->Enable();
        }
        mIsDrawing = TRUE;
        mPatternIndex = -1;
        mScore = 0;
        if (data_020bd32c.func_0205c3a4(9) != 0 && mIsMemoMode == FALSE) {
            mHoldStatus = SIGN_HOLD_COUNTING;
            mHoldFrames = 0;
        }
        SetLineData(0);
        ShowStartMarker(0);
        mStatus = SIGN_STATUS_DRAWING;
        mIsPenIgnored = FALSE;
        data_020b6d20.func_0203eac0();
        mStroke.mCount = 0;
        data_020b6d20.func_0203eb9c(panel->mX << 12, panel->mY << 12);
        Update_inline(&mStroke, panel->mX, panel->mY);
        mPenMarker.mUnk_00->SetPositionXY(panel->mX << 12, panel->mY << 12);
        mStartMarker.mUnk_00->SetPositionXY(panel->mX << 12, panel->mY << 12);
        mHoldMarker.mUnk_00->SetPositionXY(panel->mX << 12, panel->mY << 12);
        mPrevX = panel->mX;
        mPrevY = panel->mY;
        mStartX = panel->mX;
        mStartY = panel->mY;
        mMinX = panel->mX;
        mMinY = panel->mY;
        mMaxX = panel->mX;
        mMaxY = panel->mY;
        mPrevAngle = -1;
        mPrevLength = -1;
    } else if (panel->mDown != 0 && mIsPenIgnored == FALSE && mIsDrawing != FALSE) {
        if (!Update_inline2(&mStroke)) {
            if (mHoldStatus == SIGN_HOLD_COUNTING) {
                s16 offsetX = mStartX - panel->mX;
                s16 offsetY = mStartY - panel->mY;
                if (offsetX < 8 && offsetX > -8 && offsetY < 8 && offsetY > -8) {
                    mHoldFrames++;
                    if (mHoldFrames == 20) {
                        gSoundManager.StartSeqArc(0xf3);
                        gSoundManager.SetSeqArcVolume(127);
                        gSoundManager.StartSeqArc(0xed);
                        mPenMarker.Update_inline(1);
                    }
                    if (mHoldFrames == 60) {
                        gSoundManager.StopSeqArc(0xf3, 0);
                        gSoundManager.StartStream(0x218, 64);
                        gSoundManager.SetSeqArcVolume(127);
                        gSoundManager.StartSeqArc(0xed);
                        SetLineData(1);
                        ShowStartMarker(1);
                        mHoldStatus = SIGN_HOLD_DONE;
                        mPenMarker.Update_inline(2);
                    }
                } else {
                    gSoundManager.StopSeqArc(0xf3, 0);
                    mHoldStatus = SIGN_HOLD_NONE;
                    SetLineData(0);
                    ShowStartMarker(0);
                    mPenMarker.Update_inline(0);
                }
            } else if (mHoldStatus == SIGN_HOLD_DONE) {
                if (Update_inline4(mPenMarker.mUnk_00) == TRUE) {
                    mHoldStatus = SIGN_HOLD_ANIM_DONE;
                    mPenMarker.Update_inline(3);
                }
            }
            mStatus = SIGN_STATUS_DRAWING;
            prevPointCount = data_020b6d20.mUnk_c08;
            if (data_020b6d20.func_0203eb9c(panel->mX << 12, panel->mY << 12) == 1) {
                mPenMarker.mUnk_00->SetPositionXY(panel->mX << 12, panel->mY << 12);
                if (prevPointCount != data_020b6d20.mUnk_c08) {
                    s32 x;
                    s32 y;
                    s16 pointX;
                    s16 pointY;
                    s32 length;
                    Update_inline(&mStroke, panel->mX, panel->mY);
                    x = panel->mX;
                    y = panel->mY;
                    if (x < mMinX) {
                        mMinX = x;
                    }
                    if (x > mMaxX) {
                        mMaxX = x;
                    }
                    if (y < mMinY) {
                        mMinY = y;
                    }
                    if (y > mMaxY) {
                        mMaxY = y;
                    }
                    pointX = panel->mX;
                    pointY = panel->mY;
                    angle = FX_Atan2Idx(pointY - mPrevY, pointX - mPrevX);
                    length = FX_Sqrt(((mPrevX - pointX) * (mPrevX - pointX) + (mPrevY - pointY) * (mPrevY - pointY))
                                     << 12) >>
                             12;
                    gSoundManager.SetSeqArcVolume(length * 5 + 40);
                    mPrevLength = length;
                    if (mPrevAngle == -1) {
                        mPrevAngle = angle;
                    }
                    if (mPrevAngle - angle > 0x4000 || mPrevAngle - angle < -0x4000) {
                        if (length > 4) {
                            mStatus = SIGN_STATUS_TURNED;
                        }
                        mPrevAngle = angle;
                    }
                    mPrevX = pointX;
                    mPrevY = pointY;
                }
            } else {
                mIsStrokeEnded = TRUE;
                mIsPenIgnored = TRUE;
            }
        }
    } else if (panel->mReleased != 0 && mIsDrawing != FALSE) {
        mIsStrokeEnded = TRUE;
    } else {
        mStatus = SIGN_STATUS_WAITING;
    }
    if (mIsStrokeEnded != FALSE && !Update_inline3(&mStroke) && mJobCount < 2) {
        CopyStrokePointList(&mStroke, &mJobs[mWriteJobIndex].mUnk_04);
        mJobs[mWriteJobIndex].mUnk_00 = 0;
        if (SendJob(&mJobs[mWriteJobIndex])) {
            mWriteJobIndex++;
            mJobCount++;
            if (mWriteJobIndex >= 2) {
                mWriteJobIndex = 0;
            }
            mStroke.mCount = 0;
        }
    }
    if (mJobCount > 0 && mJobs[mReadJobIndex].mUnk_00 == 1) {
        StrokePointList prototypeStroke;
        Unk0201fd68E **entries;
        s32 *scores;
        s32 width;
        s32 height;
        gSoundManager.StopSeqArc(0xf3, 0);
        mPenMarker.Update_inline(0);
        ShowStartMarker(0);
        mPenMarker.mUnk_00->Disable();
        mStartMarker.mUnk_00->Disable();
        mHoldMarker.mUnk_00->Disable();
        mIsDrawing = FALSE;
        entries = mJobs[mReadJobIndex].mUnk_1010;
        scores = mJobs[mReadJobIndex].mUnk_1014;
        if (mShowsInputStrokes == TRUE) {
            AddPointsToLine(&mJobs[mReadJobIndex].mUnk_1018, 0, 0);
        }
        if (entries[0] != NULL) {
            GetPrototypeStrokePoints(&prototypeStroke, &mPrototypes, &mPrototypes.mEntries[entries[0]->mUnk_0c]);
        }
        width = mMaxX - mMinX;
        height = mMaxY - mMinY;
        if (width < 64 && height < 64) {
            mPatternIndex = -1;
        } else if (mStatus != SIGN_STATUS_FINISHED) {
            mPatternIndex = PickPattern(entries, scores);
            RejectDisallowedPattern();
        }
        mStatus = SIGN_STATUS_FINISHED;
        mHoldStatus = SIGN_HOLD_NONE;
        if (mPatternIndex == -1) {
            ClearLine();
        }
        mReadJobIndex++;
        mJobCount--;
        if (mReadJobIndex >= 2) {
            mReadJobIndex = 0;
        }
    }
}

void SignRecognizer::RejectDisallowedPattern() {
    s32 firstMask;
    s32 secondMask;
    u32 saveValue;
    s32 otherValue;
    s32 thirdMask;
    s32 fourthMask;
    s32 fifthMask;
    s32 patternIndex;

    firstMask = data_020bd32c.func_0205c3a4(0xb);
    secondMask = data_020bd32c.func_0205c3a4(0x11);
    saveValue = data_020bd32c.func_0205c3a4(0xf);
    otherValue = data_020bd32c.func_0205c3a4(0x10);
    thirdMask = data_020bd32c.func_0205c3a4(0x12);
    fourthMask = data_020bd32c.func_0205c3a4(0x13);
    fifthMask = data_020bd32c.func_0205c3a4(0x1e);
    patternIndex = mPatternIndex;
    if (patternIndex == -1) {
        return;
    }
    if (patternIndex < 2) {
        if ((saveValue == 0 || saveValue == 1 || saveValue == 5) && (firstMask & 1) != 0) {
            return;
        }
    } else if (patternIndex < 4) {
        if (saveValue <= 1 && (firstMask & 2) != 0) {
            return;
        }
    } else if (patternIndex < 6) {
        if (saveValue <= 1 && (firstMask & 4) != 0) {
            return;
        }
    } else if (patternIndex < 8) {
        if (saveValue <= 1 && (firstMask & 8) != 0) {
            return;
        }
    } else if (patternIndex < 0xa) {
        if (saveValue == 3 && otherValue == 7 && (secondMask & 1) != 0) {
            return;
        }
    } else if (patternIndex < 0xc) {
        if ((saveValue == 0 || saveValue == 2) && (secondMask & 2) != 0) {
            return;
        }
    } else if (patternIndex < 0xe) {
        if ((saveValue == 0 || saveValue == 4) && (secondMask & 0x10) != 0) {
            return;
        }
    } else if (patternIndex < 0x10) {
        if ((saveValue == 0 || saveValue == 4) && (secondMask & 8) != 0) {
            return;
        }
    } else if (patternIndex < 0x12) {
        if ((saveValue == 0 || saveValue == 4) && (secondMask & 4) != 0) {
            return;
        }
    } else if (patternIndex < 0x14) {
        if ((saveValue == 0 || saveValue == 4) && (secondMask & 0x20) != 0) {
            return;
        }
    } else if (patternIndex < 0x16) {
        if (saveValue == 0 && (thirdMask & 1) != 0) {
            return;
        }
    } else if (patternIndex < 0x18) {
        if (saveValue == 0 && (thirdMask & 2) != 0) {
            return;
        }
    } else if (patternIndex < 0x1a) {
        if (saveValue == 0 && (thirdMask & 4) != 0) {
            return;
        }
    } else if (patternIndex < 0x1c) {
        if (saveValue == 0 && (thirdMask & 8) != 0) {
            return;
        }
    } else if (patternIndex < 0x1e) {
        if (saveValue == 0 && (thirdMask & 0x10) != 0) {
            return;
        }
    } else if (patternIndex < 0x20) {
        if (saveValue == 0 && (thirdMask & 0x20) != 0) {
            return;
        }
    } else if (patternIndex < 0x22) {
        if (saveValue == 0 && (thirdMask & 0x40) != 0) {
            return;
        }
    } else if (patternIndex < 0x24) {
        if (saveValue == 0 && (thirdMask & 0x80) != 0) {
            return;
        }
    } else if (patternIndex < 0x26) {
        if (saveValue == 0 && (fourthMask & 1) != 0) {
            return;
        }
    } else if (patternIndex < 0x28) {
        if (saveValue == 0 && (fourthMask & 2) != 0) {
            return;
        }
    } else if (patternIndex < 0x2a) {
        if (saveValue == 0 && (fourthMask & 4) != 0) {
            return;
        }
    } else if (patternIndex < 0x2c) {
        if (saveValue == 0 && (fourthMask & 8) != 0) {
            return;
        }
    } else if (patternIndex < 0x2e) {
        if (saveValue == 0 && (fourthMask & 0x10) != 0) {
            return;
        }
    } else if (patternIndex < 0x30) {
        if (saveValue == 0 && (fourthMask & 0x20) != 0) {
            return;
        }
    } else if (patternIndex < 0x32) {
        if (saveValue == 0 && (fourthMask & 0x40) != 0) {
            return;
        }
    } else if (patternIndex < 0x34) {
        if (saveValue == 0 && (fifthMask & 1) != 0) {
            return;
        }
    } else if (patternIndex < 0x36) {
        if (saveValue == 0 && (fifthMask & 2) != 0) {
            return;
        }
    } else if (patternIndex < 0x38) {
        if (saveValue == 0 && (fifthMask & 4) != 0) {
            return;
        }
    } else if (patternIndex < 0x3a) {
        if (saveValue == 0 && (fifthMask & 8) != 0) {
            return;
        }
    } else if (patternIndex < 0x3c) {
        if (saveValue == 0 && (fifthMask & 0x10) != 0) {
            return;
        }
    } else if (patternIndex < 0x3e && saveValue == 0 && (fifthMask & 0x20) != 0) {
        return;
    }
    mPatternIndex = -1;
}

void SignRecognizer::ClearLine() {
    data_020b6d20.func_0203eac0();
}

void SignRecognizer::DiscardStroke() {
    CActor *animMarker;
    CActor *penMarker;
    CActor *startMarker;
    CActor *holdMarker;

// Also sets the pen marker to animation 0.
    mPenMarker.mUnk_04 = mHoldStatus = 0;
    animMarker = mPenMarker.mUnk_00;
    animMarker->func_v5(1 << mPenMarker.mUnk_04, 0);
    SetLineData(0);
    ShowStartMarker(0);
    penMarker = mPenMarker.mUnk_00;
    penMarker->Disable();
    startMarker = mStartMarker.mUnk_00;
    startMarker->Disable();
    holdMarker = mHoldMarker.mUnk_00;
    holdMarker->Disable();
    mIsDrawing = FALSE;
    mIsPenIgnored = TRUE;
    mStatus = SIGN_STATUS_FINISHED;
    mPatternIndex = -1;
    ClearLine();
}

void SignRecognizer::SetMemoMode() {
    mIsMemoMode = TRUE;
}

void SignRecognizer::Draw() {
    mActorManage.func_v3();
    if (mStatus == SIGN_STATUS_STOPPED) {
        return;
    }
    data_020b6d20.func_0203ed2c();
}

s32 SignRecognizer::GetPatternIndex() {
    return mPatternIndex;
}

s32 SignRecognizer::GetScore() {
    return mScore;
}

char gLoadPatNameString[12] = "LoadPatName";
s32 (*gSyscallPage2[5])(void) = {NopPage2Syscall0, NopPage2Syscall1, NopPage2Syscall2, NopPage2Syscall3, NULL};
char gLoadPatternsString[13] = "LoadPatterns";
char gPatternsFileName[16] = "patterns.cpp";

s32 SignRecognizer::GetStatus() {
    return mStatus;
}

void SignRecognizer::AddPointsToLine(StrokePointList *points, s32 offsetX, s32 offsetY) {
    s32 i;
    s32 pointX;
    s32 isSeparator;

    StrokePoint *point = points->mPoints;
    i = 0;
    if (points->mCount <= 0) {
        return;
    }
    do {
        pointX = point->mX;
        isSeparator = pointX == -1;
        if (isSeparator == 0) {
            data_020b6d20.func_0203eb9c(offsetX + pointX << 0xc, offsetY + point->mY << 0xc);
        }
        i++;
        point++;
    } while (i < points->mCount);
}

s32 SignRecognizer::PickPattern(Unk0201fd68E **entries, s32 *scores) {
    s32 i;

    if (*entries) {
        i = 0;
        while (i < 1) {
            if (!entries[i]) {
                break;
            }
            mScore = (scores[i] & 0xfff) * 0x3e8 / 0x1000;
            if (scores[i] >> 0xc == 1 || mScore >= 0x352) {
                s32 patternIndex = entries[i] ? entries[i]->mUnk_08 : -1;
                if (mHoldStatus == SIGN_HOLD_ANIM_DONE) {
                    mScore = 0x3e8;
                }
                return patternIndex;
                break;
            }
            i++;
        }
    }
    return -1;
}

void SignRecognizer::SetLineData(s32 index) {
    data_020b6d20.func_0203ead4(mLineData[index]);
}

void SignRecognizer::ShowStartMarker(s32 isHeld) {
    if (mIsMemoMode != FALSE) {
        return;
    }
    if (isHeld == 0) {
        mStartMarker.mUnk_00->Enable();
        mHoldMarker.mUnk_00->Disable();
        return;
    }
    mStartMarker.mUnk_00->Disable();
    mHoldMarker.mUnk_00->Enable();
}

void SignRecognizer::InitRecognition() {
    InitPatternRecognition();
    mPatternSetBuffer = gHeaps.Alloc(GetPrototypeSetBufferSize(&mPrototypes, -1, 0, 0), 4);
    if (((s32(*)(...)) InitPrototypePatternSet)(&mPatternSet, mPatternSetBuffer, &mPrototypes, -1, 0, 0) == 0) {
        OS_Terminate();
    }
    mInputPatternBuffer = gHeaps.Alloc(GetInputPatternBufferSize(0x28, 0x14), 4);
    mWorkBuffer = gHeaps.Alloc(GetRecognitionWorkBufferSize(0x28, 0x14, &mPatternSet, 0), 4);
    OS_InitMessageQueue(&mJobQueue, mJobMessages, 2);
    mThreadStack = (u8 *) gHeaps.Alloc(0x4000, 4);
    OS_CreateThread(&mThread, (void (*)(void *)) WorkerRecognitionLoop, &gSignThreadArg, mThreadStack + 0x4000, 0x4000,
                    0x14);
    OS_WakeupThreadDirect(&mThread);
}

void SignRecognizer::ReleaseRecognition() {
    if (OS_IsThreadTerminated(&mThread) == 0) {
        OS_JamMessage(&mJobQueue, NULL, 1);
        OS_JoinThread(&mThread);
    }
    gHeaps.Free(mThreadStack);
    gHeaps.Free(mWorkBuffer);
    gHeaps.Free(mInputPatternBuffer);
    gHeaps.Free(mPatternSetBuffer);
}

BOOL SignRecognizer::SendJob(Unk0201fd68D *job) {
    if (job == NULL) {
        return FALSE;
    }
    return OS_SendMessage(&mJobQueue, job, 0);
}

void SignRecognizer::RecognitionLoop(s32 unused) {
    Unk0201fd68D *job;
    s32 normalizeSize;
    Unk0201fd68D *message;
    struct InputPatternParam param;
    StrokePointList strokes;

    normalizeSize = mPatternSet.mNormalizeSize;
    param.mResampleMethod = 3;
    param.mResampleThreshold = 2;
    param.mNormalizeSize = normalizeSize;
    while (TRUE) {
        OS_ReceiveMessage(&mJobQueue, (void **) &message, 1);
        job = message;
        if (!job) {
            break;
        }
        if (InitInputPattern(&mInputPattern, mInputPatternBuffer, &job->mUnk_04, 0x28, 0x14, &param) != 0) {
            ((s32(*)(...)) RecognizeStrokePattern)(job->mUnk_1010, job->mUnk_1014, 1, mWorkBuffer, &mInputPattern,
                                                   &mPatternSet, -1, 0);
            GetInputPatternStrokes(&strokes, &mInputPattern);
            CopyStrokePointList(&strokes, &job->mUnk_1018);
        } else {
            job->mUnk_1018.mCount = 0;
            job->mUnk_1010[0] = NULL;
            job->mUnk_1014[0] = 0;
        }
        job->mUnk_00 = 1;
    }
}

void SignRecognizer::InitMarkers() {
    CActor *penMarker;
    CActor *startMarker;
    CActor *holdMarker;

    mActorManage.ReleaseActors();
    mActorDataManage.Release();
    mActorDataManage.Init(0x20);
    mActorManage.func_v3(0x20);
    MI_CpuFill8(&mPenMarkerData, 0, 0xc);
    MI_CpuFill8(&mPenMarker, 0, 0x30);
    mPenMarkerData = LoadMarkerData(0x18fc, 0xf);
    penMarker = mActorManage.AddActor(0, 1);
    if (penMarker) {
        penMarker->SetData(mPenMarkerData, 0);
        penMarker->SetPositionXY(0x80000, 0x60000);
        penMarker->mAnimSpeed = 0x1000;
        penMarker->Disable();
        penMarker->mUsesFixedSortKey = TRUE;
        penMarker->mFixedSortKey = 0x3000;
    }
    mPenMarker.mUnk_00 = penMarker;
    mPenMarker.Update_inline(0);
    mStartMarkerData = LoadMarkerData(0x1900, 0xf);
    startMarker = mActorManage.AddActor(0, 1);
    if (startMarker) {
        startMarker->SetData(mStartMarkerData, 0);
        startMarker->SetPositionXY(0x80000, 0x60000);
        startMarker->mAnimSpeed = 0x1000;
        startMarker->Disable();
        startMarker->mUsesFixedSortKey = TRUE;
        startMarker->mFixedSortKey = 0x2000;
    }
    mStartMarker.mUnk_00 = startMarker;
    mStartMarker.Update_inline(1);
    mHoldMarkerData = LoadMarkerData(0x1901, 0xf);
    holdMarker = mActorManage.AddActor(0, 1);
    if (holdMarker) {
        holdMarker->SetData(mHoldMarkerData, 0);
        holdMarker->SetPositionXY(0x80000, 0x60000);
        holdMarker->mAnimSpeed = 0x1000;
        holdMarker->Disable();
        holdMarker->mUsesFixedSortKey = TRUE;
        holdMarker->mFixedSortKey = 0x2000;
    }
    mHoldMarker.mUnk_00 = holdMarker;
    mHoldMarker.Update_inline(1);
}

struct ActorData *SignRecognizer::LoadMarkerData(s32 fileId, s32 kindMask) {
    return mActorDataManage.FindOrLoadData(fileId, kindMask, 0xd, 0, 0, 0, 0, 0, 0);
}

SignRecognizerData::SignRecognizerData() {}

SignRecognizerData::~SignRecognizerData() {
    CBinaryFile *v1 = &mPatternFile;

    v1->OnLoad();
    if (mPrototypeEntries != NULL) {
        FreeMemory(mPrototypeEntries);
        mPrototypeEntries = NULL;
    }
}

extern char gLoadPatternsString[];
extern char gPatternsFileName[];

s32 SignRecognizer::LoadPatterns(s32 fileId) {
    CBinaryFileLoadManage *loadManage;
    s32 i;
    s32 entryIndex;
    s32 j;
    s32 k;
    s32 pointStarts[64];
    s32 pointCounts[64];

    loadManage = gBinaryFileLoadManage;
    loadManage->SetAsync(0, gPatternsFileName, 0x2d, gLoadPatternsString);
    loadManage->Load(&mPatternFile, fileId, 0, 0);
    mPrototypes.mPoints = (StrokePoint *) mPatternFile.mUnk_0c;
    mPrototypes.mPointCount = (u32) mPatternFile.mUnk_04 >> 2;
    mPrototypes.mEntryCount = 0;
    for (i = 0; i < mPrototypes.mPointCount; i++) {
        if (mPrototypes.mPoints[i].mX == -1 && mPrototypes.mPoints[i].mY == -1) {
            mPrototypes.mEntryCount++;
        }
    }
    mPrototypeEntries = (struct PrototypeEntry *) AllocMemory(mPrototypes.mEntryCount * 0x18, 4);
    entryIndex = 0;
    pointStarts[0] = 0;
    pointCounts[0] = 0;
    for (j = 0; j < mPrototypes.mPointCount; j++) {
        pointCounts[entryIndex]++;
        if (mPrototypes.mPoints[j].mX == -1 && mPrototypes.mPoints[j].mY == -1) {
            entryIndex++;
            pointStarts[entryIndex] = pointStarts[entryIndex - 1] + pointCounts[entryIndex - 1];
            pointCounts[entryIndex] = 0;
        }
    }
    for (k = 0; k < mPrototypes.mEntryCount; k++) {
        mPrototypeEntries[k].mEnabled = 1;
        mPrototypeEntries[k].mKind = 1;
        mPrototypeEntries[k].mUnk_08 = k;
        mPrototypeEntries[k].mCorrection = 0;
        mPrototypeEntries[k].mUnk_0c = 0;
        mPrototypeEntries[k].mPointIndex = pointStarts[k];
        mPrototypeEntries[k].mPointCount = pointCounts[k];
        mPrototypeEntries[k].mStrokeCount = 1;
    }
    mPrototypes.mEntries = mPrototypeEntries;
    mPrototypes.mNormalizeSize = 0x40;
    return 0x40;
}

extern char gLoadPatNameString[];

void SignRecognizer::LoadPatternNames(s32 fileId) {
    s8 *names;
    s32 offset;
    s32 i;
    CBinaryFileLoadManage *loadManage;

    loadManage = gBinaryFileLoadManage;
    loadManage->SetAsync(0, gPatternsFileName, 0x73, gLoadPatNameString);
    loadManage->Load(&mPatternNameFile, fileId, 0, 0);
    offset = 0;
    names = (s8 *) mPatternNameFile.mUnk_0c;
    for (i = 0; i < mPrototypes.mEntryCount; i++) {
        mPatternNames[i] = &names[offset + 1];
        offset = offset + names[offset] + 2;
    }
}

s32 NopPage2Syscall0(void) {
    return 0;
}

s32 NopPage2Syscall1(void) {
    return 0;
}

s32 NopPage2Syscall2(void) {
    return 0;
}

s32 NopPage2Syscall3(void) {
    return 0;
}

void InitScripts(void *unusedArg) {
    InitScriptTables();
    SetSyscallPage(2, gSyscallPage2);
}

UnkStruct_02021694 data_020b6160;
