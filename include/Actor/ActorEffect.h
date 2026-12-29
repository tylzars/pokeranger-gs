#pragma once

#include "System/unk_plain_types.h"
#include "Field/FieldContext.h"
#include "Actor/ActorData.h"
#include "System/types.h"
#include "Actor/Actor.h"

class CActorEffect;

void SetEffectFacingAngle(CActorEffect *effect, s32 angle);

Vec2;

struct LineSegment;

class CLineBase {
public:
    CLineBase();
    virtual ~CLineBase();
    virtual void Init(s32 capacity);
    virtual void Release();
    virtual void AddPoint(s32 x, s32 y);
    virtual void RemovePoints(s32 count);
    virtual void Clear();
    virtual s32 GetLength();
    virtual s32 GetSegmentLength(s32 position);
    BOOL GetPoint(Vec2 *out, s32 position);
    void GetLastPoint(Vec2 *out);

    /* 04 */ s32 mCapacity;
    /* 08 */ s32 mPointCount;
    /* 0c */ s32 mStartIndex;
    /* 10 */ s32 mLength;
    /* 14 */ s32 mTotalLength;
    /* 18 */ struct Vec2 *mPoints;
    /* 1c */ s32 *mSegmentLengths;
    /* 20 */ struct LineSegment *mSegments;
    /* 24 */ struct Vec2 *mSegmentSinCos;
    /* 28 */ u8 pad_28[0x8];
};

class CActorEffectBullet : public CActorEffect {
public:
    CActorEffectBullet() {
        mEffectKind = EFFECT_KIND_BULLET;
        mMotionKind = EFFECT_MOTION_NONE;
    }
    virtual ~CActorEffectBullet() {}
    virtual void Update(s32 elapsedFrames);
    virtual void Draw();
    virtual s32 StartEffect(s32 startDuration, s32 mainDuration, s32 endDuration);
    virtual s32 StopEffect(s32 endDuration);
    virtual void SetMotionParamsTwin(void *params);
};

class CActorEffectDirect : public CActorEffect {
public:
    CActorEffectDirect() {
        mEffectKind = EFFECT_KIND_DIRECT;
    }
    virtual ~CActorEffectDirect();
    virtual void Update(s32 elapsedFrames);
    virtual void Draw();
    virtual s32 StartEffect(s32 startDuration, s32 mainDuration, s32 endDuration);
    virtual s32 StopEffect(s32 endDuration);
    virtual void NopActorEffect();
};

class CActorEffectExplosion : public CActorEffect {
public:
    CActorEffectExplosion() {
        mEffectKind = EFFECT_KIND_EXPLOSION;
    }
    virtual ~CActorEffectExplosion();
    virtual void Update(s32 elapsedFrames);
    virtual void Draw();
    virtual s32 StartEffect(s32 startDuration, s32 mainDuration, s32 endDuration);
    virtual s32 StopEffect(s32 endDuration);
    virtual void NopActorEffect();
};

class CActorEffectLump : public CActorEffect {
public:
    CActorEffectLump() {
        mEffectKind = EFFECT_KIND_LUMP;
    }
    virtual ~CActorEffectLump();
    virtual void Update(s32 elapsedFrames);
    virtual void Draw();
    virtual s32 StartEffect(s32 startDuration, s32 mainDuration, s32 endDuration);
    virtual s32 StopEffect(s32 endDuration);
};

CActorEffect *CreateActorEffect(s32 kind);

struct ActorSaveState;
struct PokemonSkillEffectData;
struct SkillEffectRecord;
// CActorEffectPokemonSkill.mFlags
#define SKILL_EFFECT_FLAG_SKIPS_STATE_SCALE 1
#define SKILL_EFFECT_FLAG_CAN_HIT 2
#define SKILL_EFFECT_FLAG_FLIP_X 4
#define SKILL_EFFECT_FLAG_FLIP_Y 8
#define SKILL_EFFECT_FLAG_SHAKES_ON_ARRIVAL 0x10

class CActorEffectPokemonSkill : public CActorEffect {
public:
    BOOL IsEffectActive() {
        return mEffectState != EFFECT_STATE_NONE && mEffectState != EFFECT_STATE_DONE;
    }
    BOOL ShakesOnArrival() {
        return (mFlags & SKILL_EFFECT_FLAG_SHAKES_ON_ARRIVAL) != 0;
    }

    void SetEffectData(struct PokemonSkillEffectData *effectData);
    virtual void Update(s32 frames);
    virtual void SaveState(struct ActorSaveState *state);
    virtual void RestoreState(struct ActorSaveState *state);
    virtual void RefreshHitCircle() {
        UpdateStateScale();
        UpdateHitCircle();
    }
    virtual void SetupStateAnim();
    virtual void ApplyStateData();
    void UpdateStateScale();
    void UpdateHitCircle();
    BOOL IsHitActive(s32 unused);
    s32 GetMainHitRadius();
    void SaveRecord(struct SkillEffectRecord *record);
    void RestoreRecord(SkillEffectRecord *record);

    /* 26c */ struct PokemonSkillEffectData *mEffectData;
    /* 270 */ u8 mHitTimer;
    union {
        /* 271 */ u8 mFlags;
        struct {
            u8 mSkipsStateScale : 1;
            u8 mCanHit : 1;
            u8 mFlipBits : 2;
            u8 mShakesOnArrival : 1;
        };
    };
    /* 272 */ u8 pad_272[0x2];
};
