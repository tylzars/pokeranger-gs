#include "Sign/SignRecognizer.h"
#include "System/KeyInput.h"
#include "System/SoundManager.h"
#include "Field/Player/FieldCaptureLine.h"
#include "Save/SaveData.h"
#include "fixed_point.h"
#include "Script/UnusedScriptData.h"
#include "os.h"
#include "thread.h"
#include "cpu.h"
#include "stroke.h"
#include "Menu/MessageBanner.h"
#include "System/alloc_memory.h"
#include "sound_ids.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "Sign/SignScene.h"

static inline void AddStrokePoint(StrokePointList *stroke, u16 x, u16 y) {
    stroke->mPoints[stroke->mCount].mX = x;
    stroke->mPoints[stroke->mCount].mY = y;
    stroke->mCount++;
}

static inline BOOL IsStrokeFull(StrokePointList *stroke) {
    return stroke->mCount >= stroke->mCapacity;
}

static inline BOOL IsStrokeEmpty(StrokePointList *stroke) {
    return stroke->mCount == 0;
}

static inline BOOL IsActorAnimEnded(CActor *actor) {
    return actor->mAnimPlayer.mCommandPos == 0;
}

void SignRecognizer::Update() {
    CTouchPanel *panel;
    s32 prevPointCount;
    s32 angle;

    mActorManage.UpdateActors(1);
    if (mStatus == SIGN_STATUS_STOPPED) {
        return;
    }
    panel = gTouchInput.GetTouchPanel();
    mUnused3468 = 0;
    mIsStrokeEnded = FALSE;
    if (panel->mPressed != 0 && mStatus == SIGN_STATUS_WAITING) {
        if (mIsMemoMode == FALSE) {
            mPenMarker.mMarkerActor->Enable();
            mStartMarker.mMarkerActor->Enable();
        }
        mIsDrawing = TRUE;
        mPatternIndex = -1;
        mScore = 0;
        if (gSaveData.GetSaveValue(SAVE_VALUE_UPGRADE_SET) != 0 && mIsMemoMode == FALSE) {
            mHoldStatus = SIGN_HOLD_COUNTING;
            mHoldFrames = 0;
        }
        SetLineData(0);
        ShowStartMarker(FALSE);
        mStatus = SIGN_STATUS_DRAWING;
        mIsPenIgnored = FALSE;
        gFieldCaptureLine.Clear();
        mStroke.mCount = 0;
        gFieldCaptureLine.ExtendTo(panel->mX << 12, panel->mY << 12);
        AddStrokePoint(&mStroke, panel->mX, panel->mY);
        mPenMarker.mMarkerActor->SetPositionXY(panel->mX << 12, panel->mY << 12);
        mStartMarker.mMarkerActor->SetPositionXY(panel->mX << 12, panel->mY << 12);
        mHoldMarker.mMarkerActor->SetPositionXY(panel->mX << 12, panel->mY << 12);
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
        if (!IsStrokeFull(&mStroke)) {
            if (mHoldStatus == SIGN_HOLD_COUNTING) {
                s16 offsetX = mStartX - panel->mX;
                s16 offsetY = mStartY - panel->mY;
                if (offsetX < 8 && offsetX > -8 && offsetY < 8 && offsetY > -8) {
                    mHoldFrames++;
                    if (mHoldFrames == 20) {
                        gSoundManager.StartSeqArc(SE_MEN_CHARGE_01);
                        gSoundManager.SetSeqArcVolume(127);
                        gSoundManager.StartSeqArc(SE_MEN_SIGN_LINE01);
                        mPenMarker.SetAnim(1);
                    }
                    if (mHoldFrames == 60) {
                        gSoundManager.StopSeqArc(SE_MEN_CHARGE_01, 0);
                        gSoundManager.StartStream(STRM_CAP_CHARGE_02, 64);
                        gSoundManager.SetSeqArcVolume(127);
                        gSoundManager.StartSeqArc(SE_MEN_SIGN_LINE01);
                        SetLineData(1);
                        ShowStartMarker(TRUE);
                        mHoldStatus = SIGN_HOLD_DONE;
                        mPenMarker.SetAnim(2);
                    }
                } else {
                    gSoundManager.StopSeqArc(SE_MEN_CHARGE_01, 0);
                    mHoldStatus = SIGN_HOLD_NONE;
                    SetLineData(0);
                    ShowStartMarker(FALSE);
                    mPenMarker.SetAnim(0);
                }
            } else if (mHoldStatus == SIGN_HOLD_DONE) {
                if (IsActorAnimEnded(mPenMarker.mMarkerActor) == TRUE) {
                    mHoldStatus = SIGN_HOLD_ANIM_DONE;
                    mPenMarker.SetAnim(3);
                }
            }
            mStatus = SIGN_STATUS_DRAWING;
            prevPointCount = gFieldCaptureLine.mPointCount;
            if (gFieldCaptureLine.ExtendTo(panel->mX << 12, panel->mY << 12) == 1) {
                mPenMarker.mMarkerActor->SetPositionXY(panel->mX << 12, panel->mY << 12);
                if (prevPointCount != gFieldCaptureLine.mPointCount) {
                    s32 x;
                    s32 y;
                    s16 pointX;
                    s16 pointY;
                    s32 length;
                    AddStrokePoint(&mStroke, panel->mX, panel->mY);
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
                    if (mPrevAngle - angle > ANGLE_QUARTER_TURN || mPrevAngle - angle < -ANGLE_QUARTER_TURN) {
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
    if (mIsStrokeEnded != FALSE && !IsStrokeEmpty(&mStroke) && mJobCount < 2) {
        CopyStrokePointList(&mStroke, &mJobs[mWriteJobIndex].mStroke);
        mJobs[mWriteJobIndex].mIsDone = FALSE;
        if (SendJob(&mJobs[mWriteJobIndex])) {
            mWriteJobIndex++;
            mJobCount++;
            if (mWriteJobIndex >= 2) {
                mWriteJobIndex = 0;
            }
            mStroke.mCount = 0;
        }
    }
    if (mJobCount > 0 && mJobs[mReadJobIndex].mIsDone == TRUE) {
        StrokePointList prototypeStroke;
        PrototypeEntry **entries;
        s32 *scores;
        s32 width;
        s32 height;
        gSoundManager.StopSeqArc(SE_MEN_CHARGE_01, 0);
        mPenMarker.SetAnim(0);
        ShowStartMarker(FALSE);
        mPenMarker.mMarkerActor->Disable();
        mStartMarker.mMarkerActor->Disable();
        mHoldMarker.mMarkerActor->Disable();
        mIsDrawing = FALSE;
        entries = mJobs[mReadJobIndex].mEntries;
        scores = mJobs[mReadJobIndex].mScores;
        if (mShowsInputStrokes == TRUE) {
            AddPointsToLine(&mJobs[mReadJobIndex].mInputStroke, 0, 0);
        }
        if (entries[0] != NULL) {
            GetPrototypeStrokePoints(&prototypeStroke, &mPrototypes, &mPrototypes.mEntries[entries[0]->mEntryIndex]);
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

    firstMask = gSaveData.GetSaveValue(SAVE_VALUE_FIRST_SIGN_MASK);
    secondMask = gSaveData.GetSaveValue(SAVE_VALUE_SECOND_SIGN_MASK);
    saveValue = gSaveData.GetSaveValue(SAVE_VALUE_SIGN_MODE);
    otherValue = gSaveData.GetSaveValue(SAVE_VALUE_SIGN_BUTTON_MASK);
    thirdMask = gSaveData.GetSaveValue(SAVE_VALUE_THIRD_SIGN_MASK);
    fourthMask = gSaveData.GetSaveValue(SAVE_VALUE_FOURTH_SIGN_MASK);
    fifthMask = gSaveData.GetSaveValue(SAVE_VALUE_FIFTH_SIGN_MASK);
    patternIndex = mPatternIndex;
    if (patternIndex == -1) {
        return;
    }
    if (patternIndex < 2) {
        if ((saveValue == SIGN_MODE_FREE || saveValue == SIGN_MODE_FIRST_SUMMON || saveValue == SIGN_MODE_PRACTICE) &&
            (firstMask & 1) != 0) {
            return;
        }
    } else if (patternIndex < 4) {
        if (saveValue <= SIGN_MODE_FIRST_SUMMON && (firstMask & 2) != 0) {
            return;
        }
    } else if (patternIndex < 6) {
        if (saveValue <= SIGN_MODE_FIRST_SUMMON && (firstMask & 4) != 0) {
            return;
        }
    } else if (patternIndex < 8) {
        if (saveValue <= SIGN_MODE_FIRST_SUMMON && (firstMask & 8) != 0) {
            return;
        }
    } else if (patternIndex < 0xa) {
        if (saveValue == SIGN_MODE_SKY_FORTRESS && otherValue == 7 && (secondMask & 1) != 0) {
            return;
        }
    } else if (patternIndex < 0xc) {
        if ((saveValue == SIGN_MODE_FREE || saveValue == SIGN_MODE_RAINBOW_DAIS_CAPTURE) && (secondMask & 2) != 0) {
            return;
        }
    } else if (patternIndex < 0xe) {
        if ((saveValue == SIGN_MODE_FREE || saveValue == SIGN_MODE_OTHER_CAPTURE) && (secondMask & 0x10) != 0) {
            return;
        }
    } else if (patternIndex < 0x10) {
        if ((saveValue == SIGN_MODE_FREE || saveValue == SIGN_MODE_OTHER_CAPTURE) && (secondMask & 8) != 0) {
            return;
        }
    } else if (patternIndex < 0x12) {
        if ((saveValue == SIGN_MODE_FREE || saveValue == SIGN_MODE_OTHER_CAPTURE) && (secondMask & 4) != 0) {
            return;
        }
    } else if (patternIndex < 0x14) {
        if ((saveValue == SIGN_MODE_FREE || saveValue == SIGN_MODE_OTHER_CAPTURE) && (secondMask & 0x20) != 0) {
            return;
        }
    } else if (patternIndex < 0x16) {
        if (saveValue == SIGN_MODE_FREE && (thirdMask & 1) != 0) {
            return;
        }
    } else if (patternIndex < 0x18) {
        if (saveValue == SIGN_MODE_FREE && (thirdMask & 2) != 0) {
            return;
        }
    } else if (patternIndex < 0x1a) {
        if (saveValue == SIGN_MODE_FREE && (thirdMask & 4) != 0) {
            return;
        }
    } else if (patternIndex < 0x1c) {
        if (saveValue == SIGN_MODE_FREE && (thirdMask & 8) != 0) {
            return;
        }
    } else if (patternIndex < 0x1e) {
        if (saveValue == SIGN_MODE_FREE && (thirdMask & 0x10) != 0) {
            return;
        }
    } else if (patternIndex < 0x20) {
        if (saveValue == SIGN_MODE_FREE && (thirdMask & 0x20) != 0) {
            return;
        }
    } else if (patternIndex < 0x22) {
        if (saveValue == SIGN_MODE_FREE && (thirdMask & 0x40) != 0) {
            return;
        }
    } else if (patternIndex < 0x24) {
        if (saveValue == SIGN_MODE_FREE && (thirdMask & 0x80) != 0) {
            return;
        }
    } else if (patternIndex < 0x26) {
        if (saveValue == SIGN_MODE_FREE && (fourthMask & 1) != 0) {
            return;
        }
    } else if (patternIndex < 0x28) {
        if (saveValue == SIGN_MODE_FREE && (fourthMask & 2) != 0) {
            return;
        }
    } else if (patternIndex < 0x2a) {
        if (saveValue == SIGN_MODE_FREE && (fourthMask & 4) != 0) {
            return;
        }
    } else if (patternIndex < 0x2c) {
        if (saveValue == SIGN_MODE_FREE && (fourthMask & 8) != 0) {
            return;
        }
    } else if (patternIndex < 0x2e) {
        if (saveValue == SIGN_MODE_FREE && (fourthMask & 0x10) != 0) {
            return;
        }
    } else if (patternIndex < 0x30) {
        if (saveValue == SIGN_MODE_FREE && (fourthMask & 0x20) != 0) {
            return;
        }
    } else if (patternIndex < 0x32) {
        if (saveValue == SIGN_MODE_FREE && (fourthMask & 0x40) != 0) {
            return;
        }
    } else if (patternIndex < 0x34) {
        if (saveValue == SIGN_MODE_FREE && (fifthMask & 1) != 0) {
            return;
        }
    } else if (patternIndex < 0x36) {
        if (saveValue == SIGN_MODE_FREE && (fifthMask & 2) != 0) {
            return;
        }
    } else if (patternIndex < 0x38) {
        if (saveValue == SIGN_MODE_FREE && (fifthMask & 4) != 0) {
            return;
        }
    } else if (patternIndex < 0x3a) {
        if (saveValue == SIGN_MODE_FREE && (fifthMask & 8) != 0) {
            return;
        }
    } else if (patternIndex < 0x3c) {
        if (saveValue == SIGN_MODE_FREE && (fifthMask & 0x10) != 0) {
            return;
        }
    } else if (patternIndex < 0x3e && saveValue == SIGN_MODE_FREE && (fifthMask & 0x20) != 0) {
        return;
    }
    mPatternIndex = -1;
}

void SignRecognizer::ClearLine() {
    gFieldCaptureLine.Clear();
}

void SignRecognizer::DiscardStroke() {
    CActor *animMarker;
    CActor *penMarker;
    CActor *startMarker;
    CActor *holdMarker;

// Also sets the pen marker to animation 0.
    mPenMarker.mMarkerAnim = mHoldStatus = 0;
    animMarker = mPenMarker.mMarkerActor;
    animMarker->SetAnim(1 << mPenMarker.mMarkerAnim, 0);
    SetLineData(0);
    ShowStartMarker(FALSE);
    penMarker = mPenMarker.mMarkerActor;
    penMarker->Disable();
    startMarker = mStartMarker.mMarkerActor;
    startMarker->Disable();
    holdMarker = mHoldMarker.mMarkerActor;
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
    mActorManage.Draw();
    if (mStatus == SIGN_STATUS_STOPPED) {
        return;
    }
    gFieldCaptureLine.Draw();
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
    BOOL isSeparator;

    StrokePoint *point = points->mPoints;
    i = 0;
    if (points->mCount <= 0) {
        return;
    }
    do {
        pointX = point->mX;
        isSeparator = pointX == -1;
        if (isSeparator == FALSE) {
            gFieldCaptureLine.ExtendTo(offsetX + pointX << 0xc, offsetY + point->mY << 0xc);
        }
        i++;
        point++;
    } while (i < points->mCount);
}

s32 SignRecognizer::PickPattern(PrototypeEntry **entries, s32 *scores) {
    s32 i;

    if (*entries) {
        i = 0;
        while (i < 1) {
            if (!entries[i]) {
                break;
            }
            mScore = (scores[i] & 0xfff) * 0x3e8 / FIXED12_UNIT;
            if (scores[i] >> 0xc == 1 || mScore >= 0x352) {
                s32 patternIndex = entries[i] ? entries[i]->mPatternIndex : -1;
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
    gFieldCaptureLine.SetData(mLineData[index]);
}

void SignRecognizer::ShowStartMarker(BOOL isHeld) {
    if (mIsMemoMode != FALSE) {
        return;
    }
    if (isHeld == 0) {
        mStartMarker.mMarkerActor->Enable();
        mHoldMarker.mMarkerActor->Disable();
        return;
    }
    mStartMarker.mMarkerActor->Disable();
    mHoldMarker.mMarkerActor->Enable();
}

void SignRecognizer::InitRecognition() {
    InitPatternRecognition();
    mPatternSetBuffer = gHeaps.Alloc(GetPrototypeSetBufferSize(&mPrototypes, -1, 0, 0), 4);
    if (InitPrototypePatternSet(&mPatternSet, mPatternSetBuffer, &mPrototypes, -1, 0, 0) == 0) {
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

BOOL SignRecognizer::SendJob(RecognitionJob *job) {
    if (job == NULL) {
        return FALSE;
    }
    return OS_SendMessage(&mJobQueue, job, 0);
}

void SignRecognizer::RecognitionLoop(s32 unused) {
    RecognitionJob *job;
    s32 normalizeSize;
    RecognitionJob *message;
    struct InputPatternParam param;
    StrokePointList strokes;

    normalizeSize = mPatternSet.mNormalizeSize;
    param.mResampleMethod = STROKE_RESAMPLE_BY_SPLITTING;
    param.mResampleThreshold = 2;
    param.mNormalizeSize = normalizeSize;
    while (TRUE) {
        OS_ReceiveMessage(&mJobQueue, (void **) &message, 1);
        job = message;
        if (!job) {
            break;
        }
        if (InitInputPattern(&mInputPattern, mInputPatternBuffer, &job->mStroke, 0x28, 0x14, &param) != 0) {
            RecognizeStrokePattern(job->mEntries, job->mScores, 1, mWorkBuffer, &mInputPattern.mData, &mPatternSet, -1,
                                   0);
            GetInputPatternStrokes(&strokes, &mInputPattern);
            CopyStrokePointList(&strokes, &job->mInputStroke);
        } else {
            job->mInputStroke.mCount = 0;
            job->mEntries[0] = NULL;
            job->mScores[0] = 0;
        }
        job->mIsDone = 1;
    }
}

void SignRecognizer::InitMarkers() {
    CActor *penMarker;
    CActor *startMarker;
    CActor *holdMarker;

    mActorManage.ReleaseActors();
    mActorDataManage.Release();
    mActorDataManage.Init(0x20);
    mActorManage.InitActors(0x20);
    MI_CpuFill8(&mPenMarkerData, 0, 0xc);
    MI_CpuFill8(&mPenMarker, 0, 3 * sizeof(SignMarker));
    mPenMarkerData = LoadMarkerData(FILE_SIGN_RECOGNIZER_PEN_MARKER_ACTOR, 0xf);
    penMarker = mActorManage.AddActor(0, TRUE);
    if (penMarker) {
        penMarker->SetData(mPenMarkerData, 0);
        penMarker->SetPositionXY(0x80000, 0x60000);
        penMarker->mAnimSpeed = FIXED12_UNIT;
        penMarker->Disable();
        penMarker->mUsesFixedSortKey = TRUE;
        penMarker->mFixedSortKey = 0x3000;
    }
    mPenMarker.mMarkerActor = penMarker;
    mPenMarker.SetAnim(0);
    mStartMarkerData = LoadMarkerData(FILE_FIELD_CAPTURE_LINE_ACTOR, 0xf);
    startMarker = mActorManage.AddActor(0, TRUE);
    if (startMarker) {
        startMarker->SetData(mStartMarkerData, 0);
        startMarker->SetPositionXY(0x80000, 0x60000);
        startMarker->mAnimSpeed = FIXED12_UNIT;
        startMarker->Disable();
        startMarker->mUsesFixedSortKey = TRUE;
        startMarker->mFixedSortKey = 0x2000;
    }
    mStartMarker.mMarkerActor = startMarker;
    mStartMarker.SetAnim(1);
    mHoldMarkerData = LoadMarkerData(FILE_FIELD_CAPTURE_LINE_CHARGE_ACTOR, 0xf);
    holdMarker = mActorManage.AddActor(0, TRUE);
    if (holdMarker) {
        holdMarker->SetData(mHoldMarkerData, 0);
        holdMarker->SetPositionXY(0x80000, 0x60000);
        holdMarker->mAnimSpeed = FIXED12_UNIT;
        holdMarker->Disable();
        holdMarker->mUsesFixedSortKey = TRUE;
        holdMarker->mFixedSortKey = 0x2000;
    }
    mHoldMarker.mMarkerActor = holdMarker;
    mHoldMarker.SetAnim(1);
}

struct ActorData *SignRecognizer::LoadMarkerData(s32 fileId, s32 kindMask) {
    return mActorDataManage.FindOrLoadData(
        fileId, kindMask, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL, 0, 0, 0, 0, 0, 0);
}

SignRecognizerData::SignRecognizerData() {}

SignRecognizerData::~SignRecognizerData() {
    CBinaryFile *patternFile = &mPatternFile;

    patternFile->OnLoad();
    if (mPrototypeEntries != NULL) {
        FreeMemory(mPrototypeEntries);
        mPrototypeEntries = NULL;
    }
}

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
    mPrototypes.mPoints = (StrokePoint *) mPatternFile.mData;
    mPrototypes.mPointCount = (u32) mPatternFile.mDataSize >> 2;
    mPrototypes.mEntryCount = 0;
    for (i = 0; i < mPrototypes.mPointCount; i++) {
        if (mPrototypes.mPoints[i].mX == -1 && mPrototypes.mPoints[i].mY == -1) {
            mPrototypes.mEntryCount++;
        }
    }
    mPrototypeEntries = (struct PrototypeEntry *) AllocMemory(mPrototypes.mEntryCount * sizeof(*mPrototypeEntries), 4);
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
        mPrototypeEntries[k].mPatternIndex = k;
        mPrototypeEntries[k].mCorrection = 0;
        mPrototypeEntries[k].mEntryIndex = 0;
        mPrototypeEntries[k].mPointIndex = pointStarts[k];
        mPrototypeEntries[k].mPointCount = pointCounts[k];
        mPrototypeEntries[k].mStrokeCount = 1;
    }
    mPrototypes.mEntries = mPrototypeEntries;
    mPrototypes.mNormalizeSize = 0x40;
    return 0x40;
}

void SignRecognizer::LoadPatternNames(s32 fileId) {
    s8 *names;
    s32 offset;
    s32 i;
    CBinaryFileLoadManage *loadManage;

    loadManage = gBinaryFileLoadManage;
    loadManage->SetAsync(0, gPatternsFileName, 0x73, gLoadPatNameString);
    loadManage->Load(&mPatternNameFile, fileId, 0, 0);
    offset = 0;
    names = (s8 *) mPatternNameFile.mData;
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

UnusedScriptData gUnusedScriptData;
