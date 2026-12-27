#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"
#include "ov023/code_020d70bc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200910c.h"
#include "ov023/code_020d59f4.h"

struct Unk01ff8050B;
class CWaterContext;
struct WaterBackground;

class CWaterState {
public:
    virtual void Enter(CWaterContext *a1) = 0;
    virtual void Proc(CWaterContext *context, s32 frames) = 0;
    virtual void UpdateAfterContext(CWaterContext *a1, s32 a2) {}
    virtual void Draw() = 0;
    virtual void Leave(CWaterContext *context) = 0;
};

// CWaterNormalState.mFlags
#define WATER_NORMAL_ENEMY_NEAR 2
#define WATER_NORMAL_LOW_GAUGE 4
class CWaterNormalState : public CWaterState {
public:
    CWaterNormalState();
    BOOL UpdatePlay(CWaterContext *context);
    void UpdateTempoRatio();
    virtual void Enter(CWaterContext *context);
    virtual void Proc(CWaterContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(CWaterContext *context);

    /* 04 */ CWaterPlayerControl mPlayerControl;
    /* 28 */ s32 mFlags;
    /* 2c */ s32 mWarningTimer;
    /* 30 */ s32 mTempoRatio;
    /* 34 */ s32 mNearLevel;
};

class CWaterEventState : public CWaterState {
public:
    CWaterEventState();
    ~CWaterEventState() {}
    virtual void Enter(CWaterContext *context);
    virtual void Proc(CWaterContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(CWaterContext *a1);
};

struct StartWaterEnemyScaleChangeSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mStartScale;
    /* 8 */ s32 mGoalScale;
    /* c */ s32 mFrames;
};

struct StartWaterEnemyAlphaChangeSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mStartAlpha;
    /* 8 */ s32 mGoalAlpha;
    /* c */ s32 mFrames;
};

struct SetWaterShotKindSyscallArgs {
    /* 0 */ s32 mParamsIndex;
    /* 4 */ s32 mKind;
    /* 8 */ s32 mX;
    /* c */ s32 mY;
};

struct BgSpeedSyscallArgs {
    /* 0 */ s32 mBgPlane;
    /* 4 */ s32 mSpeed;
};

struct ShowWaterGaugeSyscallArgs {
    /* 0 */ s32 mGaugeMax;
    /* 4 */ s32 mGaugeValue;
};

s32 EnableWaterEnemySyscall(s32 *args);
s32 DisableWaterEnemySyscall(s32 *args);
s32 SetWaterEnemyFacingAngleSyscall(struct EnemyFacingSyscallArgs *args);
s32 EnableWaterEnemyAutoFacingSyscall(s32 *args);
s32 DisableWaterEnemyAutoFacingSyscall(s32 *args);
s32 EnableWaterEnemyAutoAnimSyscall(s32 *args);
s32 DisableWaterEnemyAutoAnimSyscall(s32 *args);
s32 EnableWaterEnemyMoveFacingSyscall(s32 *args);
s32 StartWaterEnemyScaleChangeSyscall(struct StartWaterEnemyScaleChangeSyscallArgs *args);
s32 StartWaterEnemyAlphaChangeSyscall(struct StartWaterEnemyAlphaChangeSyscallArgs *args);
s32 SetWaterEnemySortKeySyscall(struct EnemySortKeySyscallArgs *args);
s32 SetWaterEnemySolidColorSyscall(struct EnemyColorSyscallArgs *args);
s32 ClearWaterEnemySolidColorSyscall(s32 *args);
s32 SetWaterEnemyAnimSpeedSyscall(struct EnemySpeedSyscallArgs *args);
s32 HideWaterEnemyIconSyscall(s32 *args);
s32 SetWaterShotKindSyscall(struct SetWaterShotKindSyscallArgs *args);
s32 IsWaterShotActiveSyscall(s32 *args);
s32 StopWaterLaserSyscall(s32 *args);
s32 LoadWaterBgSyscall(struct BgFileSyscallArgs *args);
s32 SetWaterBgScrollSpeedSyscall(struct BgSpeedSyscallArgs *args);
s32 SetWaterPlayerOutlineSyscall(s32 *args);
s32 ClearWaterPlayerOutlineSyscall(void);
s32 ShowWaterGaugeSyscall(struct ShowWaterGaugeSyscallArgs *args);
s32 HideWaterGaugeSyscall(s32 args);
s32 SetWaterGaugeColorSyscall(s32 *args);
s32 StartWaterGaugeEffectSyscall(void);
s32 StopWaterGaugeEffectSyscall(void);
s32 StartWaterPlayerBlurSyscall(void);
s32 StopWaterPlayerBlurSyscall(s32 args);
BOOL IsWaterPlayerKnockedBackSyscall(void);
s32 SetWaterEnvSpeedSyscall(s32 *args);
s32 LoadWaterSeqGroupSyscall(s32 *args);
s32 StartWaterSeqSyscall(struct SeqFadeSyscallArgs *args);
s32 StopWaterSeqSyscall(s32 *args);
void IsWaterSeqPlayingSyscall(s32 *args);
s32 SetWaterSeqTempoRatioSyscall(s32 *args);
s32 SetWaterSeqVolumeSyscall(s32 *args);
s32 LoadWaterSoundGroupSyscall(s32 *args);
s32 StartWaterSeqArcSyscall(s32 *args);
s32 StartWaterSeqArcWithVolumeSyscall(struct SeqArcVolumeSyscallArgs *args);
s32 StopWaterSeqArcSyscall(struct SeqArcFadeSyscallArgs *args);
s32 StartWaterStreamSyscall(s32 *args);
s32 StopWaterStreamSyscall(s32 *args);

struct WaterShotParamsSyscallArgs;

struct FireWaterEnemyShotSyscallArgs {
    /* 00 */ s32 mEnemyId;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mFrames;
    /* 10 */ s32 mParamsIndex;
};

struct SetWaterShotKnockbackSyscallArgs {
    /* 0 */ s32 mParamsIndex;
    /* 4 */ s32 mKnockback;
};

/* script system calls */
s32 FireWaterEnemyShotSyscall(struct FireWaterEnemyShotSyscallArgs *args);
s32 SetWaterShotParamsSyscall(struct WaterShotParamsSyscallArgs *args);
s32 SetWaterShotKnockbackSyscall(struct SetWaterShotKnockbackSyscallArgs *args);
s32 SetWaterPlayerPositionSyscall(struct PointSyscallArgs *args);
s32 MoveWaterPlayerByFramesSyscall(struct TimedPositionSyscallArgs *args);
s32 GetWaterPlayerXSyscall(void);
s32 GetWaterPlayerYSyscall(void);
s32 EnableWaterControlSyscall(void);
s32 DisableWaterControlSyscall(void);
s32 SetWaterPlayerAnimSpeedSyscall(s32 *args);
s32 SetWaterPlayerSpeedXSyscall(s32 *args);
s32 SetWaterPlayerSolidColorSyscall(s32 *args);
s32 ClearWaterPlayerSolidColorSyscall(void);
