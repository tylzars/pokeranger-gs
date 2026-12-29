#pragma once

#include "System/unk_plain_types.h"
#include "Commu/Field/CommuFieldUpper.h"
#include "Capture/CaptureScene.h"
#include "Script/script_args.h"

class CCommuCaptureContext;
struct CaptureParentInfo;
struct CaptureParentSnapshot;

struct CaptureTouchDataBuffer {
    CaptureTouchDataBuffer() {}

    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u8 mPlayerState;
    /* 3 */ u8 mPointCount;
    /* 4 */ u8 mPoints[0x10];
};

class CCommuCaptureContext : public CCaptureContext {
public:
    CCommuCaptureContext() : mCommuIcon(NULL), mTouchData(NULL), mUnused20C(0), mIsCapturing(FALSE), mUnused218(0) {}
    void RestartCapture();
    void LoadCapture(struct CaptureParentSnapshot *info, BOOL isHost);
    void SetupMemberPlayers();
    BOOL UpdateOwnCommand();
    void AddMember(s32 memberIndex);
    BOOL AddJoinedMembers();
    void AdvanceUnusedState();
    virtual ~CCommuCaptureContext() {}
    virtual void Init(class CScene *scene);
    virtual void Term();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void InitManagers();
    virtual void SetupCapture();
    virtual void SetupAsJoiner();
    virtual BOOL IsHostInCapture();
    virtual BOOL IsHostCapturing();
    virtual BOOL IsHostAddingPlayer();
    virtual s32 GetFrameCounter();
    virtual BOOL IsTimeUp();
    virtual s32 IsCaptureLoaded() {
        return mIsCaptureLoaded;
    }

    virtual struct CaptureParentSnapshot *GetParentInfo();
    virtual s32 GetParentInfoSize();

    /* 204 */ CCommuIcon *mCommuIcon;
    /* 208 */ struct CaptureTouchDataBuffer *mTouchData;
    /* 20c */ s32 mUnused20C;
    /* 210 */ BOOL mIsCapturing;
    /* 214 */ BOOL mIsCaptureLoaded;
    /* 218 */ s32 mUnused218;
    /* 21c */ s32 mUnusedState;
    /* 220 */ s32 mCountedMemberMask;
    /* 224 */ s32 mUnusedMemberCount;
    /* 228 */ u8 pad_228[0x4];
    /* 22c */ s32 mPrevTimeLeft;
};

extern struct CaptureParentInfo gCaptureParentInfo;

s32 GetPlayerCommandArg(s32 aid);

#include "Capture/Pokemon/CapturePokemonNormalState.h"
#include "g3.h"
#include "Capture/CaptureCommandManage.h"
#include "Capture/Player/CapturePlayer.h"

class CCaptureContext;
class CCapturePokemon;
struct SkyCamera;
struct Camera;
class CStaffrollContext;
class CSkyContext;
struct Vec3;

class CCommuCaptureCommandManage : public CCaptureCommandManage {
public:
    CCommuCaptureCommandManage();
    virtual ~CCommuCaptureCommandManage();
};

class CCommuCapturePlayer : public CCapturePlayer {
public:
    CCommuCapturePlayer();
    virtual ~CCommuCapturePlayer();
    virtual s32 GetGaugeValue();
    virtual void SetGaugeValue(s32 value);
    virtual s32 GetGaugeMax();
    virtual void SetGaugeMax(s32 max);
    virtual s32 GetSecondGaugeValue();
    virtual void StoreSecondGaugeValue(s32 value);
    virtual s32 GetSecondGaugeMax();
    virtual void SetSecondGaugeMax(s32 max);
    virtual void OnPokemonCaptured(CCapturePokemon *pokemon);
};

class CCommuCapturePokemonNormalState : public CCapturePokemonNormalState {
public:
    CCommuCapturePokemonNormalState();
    virtual void Update(s32 frames, class CCapturePokemon *pokemon);
};

class CSkyState {
public:
    virtual void Enter(CSkyContext *context) = 0;
    virtual void Proc(class CSkyContext *context, s32 frames) = 0;
    virtual void UpdateAfterContext(class CSkyContext *context, s32 frames) {}
    virtual void Draw() = 0;
    virtual void UpdateAfterVBlank() {}
    virtual void Leave(class CSkyContext *context) = 0;
    virtual void UpdateBeforeProc(class CSkyContext *context, s32 frames) {}
};

// SkyCamera.mFlags
#define SKY_CAMERA_ON 1
#define SKY_CAMERA_FOLLOW_PITCH 2
#define SKY_CAMERA_FOLLOW_YAW 4
#define SKY_CAMERA_FOLLOW_ROLL 8
// The camera of the sky scene: looks at mTarget from mDistance away at the angles mAngles (x pitch, y yaw, z roll)
struct SkyCamera {
    void UpdateCameras(s32 frames);
    SkyCamera();
    ~SkyCamera();
    void Init(s32 pitch, struct Vec3 *target);
    void Update(s32 frames);
    void UpdateMatrices();
    BOOL ProjectToScreen(struct Vec3 *point, s32 *screenX, s32 *screenY);
    void ScreenToWorld(struct Vec2 *screenPos, s32 depth, struct Vec3 *outPoint);
    s32 GetViewDepth(struct Vec3 *point);
    s32 GetFlatDepthFromTarget(struct Vec3 *point);
    void StartPitchChange(s32 goalPitch, s32 frameCount);
    void InitCamera(s32 index, s32 pitch, struct Vec3 *target);

    /* 000 */ s32 mFlags;
    /* 004 */ struct Camera mUnused04;
    /* 018 */ s32 mUnused18;
    /* 01c */ s32 mPitchFrames;
    /* 020 */ s32 mPitchFrameCount;
    /* 024 */ struct Vec3 mPosition;
    /* 030 */ struct Vec3 mDefaultTarget;
    /* 03c */ struct Vec3 mUp;
    /* 048 */ struct Vec3 mToTarget;
    /* 054 */ s32 mDistance;
    /* 058 */ struct Vec3 mAngles;
    /* 064 */ MtxFx44 mProjectionMtx;
    /* 0a4 */ MtxFx43 mViewMtx;
    /* 0d4 */ MtxFx43 mInverseViewMtx;
    /* 104 */ struct Vec3 *mTarget;
    /* 108 */ struct Vec3 mViewDirection;
    /* 114 */ s32 mStartPitch;
    /* 118 */ s32 mGoalPitch;
};

extern CSkyContext gSkyContextObject;

struct SkyCameraSet {
    ~SkyCameraSet() {}

    /* 000 */ struct SkyCamera mCameras[4];
};

class CCommuDataManager *GetCommuDataManagerOtherTwin(CCaptureContext *context);
extern CCommuCaptureCommandManage gCommuCaptureCommandManageObject;

struct CommuPlayerCommand;
class CCommuDataManager;
class CCommuCaptureScene;

extern class CCommuCaptureContext gCommuCaptureContextObject;

void HasPokemonLeftSyscall(void);
s32 RequestRunawaySyscall(void);
s32 GetCaptureScriptValueSyscall(void);
s32 SetCapturePokemonPositionSyscall(struct ObjectPositionSyscallArgs *args);
s32 LoadSoundGroupSyscallTwin(s32 *args);
s32 StartSeqArcSyscallTwin(s32 *args);
s32 StartSeqArcWithVolumeSyscallTwin(s32 *args);
s32 StopSeqArcSyscallTwin(s32 *args);
class CCaptureCommandManage *GetCaptureCommandManage(void);
struct CommuPlayerCommand *GetPlayerCommandOtherTwin(s32 aid);
CCommuDataManager *GetCommuDataManagerTwin(void);

/* script system calls */
s32 SpawnCapturePokemonSyscall(s32 *args);
s32 SetScriptedLinePowerSyscall(s32 *args);
s32 SetScriptedSkillPowerSyscall(s32 *args);
s32 SetScriptedRechargeStopSyscall(s32 *args);
s32 AllowScriptedChargeSyscall(void);
BOOL IsCaptureNotStartedSyscall(void);
BOOL IsCaptureNotEndedSyscall(void);
s32 SetCaptureScriptValueSyscall(s32 *args);
s32 RequestPichuSupportSyscall(s32 *args);
s32 SetScriptedRecoverySyscall(s32 *args);
BOOL IsStylerLineDrawnSyscall(void);
s32 HideGaugeAndBlockInputSyscall(void);
s32 UnblockCaptureInputSyscall(void);
