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
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void AddPoint(s32 a1, s32 a2);
    virtual void RemovePoints(s32 a1);
    virtual void Clear();
    virtual s32 GetLength();
    virtual s32 GetSegmentLength(s32 a1);
    BOOL GetPoint(Vec2 *a1, s32 a2);
    void GetLastPoint(Vec2 *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Vec2 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ struct LineSegment *mUnk_20;
    /* 24 */ struct Vec2 *mUnk_24;
    /* 28 */ u8 pad_28[0x8];
};

class CActorEffectBullet : public CActorEffect {
public:
    CActorEffectBullet() {
        mEffectKind = EFFECT_KIND_BULLET;
        mMotionKind = EFFECT_MOTION_NONE;
    }
    virtual ~CActorEffectBullet() {}
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 StartEffect(s32 a1, s32 a2, s32 a3);
    virtual s32 StopEffect(s32 a1);
    virtual void SetMotionParamsTwin(void *a1);
};

class CActorEffectDirect : public CActorEffect {
public:
    CActorEffectDirect() {
        mEffectKind = EFFECT_KIND_DIRECT;
    }
    virtual ~CActorEffectDirect();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 StartEffect(s32 a1, s32 a2, s32 a3);
    virtual s32 StopEffect(s32 a1);
    virtual void func_v28();
};

class CActorEffectExplosion : public CActorEffect {
public:
    CActorEffectExplosion() {
        mEffectKind = EFFECT_KIND_EXPLOSION;
    }
    virtual ~CActorEffectExplosion();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 StartEffect(s32 a1, s32 a2, s32 a3);
    virtual s32 StopEffect(s32 a1);
    virtual void func_v28();
};

class CActorEffectLump : public CActorEffect {
public:
    CActorEffectLump() {
        mEffectKind = EFFECT_KIND_LUMP;
    }
    virtual ~CActorEffectLump();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 StartEffect(s32 a1, s32 a2, s32 a3);
    virtual s32 StopEffect(s32 a1);
};

void StartMotion(s32 a0);
