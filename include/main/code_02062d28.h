#pragma once

#include "main/code_020646d4.h"
#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"
#include "main/code_02013730.h"

#include "main/code_0200ab40.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012214.h"

struct Unk01ff8050B;
struct ActorAnim;
struct ScriptBlock;
struct LoadedMessageFile;
class SoundManager;
class CPokemonSkill;
class CTutorialManage;
struct PokeParam;
struct CapturePokemonParam;
struct CapturePokemonSkillSet;

class CCaptureActorDataManage;
struct TutorialFileSlot {
    TutorialFileSlot();
    ~TutorialFileSlot();

    /* 00 */ struct ObjFiles mFiles;
    /* 78 */ s32 mFileId;
    /* 7c */ BOOL mIsLoading;
};

// Bits of CTutorialManage::mFlags
#define TUTORIAL_FLAG_EMULATING 1
#define TUTORIAL_FLAG_RUNS_SCRIPT 4
#define TUTORIAL_FLAG_SCRIPT_PENDING 8
class CTutorialManage : public CActorManage {
public:
    CTutorialManage();
    void ReleaseTutorial();
    s32 UpdateScript();
    void StartEmulation();
    void StopEmulation();
    void SaveInputSources();
    void RestoreInputSources();
    void PlaceActorObject(s32 objectId, s32 fileId, s32 a3, s32 a4, s32 sortKey);
    void UpdateFileLoads();
    LoadedMessageFile *LoadMessageFile(s32 fileId);
    void LoadScript(s32 fileId);
    void SetHeap(s32 heapIndex);
    void RestoreHeap();
    void StartTouch();
    void StopTouch();
    void SetTutorialCharVramOffsetSyscall();
    void SetTutorialPaletteVramOffsetSyscall();
    virtual ~CTutorialManage();
    virtual void Setup();
    virtual void ReleaseActors();
    virtual void UpdateActors(s32 a1);
    virtual void Draw();
    s32 StartScriptFunction(const char *name);
    void RunScriptFunction(const char *name);
    class CTutorialObject *GetObject(s32 objectId);
    void PlaceCellObject(s32 objectId, s32 fileId, s32 a3, s32 a4, s32 priority);
    struct ObjFiles *FindOrLoadObjFiles(s32 fileId);

    /* 014 */ class CTutorialObject *mTouchEmulation;
    /* 018 */ s32 mSavedTouchSourceKind;
    /* 01c */ s32 mSavedKeySourceKind;
    /* 020 */ s32 mFlags;
    /* 024 */ s32 mUnk_24;
    /* 028 */ class CActorDataManage *mActorDataManage;
    /* 02c */ struct TutorialFileSlot mFileSlots[8];
    /* 42c */ s32 mCharVramOffset;
    /* 430 */ s32 mPaletteVramOffset;
    /* 434 */ s32 mMessageFileIds[8];
    /* 454 */ s32 mMessageFileCount;
    /* 458 */ struct LoadedMessageFile *mLoadingMessageFile;
    /* 45c */ CScriptData mScript;
    /* 474 */ ScriptRunner mScriptRunner;
    /* 498 */ u8 mScriptStack[0x200];
    /* 698 */ s32 mScriptResult;
    /* 69c */ s8 mFunctionName;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mSavedHeapIndex;
};

// Bits of CTutorialObject::mObjectFlags
#define TUTORIAL_OBJECT_FLAG_DRAW_ACTOR 1
#define TUTORIAL_OBJECT_FLAG_DATA_PENDING 2
#define TUTORIAL_OBJECT_FLAG_ANIMATE_CELL 4
#define TUTORIAL_OBJECT_FLAG_FILES_PENDING 8
#define TUTORIAL_OBJECT_FLAG_SHOW_CELL 0x10
#define TUTORIAL_OBJECT_FLAG_FILES_READY 0x20
#define TUTORIAL_OBJECT_FLAG_TOUCHING 0x80000000
// Values of CTutorialObject::mState
#define TUTORIAL_OBJECT_STATE_IDLE 1
#define TUTORIAL_OBJECT_STATE_MOVING 2
#define TUTORIAL_OBJECT_STATE_ARCING 3
#define TUTORIAL_OBJECT_STATE_CIRCLING 4
class CTutorialObject : public CActor, public CG2DCell {
public:
    void UpdateArcMove();
    void UpdateCircleMove();
    void UpdateAlphaFade();
    CTutorialObject();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void SetAnim(s32 animId, s32 a2);
    void StartArcMove(struct Vec2 *goal, s32 arcHeight, s32 frameCount);
    void StartCircleMove(s32 radius, s32 startAngle, s32 goalAngle, s32 frameCount);
    void InitActorData(CActorDataManage *actorDataManage, s32 fileId, s32 kindMask, s32 loadFlags);
    void StartAlphaFade(s32 alpha, s32 frameCount);
    void SetCellAnim(s32 animIndex, s32 unusedSpeed);
    void SetObjFiles(s32 objFilesId);
    void ClearTouch();

    /* 25c */ s32 mState;
    /* 260 */ s32 mObjectFlags;
    /* 264 */ s32 mRequestedAnimId;
    /* 268 */ s32 mCenterX;
    /* 26c */ s32 mCenterY;
    /* 270 */ s32 mGoalX;
    /* 274 */ s32 mGoalY;
    /* 278 */ s32 mRadius;
    /* 27c */ s32 mArcHeight;
    /* 280 */ s32 mMoveFrames;
    /* 284 */ s32 mMoveFrameCount;
    /* 288 */ s32 mFadeFrames;
    /* 28c */ s32 mFadeFrameCount;
    /* 290 */ s32 mStartAlpha;
    /* 294 */ s32 mGoalAlpha;
    /* 298 */ CActorDataManage *mActorDataManage;
    /* 29c */ s32 mActorDataFileId;
    /* 2a0 */ s32 mKindMask;
    /* 2a4 */ s32 mLoadFlags;
    /* 2a8 */ s32 mAnimIndex;
    /* 2ac */ s32 mObjFilesId;
    /* 2b0 */ s32 mStartAngle;
    /* 2b4 */ s32 mGoalAngle;
};

class CTouchEmulation : public CTutorialObject {
public:
    CTouchEmulation();
    virtual void Update(s32 frames);
};

struct Unk01ff8050B;
class CTutorialManage;

extern CTutorialManage gTutorialManage;

CTutorialObject *GetTutorialObject(s32 objectId);
s32 StartTutorialEmulationSyscall(void);
s32 StopTutorialEmulationSyscall(void);
s32 StartTutorialTouchSyscall(void);
s32 StopTutorialTouchSyscall(void);
s32 MoveTutorialTouchByFramesSyscall(struct TimedPositionSyscallArgs *args);
s32 SetTutorialTouchPositionSyscall(struct Vec2 *args);
