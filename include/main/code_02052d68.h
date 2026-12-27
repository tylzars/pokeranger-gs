#pragma once

#include "main/code_020646d4.h"
#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "types.h"
#include "fixed_arctangent.h"

struct Unk01ff8050B;
struct ScriptBlock;
struct PokemonSkillData;
struct PokemonSkillEffectData;
class CCaptureActorDataManage;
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
    struct ScriptBlock *GetScriptBlock(s32 a1);
    s32 LoadScript(s32 a1, s32 a2);

    /* 4 */ struct PokemonSkillScriptSlot *mSlots;
};

struct PokemonSkillData {
    /* 00 */ u16 mSpeed;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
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
// PokemonSkillData.mRotationKind that rotates the sprite to the motion angle
#define SKILL_ROTATION_TO_MOTION 3
class CPokemonSkill {
public:
    void StopScript();
    void DetachOwner();
    CPokemonSkill();
    BOOL AdvanceLoad();
    void LaunchEffect(s32 a1);
    void FinishLaunch(class CActorEffectPokemonSkill *a1, struct Vec2 *a2);
    void LaunchEffectAtAngle(u16 a1);
    void SetEffectParams(CActorEffectPokemonSkill *a1);
    void LaunchJumpingEffect(s32 a1);
    void LaunchEffectAt(struct Vec2 *a1);
    void LaunchFallingEffect(struct Vec2 *a1, s32 a2, s32 a3);
    void LaunchDroppingEffect(struct Vec2 *a1, s32 a2, s32 a3, s32 a4);

    void LaunchEffect_inline(s32 a1, u16 a2, s32 a3) {
        mMotionKind = EFFECT_MOTION_ANGLE;
        mUnk_24 = a1;
        mUnk_28h = a2;
        mIsRotatedToMotion = a3;
    }

    void LaunchEffect_inline2(s32 a1, struct Vec2 a2, struct Vec2 a3, s32 a4) {
        mMotionKind = EFFECT_MOTION_GOAL;
        mUnk_24 = a1;
        *(struct Vec2 *) &mUnk_28 = a3;
        mUnk_30h[0] = FX_Atan2Idx(a3.mY - a2.mY, a3.mX - a2.mX);
        mIsRotatedToMotion = a4;
    }

    void LaunchEffect_inline3(struct Vec2 a1, s32 a2, s32 a3, s32 a4) {
        mMotionKind = EFFECT_MOTION_DROP;
        mUnk_24 = a1.mX;
        mUnk_28 = a1.mY;
        mUnk_2c = a2;
        mUnk_30 = a3;
        mUnk_34h = a4;
    }

    virtual ~CPokemonSkill();
    virtual void Start(CActor *a1, s32 a2);
    virtual void StartNow(CActor *a1, s32 a2);
    virtual void StartTowardPoint(CActor *a1, struct Vec2 *a2);
    virtual void StartToPoint(CActor *a1, struct Vec2 *a2);
    virtual void StartAtAngle(CActor *a1, s32 a2);
    virtual void StartTowardPointTwin(CActor *a1, struct Vec2 *a2);
    virtual void StartAtScriptAngle(CActor *a1, s32 a2);
    virtual void Stop();
    virtual BOOL Update(s32 a1);
    virtual BOOL ExecScript(s32 a1);
    virtual void Draw();
    virtual void SetEffectSortOrder(class CActorEffectPokemonSkill *a1);
    virtual struct PokemonSkillData *GetSkillData(s32 a1);
    void LoadSkill(s32 a1);
    void SetSkill(s32 a1);
    void ClearSkill();
    void SetSkillData(struct PokemonSkillData *a1, s32 a2);
    void CreateShadows(struct ActorData *a1, s32 a2, s32 a3);
    BOOL HasSkillFiles(s32 a1);
    void StartScript();
    s32 LaunchRayEffectEx(s32 a1, s32 a2, s32 a3, u16 a4);
    void LaunchWavingEffect(s32 a1, s32 a2, s32 a3, u16 a4);
    void StartWithOrbitEffect(CActor *a1, s32 a2, s32 a3, s32 a4, s32 a5, u16 a6, u16 a7, u8 a8);
    void ResetForStart(CActor *a1);
    void LaunchEffectAtTarget(s32 a1);
    PokemonSkillEffectData *LaunchRayEffect(s32 a1);
    void Release();
    void Init(u32 a1, class CActorDataManage *a2);
    void LoadFilesIntoBlocks(class CTextureVramBlock *a1, class CTextureVramBlock *a2, class CTextureVramBlock *a3);
    void DeleteSkillFiles();
    void RemoveEffectsOutside(struct RectS32 *a1);
    void SaveFirstEffect(struct SkillEffectSave *a1);
    void RestoreFirstEffect(struct SkillEffectSave *a1);
    void SaveEffects(struct SkillEffectSave *a1);
    void LaunchEffectFromFacing(s32 a1);
    void LaunchJumpingEffectEx(s32 a1, s32 a2, s32 a3, s32 a4);
    PokemonSkillEffectData *LaunchRayEffectAt(s32 a1, s32 a2, u16 a3, s32 a4, s32 a5, u16 a6);
    void LaunchCurvingEffect(s32 a1, s16 a2);
    void LaunchOrbitEffect(s32 a1, s32 a2, s32 a3, s32 a4, u16 a5, u16 a6);
    void RestoreEffects(struct SkillEffectSave *a1);
    BOOL GetJumpLaunchPoint(Vec2 *a1);
    BOOL GetLaunchPoint(Vec2 *a1);
    void FinishLaunch(void *a1, void *a2);
    void func_02054e98_move(s32 a, u16 b);
    void func_02055bec_move(s32 a, s32 b, s32 c, u16 d, u16 e, s32 f);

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
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mShadowScalePerPixel;
    /* 024 */ s32 mUnk_24;
    union {
        /* 028 */ s32 mUnk_28;
        /* 028 */ u16 mUnk_28h;
        struct {
            /* 028 */ u8 pad_28[0x2];
            /* 02a */ u16 mUnk_2a;
        };
    };
    union {
        /* 02c */ s32 mUnk_2c;
        /* 02c */ u16 mUnk_2ch[2];
    };
    union {
        /* 030 */ s32 mUnk_30;
        /* 030 */ u16 mUnk_30h[2];
    };
    union {
        /* 034 */ s32 mUnk_34;
        /* 034 */ u16 mUnk_34h;
    };
    union {
        /* 038 */ s32 mUnk_38w;
        struct {
            /* 038 */ u16 mUnk_38;
            /* 03a */ u16 mUnk_3a;
        };
    };
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u16 mUnk_3e;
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
    virtual struct PokemonSkillData *GetSkillData(s32 a1);
};
