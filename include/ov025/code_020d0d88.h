#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012314.h"

struct Unk01ff8050B;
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
    virtual void UpdateActors(s32 a1);
    virtual CActor *CreateActor();
    void InitObjects();
    CDoubleScreenObject *SpawnObject(s32 a1, s32 a2);

    /* 14 */ s32 mUpdatingObjectId;
};

struct DoubleScreenObjectScriptSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ void *mFunctionName;
};

extern class CDoubleScreenContext *gCurrentDoubleScreenContext;

s32 StartDoubleScreenObjectSwaySyscall(struct UnkS32x5 *args);
s32 StopDoubleScreenObjectSyscall(s32 *args);
s32 IsDoubleScreenObjectBusySyscall(s32 *args);
s32 SetDoubleScreenObjectSpeedSyscall(struct UnkS32x5 *args);
s32 SpawnDoubleScreenObjectSyscall(struct UnkS32x5 *args);
s32 GetUpdatingDoubleScreenObjectIdSyscall(void);
s32 StartDoubleScreenObjectScriptSyscall(struct DoubleScreenObjectScriptSyscallArgs *args);
s32 ResumeDoubleScreenObjectScriptSyscall(s32 *args);
s32 SuspendDoubleScreenObjectScriptSyscall(s32 *args);
s32 EnableDoubleScreenObjectSyscall(s32 *args);
s32 DisableDoubleScreenObjectSyscall(s32 *args);
s32 SetDoubleScreenFacingAngleSyscall(struct Vec2 *args);
s32 StartDoubleScreenSpeedChangeSyscall(struct UnkS32x5 *args);
s32 NopDoubleScreenSyscall31(s32 *args);
s32 StartDoubleScreenScaleChangeSyscall(struct UnkS32x5 *args);
s32 StartDoubleScreenAlphaChangeSyscall(struct UnkS32x5 *args);
s32 SetDoubleScreenObjectSortKeySyscall(struct UnkS32x5 *args);
s32 SetDoubleScreenSolidColorSyscall(struct UnkS32x5 *args);
s32 ClearDoubleScreenSolidColorSyscall(s32 *args);
s32 SetDoubleScreenObjectAnimSpeedSyscall(struct UnkS32x5 *args);
s32 LoadDoubleScreenBgSyscall(struct UnkS32x5 *args);
s32 SetDoubleScreenBgScrollSpeedSyscall(struct UnkS32x5 *args);
s32 StartDoubleScreenBgScrollChangeSyscall(struct UnkS32x5 *args);
s32 LoadDoubleScreenSeqGroupSyscall(struct UnkS32x5 *args);
s32 StartDoubleScreenSeqSyscall(struct UnkS32x5 *args);
s32 StopDoubleScreenSeqSyscall(struct UnkS32x5 *args);
void IsDoubleScreenSeqPlayingSyscall(struct UnkS32x5 *args);
s32 SetDoubleScreenSeqTempoRatioSyscall(struct UnkS32x5 *args);
s32 SetDoubleScreenSeqVolumeSyscall(struct UnkS32x5 *args);
s32 LoadDoubleScreenSoundGroupSyscall(struct UnkS32x5 *args);
s32 StartDoubleScreenSeqArcSyscall(struct UnkS32x5 *args);
s32 StartDoubleScreenSeqArcVolumeSyscall(struct UnkS32x5 *args);
s32 StopDoubleScreenSeqArcSyscall(struct UnkS32x5 *args);
s32 StartDoubleScreenStreamSyscall(struct UnkS32x5 *args);
s32 StopDoubleScreenStreamSyscall(struct UnkS32x5 *args);

struct DoubleScreenPositionSyscallArgs;
struct DoubleScreenAnimSyscallArgs;

/* script system calls */
s32 SetDoubleScreenObjectPositionSyscall(struct DoubleScreenPositionSyscallArgs *args);
s32 GetDoubleScreenObjectXSyscall(s32 *args);
s32 GetDoubleScreenObjectYSyscall(s32 *args);
s32 SetDoubleScreenObjectAnimSyscall(struct DoubleScreenAnimSyscallArgs *args);
BOOL IsDoubleScreenAnimUnfinishedSyscall(s32 *args);
