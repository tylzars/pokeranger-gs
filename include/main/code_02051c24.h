#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"

Vec2;
class CActorEffect;

struct LineSegment;

class CLineBase {
public:
    CLineBase();
    virtual ~CLineBase();
    virtual void Init(s32 capacity);
    virtual void Release();
    virtual void AddPoint(s32 a1, s32 a2);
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
    virtual void func_v28();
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
    virtual void func_v28();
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

void StartMotion(s32 a0);
