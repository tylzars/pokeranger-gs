#pragma once

#include "System/unk_plain_types.h"
#include "Graphics/ObjFiles.h"
#include "Graphics/OamBuffer.h"
#include "System/types.h"
#include "pattern_database_and_input_init.h"
#include "input_pattern_build.h"
#include "Graphics/BgFiles.h"
#include "Scene/Scene.h"
#include "Sign/SignRecognizer.h"
#include "os.h"

// MessageBanner.mKind; the kinds below these show the banner of a mission
#define BANNER_KIND_MISSION_CLEAR 0x16
#define BANNER_KIND_QUEST_CLEAR 0x17
#define BANNER_KIND_EMPTY 0x18
#define BANNER_KIND_PICHU 0x19
// MessageBanner.mStatus
#define BANNER_STATUS_NONE 0
#define BANNER_STATUS_LOADING 1
#define BANNER_STATUS_APPEARING 2
#define BANNER_STATUS_SHOWN 3
#define BANNER_STATUS_LEAVING 4
#define BANNER_STATUS_DONE 5
// MessageBanner.mState, the states of UpdateDefaultKind
#define BANNER_STATE_IDLE 0
#define BANNER_STATE_MOVE_IN_Y 1
#define BANNER_STATE_MOVE_IN_X 2
#define BANNER_STATE_HOLD 3
#define BANNER_STATE_MOVE_OUT_X 4
#define BANNER_STATE_MOVE_OUT_Y 5
#define BANNER_STATE_WAIT_SOUND 6
// MessageBanner.mState, the states of UpdateMissionClearBanner
#define BANNER_MISSION_CLEAR_STATE_IDLE 0
#define BANNER_MISSION_CLEAR_STATE_MEET 1
#define BANNER_MISSION_CLEAR_STATE_SPREAD 2
#define BANNER_MISSION_CLEAR_STATE_SHRINK 3
#define BANNER_MISSION_CLEAR_STATE_ZOOM 4
#define BANNER_MISSION_CLEAR_STATE_HOLD 5
#define BANNER_MISSION_CLEAR_STATE_FADE_AWAY 6
#define BANNER_MISSION_CLEAR_STATE_WAIT_SOUND 7
#define BANNER_MISSION_CLEAR_STATE_ENTER 10
#define BANNER_MISSION_CLEAR_STATE_PAUSE 35
// MessageBanner.mState, the states of UpdatePichuBanner
#define BANNER_PICHU_STATE_IDLE 0
#define BANNER_PICHU_STATE_DROP 1
#define BANNER_PICHU_STATE_BOUNCE 2
#define BANNER_PICHU_STATE_HOLD 3
#define BANNER_PICHU_STATE_LEAVE 4
class MessageWindow;
struct MessageBanner;

// Large cell animation shown by the message window; mKind picks the files and the motion.
struct MessageBanner {
    MessageBanner();
    ~MessageBanner();
    void Update();
    void Draw();
    void Start(s32 kind);
    void Release();
    void LoadDefaultKind();
    void LoadMissionClearBanner();
    s32 InitEmptyBanner();
    void LoadPichuBanner();
    void SetupDefaultKind();
    void SetupMissionClearBanner();
    void SetupPichuBanner();
    s32 UpdateEmptyBanner();
    void UpdatePichuBanner();
    void UpdateDefaultKind();
    void UpdateMissionClearBanner();

    /* 000 */ s32 mKind;
    /* 004 */ s32 mStatus;
    /* 008 */ s32 mState;
    /* 00c */ s32 mStateFrames;
    /* 010 */ struct ObjFiles mObjFiles[4];
    /* 1f0 */ struct CG2DCell mCells[16];
    /* a70 */ struct Vec2 mCellPositions[16];
    /* af0 */ BOOL mIsLoaded;
};

void NopMessageBanner(void *banner);
void NopSetupEmptyBanner(void);

class SignRecognizer;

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
    /* 3468 */ s32 mUnused3468;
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
    s32 PickPattern(struct PrototypeEntry **entries, s32 *scores);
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
