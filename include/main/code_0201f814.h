#pragma once

#include "types.h"
#include "code_02081290.h"
#include "code_02081844.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201fd68.h"
#include "main/code_02062d28.h"

struct Unk01ff8050B;
struct Unk02012764Z;
struct MessageBanner;
class SignRecognizer;

struct Unk02012764Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
};
// SignRecognizerData.mStatus, returned by GetStatus
#define SIGN_STATUS_STOPPED 0
#define SIGN_STATUS_WAITING 1
#define SIGN_STATUS_DRAWING 2
#define SIGN_STATUS_TURNED 3
#define SIGN_STATUS_FINISHED 4
// SignRecognizer.mHoldStatus
#define SIGN_HOLD_NONE 0
#define SIGN_HOLD_COUNTING 1
#define SIGN_HOLD_DONE 2
#define SIGN_HOLD_ANIM_DONE 3

class SignRecognizerData {
public:
    SignRecognizerData();
    ~SignRecognizerData();

    /* 0000 */ CBinaryFile mPatternFile;
    /* 0018 */ struct PrototypeEntry *mPrototypeEntries;
    /* 001c */ PrototypeList mPrototypes;
    /* 0030 */ CBinaryFile mPatternNameFile;
    /* 0048 */ s8 *mPatternNames[0x40];
    /* 0148 */ StrokePoint mStrokePoints[0x400];
    /* 1148 */ StrokePointList mStroke;
    /* 1154 */ RecognitionJob mJobs[2];
    /* 32dc */ s32 mReadJobIndex;
    /* 32e0 */ s32 mWriteJobIndex;
    /* 32e4 */ s32 mJobCount;
    /* 32e8 */ PrototypePatternSet mPatternSet;
    /* 3330 */ InputPattern mInputPattern;
    /* 3370 */ void *mPatternSetBuffer;
    /* 3374 */ void *mInputPatternBuffer;
    /* 3378 */ void *mWorkBuffer;
    /* 337c */ OSThread mThread;
    /* 343c */ u8 *mThreadStack;
    /* 3440 */ OSMessageQueue mJobQueue;
    /* 3460 */ OSMessage mJobMessages[2];
    /* 3468 */ s32 mUnk_3468;
    /* 346c */ BOOL mIsStrokeEnded;
    /* 3470 */ s32 mStatus;
    /* 3474 */ s32 mPatternIndex;
    /* 3478 */ s32 mScore;
    /* 347c */ BOOL mHasPatternNames;
    /* 3480 */ BOOL mShowsInputStrokes;
    /* 3484 */ BOOL mIsPenIgnored;
    /* 3488 */ s16 mPrevX;
    /* 348a */ s16 mPrevY;
    /* 348c */ s32 mPrevAngle;
    /* 3490 */ s32 mPrevLength;
    /* 3494 */ s32 mMinX;
    /* 3498 */ s32 mMinY;
    /* 349c */ s32 mMaxX;
    /* 34a0 */ s32 mMaxY;
};

// Draws the stylus stroke and matches it against the prototype patterns on its own thread.
class SignRecognizer : public SignRecognizerData {
public:
    SignRecognizer();
    ~SignRecognizer();
    void Init(s32 patternFileId, s32 nameFileId);
    void Release();
    void Start();
    void Stop();
    void Update();
    void RejectDisallowedPattern();
    void ClearLine();
    void DiscardStroke();
    void SetMemoMode();
    void Draw();
    s32 GetPatternIndex();
    s32 GetScore();
    s32 GetStatus();
    void AddPointsToLine(StrokePointList *points, s32 offsetX, s32 offsetY);
    s32 PickPattern(PrototypeEntryView **entries, s32 *scores);
    void SetLineData(s32 index);
    void ShowStartMarker(BOOL isHeld);
    void InitRecognition();
    void ReleaseRecognition();
    BOOL SendJob(RecognitionJob *job);
    void RecognitionLoop(s32 unused);
    void InitMarkers();
    struct ActorData *LoadMarkerData(s32 fileId, s32 kindMask);
    s32 LoadPatterns(s32 fileId);
    void LoadPatternNames(s32 fileId);

    /* 34a4 */ CActorDataManage mActorDataManage;
    /* 34dc */ struct ActorData *mPenMarkerData;
    /* 34e0 */ struct ActorData *mStartMarkerData;
    /* 34e4 */ struct ActorData *mHoldMarkerData;
    /* 34e8 */ CActorManage mActorManage;
    /* 34fc */ SignMarker mPenMarker;
    /* 350c */ SignMarker mStartMarker;
    /* 351c */ SignMarker mHoldMarker;
    /* 352c */ struct ActorData *mLineData[2];
    /* 3534 */ s32 mHoldStatus;
    /* 3538 */ s32 mHoldFrames;
    /* 353c */ s16 mStartX;
    /* 353e */ s16 mStartY;
    /* 3540 */ BOOL mIsMemoMode;
    /* 3544 */ BOOL mIsDrawing;
};

struct SignThreadArg {
    /* 0 */ class SignRecognizer *mRecognizer;
    /* 4 */ s32 mUnusedArg;
};
extern struct SignThreadArg gSignThreadArg;

void WorkerRecognitionLoop(struct SignThreadArg *arg);
