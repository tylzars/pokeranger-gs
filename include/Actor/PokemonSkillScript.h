#pragma once

#include "Script/TutorialSyscalls.h"
#include "Actor/Actor.h"
#include "fixed_point.h"
#include "System/unk_plain_types.h"

struct ScriptBlock;
struct PokemonSkillData;
struct PokemonSkillEffectData;
class CActor;
class CPokemonSkill;
class CActorEffectPokemonSkill;

struct ActorData;
struct Vec2;
struct CPokemonSkillScriptManage {
    CPokemonSkillScriptManage();
    virtual ~CPokemonSkillScriptManage();
    void Init();
    BOOL Release();
    BOOL UnloadScripts();
    struct ScriptBlock *GetScriptBlock(s32 fileId);
    s32 LoadScript(s32 index, s32 fileId);

    /* 4 */ struct PokemonSkillScriptSlot *mSlots;
};

struct PokemonSkillData {
    /* 00 */ u16 mSpeed;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mLaunchCount; // how many effects a launch script sends out
    /* 06 */ u16 mEffectDataIndex;
    /* 08 */ u16 mSoundGroup;
    /* 0a */ u16 mSecondSoundGroup;
    /* 0c */ u16 mStartSeqArcIndex;
    /* 0e */ u16 mMainSeqArcIndex;
    /* 10 */ s16 mStartDuration;
    /* 12 */ s16 mMainDuration;
    /* 14 */ s16 mEndDuration;
    /* 16 */ u8 mFlags;
    /* 17 */ u8 mScriptIndex;
    /* 18 */ u8 mRotationKind;
    /* 19 */ u8 mIgnoresAnimPoints;
    /* 1a */ u8 mScriptParams[1];
};

// PokemonSkillData.mScriptIndex: the script of a skill that moves its user
#define SKILL_SCRIPT_INDEX_MOVES_USER 0xa3

// CPokemonSkill.mLoadState
#define SKILL_LOAD_NONE 0
#define SKILL_LOAD_REQUESTED 1
#define SKILL_LOAD_READY 2
// CPokemonSkill.mStartKind
#define SKILL_START_FACING 0
#define SKILL_START_TO_POINT 1
#define SKILL_START_TOWARD_POINT 2
#define SKILL_START_AT_ANGLE 3
#define SKILL_START_TOWARD_POINT_TWIN 4
#define SKILL_START_AT_SCRIPT_ANGLE 5
// CPokemonSkill.mFlags bits
#define SKILL_FLAG_EXEC_SCRIPT 1
#define SKILL_FLAG_REPEAT_START_SEQ 4
#define SKILL_FLAG_REPEAT_MAIN_SEQ 8
#define SKILL_FLAG_SORT_LOWER 0x10
// CPokemonSkill.mEventBits bits
#define SKILL_EVENT_LAUNCHED 1
#define SKILL_EVENT_ENDED 2
#define SKILL_EVENT_SHAKE 4
// CPokemonSkill.mLaunchFlags bits
#define SKILL_LAUNCH_SHAKE_NO_HIT 1
#define SKILL_LAUNCH_OFFSET 2
#define SKILL_LAUNCH_AT_POSITION 4
#define SKILL_LAUNCH_SECOND_ANIM_POINT 8
#define SKILL_LAUNCH_FLIP_X 0x10
#define SKILL_LAUNCH_FLIP_Y 0x20
#define SKILL_LAUNCH_SPRITE_ANGLE 0x40
// PokemonSkillEffectData.mSortKinds values
#define SKILL_SORT_BY_OFFSET 0
#define SKILL_SORT_OFFSET_DOWN 1
#define SKILL_SORT_FIXED_KEY 2
// PokemonSkillData.mFlags bit
#define SKILL_DATA_HAS_SHADOW 2
// CPokemonSkill.mFollowPointKind: what an orbiting effect follows on the owner
#define SKILL_FOLLOW_OWNER 0
#define SKILL_FOLLOW_ANIM_POINT_1 1
#define SKILL_FOLLOW_ANIM_POINT_2 2
// PokemonSkillData.mRotationKind that rotates the sprite to the motion angle
#define SKILL_ROTATION_TO_MOTION 3
class CPokemonSkill {
public:
    void StopScript();
    void DetachOwner();
    CPokemonSkill();
    BOOL AdvanceLoad();
    void LaunchEffect(s32 angle);
    void FinishLaunch(class CActorEffectPokemonSkill *effect, struct Vec2 *position);
    void LaunchEffectAtAngle(u16 angle);
    void SetEffectParams(CActorEffectPokemonSkill *effect);
    void LaunchJumpingEffect(s32 angleDegrees);
    void LaunchEffectAt(struct Vec2 *point);
    void LaunchFallingEffect(struct Vec2 *point, s32 height, s32 frames);
    void LaunchDroppingEffect(struct Vec2 *point, s32 offsetX, s32 height, s32 frames);

    void SetAngleMotion(s32 speed, u16 angle, s32 isRotatedToMotion) {
        mMotionKind = EFFECT_MOTION_ANGLE;
        mMotionParams.mAngle.mSpeed = speed;
        mMotionParams.mAngle.mAngle = angle;
        mIsRotatedToMotion = isRotatedToMotion;
    }

    void SetGoalMotion(s32 speed, struct Vec2 start, struct Vec2 goal, s32 isRotatedToMotion) {
        mMotionKind = EFFECT_MOTION_GOAL;
        mMotionParams.mGoal.mSpeed = speed;
        mMotionParams.mGoal.mGoal = goal;
        mMotionParams.mGoal.mAngle = FX_Atan2Idx(goal.mY - start.mY, goal.mX - start.mX);
        mIsRotatedToMotion = isRotatedToMotion;
    }

    void SetDropMotion(struct Vec2 position, s32 offsetX, s32 height, s32 frameCount) {
        mMotionKind = EFFECT_MOTION_DROP;
        mMotionParams.mDrop.mX = position.mX;
        mMotionParams.mDrop.mY = position.mY;
        mMotionParams.mDrop.mOffsetX = offsetX;
        mMotionParams.mDrop.mHeight = height;
        mMotionParams.mDrop.mFrameCount = frameCount;
    }

    virtual ~CPokemonSkill();
    virtual void Start(CActor *owner, s32 angle);
    virtual void StartNow(CActor *owner, s32 angle);
    virtual void StartTowardPoint(CActor *owner, struct Vec2 *target);
    virtual void StartToPoint(CActor *owner, struct Vec2 *target);
    virtual void StartAtAngle(CActor *owner, s32 angle);
    virtual void StartTowardPointTwin(CActor *owner, struct Vec2 *target);
    virtual void StartAtScriptAngle(CActor *owner, s32 angle);
    virtual void Stop();
    virtual BOOL Update(s32 elapsedFrames);
    virtual BOOL ExecScript(s32 elapsedFrames);
    virtual void Draw();
    virtual void SetEffectSortOrder(class CActorEffectPokemonSkill *effect);
    virtual struct PokemonSkillData *GetSkillData(s32 skillId);
    void LoadSkill(s32 skillId);
    void SetSkill(s32 skillId);
    void ClearSkill();
    void SetSkillData(struct PokemonSkillData *skillData, s32 loadFiles);
    void CreateShadows(struct ActorData *actorData, s32 polygonId, s32 graphicWidth);
    BOOL HasSkillFiles(s32 skillId);
    void StartScript();
    s32 LaunchRayEffectEx(s32 angleDegrees, s32 scalePerCall, s32 scaleLimit, u16 anglePerCall);
    void LaunchWavingEffect(s32 angleDegrees, s32 amplitude, s32 amplitudePerCall, u16 waveAnglePerCall);
    void StartWithOrbitEffect(CActor *owner, s32 startRadius, s32 radiusLimit, s32 radiusPerCall, s32 radiusYScale,
                              u16 angle, u16 anglePerCall, u8 secondScriptArg);
    void ResetForStart(CActor *owner);
    void LaunchEffectAtTarget(s32 angle);
    PokemonSkillEffectData *LaunchRayEffect(s32 angleDegrees);
    void Release();
    void Init(u32 effectCount, class CActorDataManage *actorDataManage);
    void LoadFilesIntoBlocks(class CTextureVramBlock *startBlock, class CTextureVramBlock *mainBlock,
                             class CTextureVramBlock *endBlock);
    void DeleteSkillFiles();
    void RemoveEffectsOutside(struct RectS32 *rect);
    void SaveFirstEffect(struct SkillEffectSave *out);
    void RestoreFirstEffect(struct SkillEffectSave *record);
    void SaveEffects(struct SkillEffectSave *out);
    void LaunchEffectFromFacing(s32 angleDegrees);
    void LaunchJumpingEffectEx(s32 angleDegrees, s32 speed, s32 jumpHeight, s32 jumpFrames);
    PokemonSkillEffectData *LaunchRayEffectAt(s32 x, s32 y, u16 angle, s32 scalePerCall, s32 scaleLimit,
                                              u16 anglePerCall);
    void LaunchCurvingEffect(s32 angleDegrees, s16 anglePerCall);
    void LaunchOrbitEffect(s32 startRadius, s32 radiusLimit, s32 radiusPerCall, s32 radiusYScale, u16 angle,
                           u16 anglePerCall);
    void RestoreEffects(struct SkillEffectSave *record);
    BOOL GetJumpLaunchPoint(Vec2 *out);
    BOOL GetLaunchPoint(Vec2 *out);
    void SetAngleMotionUnrotated(s32 speed, u16 angle);
    void SetWaveMotion(s32 speed, s32 amplitude, s32 amplitudePerCall, u16 angle, u16 waveAnglePerCall,
                       BOOL isRotatedToMotion);

    /* 004 */ s32 mAngle;
    /* 008 */ s32 mSortOffsetY;
    /* 00c */ u16 mSkillId;
    /* 00e */ u8 mLoadState;
    /* 00f */ u8 mIsRunning;
    /* 010 */ u8 pad_10[0x1];
    /* 011 */ u8 mScriptArg;
    /* 012 */ u16 mScriptValue;
    /* 014 */ u8 mSecondScriptArg;
    /* 015 */ u8 pad_15[0x1];
    /* 016 */ u8 mStartKind;
    /* 017 */ u8 mFlags;
    /* 018 */ u8 mFollowPointKind;
    /* 019 */ u8 mEventBits;
    /* 01a */ u8 pad_1a[0x2];
    /* 01c */ s32 mUnused1C;
    /* 020 */ s32 mShadowScalePerPixel;
    /* 024 */ EffectMotionParams mMotionParams;
    /* 040 */ u16 mIsRotatedToMotion;
    /* 042 */ u16 mMotionKind;
    /* 044 */ s32 mSpeedChangePerCall;
    /* 048 */ s32 mSpeedLimit;
    /* 04c */ u8 mUseSpeedChange;
    /* 04d */ u8 pad_4d[0x3];
    /* 050 */ s32 mStartScale;
    /* 054 */ s32 mEndScale;
    /* 058 */ s32 mScaleChangePerCall;
    /* 05c */ u8 mScaleAnimKind;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mAnglePerCall;
    /* 062 */ u8 pad_62[0x2];
    /* 064 */ s32 mLaunchX;
    /* 068 */ s32 mLaunchY;
    /* 06c */ u8 mLaunchFlags;
    /* 06d */ u8 mLaunchCount;
    /* 06e */ u16 mLaunchSpriteAngle;
    /* 070 */ u8 mShakeHeight;
    /* 071 */ u8 mShakeFrames;
    /* 072 */ u8 pad_72[0x2];
    /* 074 */ struct Vec2 mTargetPos;
    /* 07c */ BOOL mHasTarget;
    /* 080 */ CActorEffectPokemonSkill **mArrivedEffects;
    /* 084 */ u8 mArrivedCount;
    /* 085 */ u8 mIsScriptRunning;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct CPokemonSkillScriptManage mScriptManage;
    /* 090 */ struct ScriptBlock *mScriptBlock;
    /* 094 */ ScriptRunner mRunner;
    /* 0b8 */ u8 mScriptStack[0xc0];
    /* 178 */ s32 mScriptFileId;
    /* 17c */ s32 mSeqArcTimer;
    /* 180 */ struct PokemonSkillData *mSkillData;
    /* 184 */ struct PokemonSkillEffectData *mEffectData;
    /* 188 */ CActor *mOwner;
    /* 18c */ s32 mEffectCount;
    /* 190 */ s32 mNextEffectIndex;
    /* 194 */ class CActorDataManage *mActorDataManage;
    /* 198 */ CActorEffectPokemonSkill *mEffects;
    /* 19c */ CActor *mShadows;
    /* 1a0 */ CActorEffect mLaunchEffect;
};

class CCapturePokemonSkill : public CPokemonSkill {
public:
    virtual ~CCapturePokemonSkill();
    virtual struct PokemonSkillData *GetSkillData(s32 skillId);
};

struct SkillLaunchAngles {
    /* 0 */ u16 mAngles[4];
};

struct SkillLaunchAngleTable {
    /* 00 */ SkillLaunchAngles mRows[9];
};

extern const SkillLaunchAngleTable gSkillLaunchAngleTable;
