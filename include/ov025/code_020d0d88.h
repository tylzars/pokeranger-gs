#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"
#include "main/code_02012314.h"

class CSkyCapturePokemon;
class CFieldPartyNpc;
class CDoubleScreenObject;
struct DoubleScreenBackground;
struct DoubleScreenScriptPlayer;
class CDoubleScreenContext;
struct DoubleScreenObjectScriptSyscallArgs;

class CDoubleScreenObjectManage : public CActorManage {
public:
    CDoubleScreenObjectManage() : mUpdatingObjectId(-1) {}
    virtual ~CDoubleScreenObjectManage() {}
    virtual void UpdateActors(s32 frames);
    virtual CActor *CreateActor();
    void InitObjects();
    CDoubleScreenObject *SpawnObject(s32 objectIndex, s32 fileId);

    /* 14 */ s32 mUpdatingObjectId;
};

struct DoubleScreenObjectScriptSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ void *mFunctionName;
};

extern class CDoubleScreenContext *gCurrentDoubleScreenContext;

struct StartDoubleScreenObjectSwaySyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mAnglePerCall;
    /* 8 */ s32 mRadius;
};

struct SetDoubleScreenObjectSpeedSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mSpeed;
};

struct SpawnDoubleScreenObjectSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mFileId;
    /* 8 */ s32 mSortKey;
};

struct StartDoubleScreenSpeedChangeSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mGoalSpeed;
    /* 8 */ s32 mFrames;
};

struct StartDoubleScreenScaleChangeSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mGoalScale;
    /* 8 */ s32 mFrames;
};

struct StartDoubleScreenAlphaChangeSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mGoalAlpha;
    /* 8 */ s32 mFrames;
};

struct SetDoubleScreenObjectSortKeySyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mSortKey;
};

struct SetDoubleScreenSolidColorSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mColor;
};

struct SetDoubleScreenObjectAnimSpeedSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mAnimSpeed;
};

struct SetDoubleScreenBgScrollSpeedSyscallArgs {
    /* 0 */ s32 mBgPlane;
    /* 4 */ s32 mSpeedX;
    /* 8 */ s32 mSpeedY;
};

struct StartDoubleScreenBgScrollChangeSyscallArgs {
    /* 0 */ s32 mBgPlane;
    /* 4 */ s32 mSpeedX;
    /* 8 */ s32 mSpeedY;
    /* c */ s32 mFrames;
};

struct SetDoubleScreenFacingAngleSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mAngle;
};

s32 StartDoubleScreenObjectSwaySyscall(struct StartDoubleScreenObjectSwaySyscallArgs *args);
s32 StopDoubleScreenObjectSyscall(s32 *args);
s32 IsDoubleScreenObjectBusySyscall(s32 *args);
s32 SetDoubleScreenObjectSpeedSyscall(struct SetDoubleScreenObjectSpeedSyscallArgs *args);
s32 SpawnDoubleScreenObjectSyscall(struct SpawnDoubleScreenObjectSyscallArgs *args);
s32 GetUpdatingDoubleScreenObjectIdSyscall(void);
s32 StartDoubleScreenObjectScriptSyscall(struct DoubleScreenObjectScriptSyscallArgs *args);
s32 ResumeDoubleScreenObjectScriptSyscall(s32 *args);
s32 SuspendDoubleScreenObjectScriptSyscall(s32 *args);
s32 EnableDoubleScreenObjectSyscall(s32 *args);
s32 DisableDoubleScreenObjectSyscall(s32 *args);
s32 SetDoubleScreenFacingAngleSyscall(struct SetDoubleScreenFacingAngleSyscallArgs *args);
s32 StartDoubleScreenSpeedChangeSyscall(struct StartDoubleScreenSpeedChangeSyscallArgs *args);
s32 NopDoubleScreenSyscall31(s32 *args);
s32 StartDoubleScreenScaleChangeSyscall(struct StartDoubleScreenScaleChangeSyscallArgs *args);
s32 StartDoubleScreenAlphaChangeSyscall(struct StartDoubleScreenAlphaChangeSyscallArgs *args);
s32 SetDoubleScreenObjectSortKeySyscall(struct SetDoubleScreenObjectSortKeySyscallArgs *args);
s32 SetDoubleScreenSolidColorSyscall(struct SetDoubleScreenSolidColorSyscallArgs *args);
s32 ClearDoubleScreenSolidColorSyscall(s32 *args);
s32 SetDoubleScreenObjectAnimSpeedSyscall(struct SetDoubleScreenObjectAnimSpeedSyscallArgs *args);
s32 LoadDoubleScreenBgSyscall(struct BgFileSyscallArgs *args);
s32 SetDoubleScreenBgScrollSpeedSyscall(struct SetDoubleScreenBgScrollSpeedSyscallArgs *args);
s32 StartDoubleScreenBgScrollChangeSyscall(struct StartDoubleScreenBgScrollChangeSyscallArgs *args);
s32 LoadDoubleScreenSeqGroupSyscall(s32 *args);
s32 StartDoubleScreenSeqSyscall(struct SeqFadeSyscallArgs *args);
s32 StopDoubleScreenSeqSyscall(s32 *args);
void IsDoubleScreenSeqPlayingSyscall(s32 *args);
s32 SetDoubleScreenSeqTempoRatioSyscall(s32 *args);
s32 SetDoubleScreenSeqVolumeSyscall(s32 *args);
s32 LoadDoubleScreenSoundGroupSyscall(s32 *args);
s32 StartDoubleScreenSeqArcSyscall(s32 *args);
s32 StartDoubleScreenSeqArcVolumeSyscall(struct SeqArcVolumeSyscallArgs *args);
s32 StopDoubleScreenSeqArcSyscall(struct SeqArcFadeSyscallArgs *args);
s32 StartDoubleScreenStreamSyscall(s32 *args);
s32 StopDoubleScreenStreamSyscall(s32 *args);

struct DoubleScreenPositionSyscallArgs;
struct DoubleScreenAnimSyscallArgs;

/* script system calls */
s32 SetDoubleScreenObjectPositionSyscall(struct DoubleScreenPositionSyscallArgs *args);
s32 GetDoubleScreenObjectXSyscall(s32 *args);
s32 GetDoubleScreenObjectYSyscall(s32 *args);
s32 SetDoubleScreenObjectAnimSyscall(struct DoubleScreenAnimSyscallArgs *args);
BOOL IsDoubleScreenAnimUnfinishedSyscall(s32 *args);

extern CDoubleScreenObjectManage gDoubleScreenObjectManage;
