#pragma once

#include "main/code_02010000.h"
#include "types.h"

/* a circle for the hit tests: the centre and the radius */
struct CaptureHitCircle : public Vec2 {
    CaptureHitCircle() {}
    CaptureHitCircle(const Vec2 &position) : Vec2(position) {}
    CaptureHitCircle(const CaptureHitCircle &other) : Vec2(other), mRadius(other.mRadius) {}

    /* 8 */ s32 mRadius;
};

class CCaptureActor : public CActor {
public:
    CCaptureActor();
    virtual ~CCaptureActor();
    virtual void Update(s32 a1);
    virtual void Draw();
    virtual BOOL IsHitByCircle(CaptureHitCircle *a1);
    virtual BOOL IsHitByPoint(class Vec2 *a1);
    virtual BOOL IsHitBySegment(void *a1, s32 a2);
    virtual BOOL IntersectSegment(struct Vec2 *a1, struct HitSegment *a2, s32 a3);

    void UpdateHitCircle(s32 a1, s32 a2);

    Vec2 func_1d4_inline() {
        struct CaptureHitCircle v1;
        v1 = mHitCircle;
        return v1;
    }

    /* 1d4 */ CaptureHitCircle mHitCircle;
    /* 1e0 */ BOOL mIsHittable;
};
