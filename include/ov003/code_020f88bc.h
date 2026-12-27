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
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual BOOL IsHitByCircle(CaptureHitCircle *circle);
    virtual BOOL IsHitByPoint(class Vec2 *point);
    virtual BOOL IsHitBySegment(void *segment, s32 margin);
    virtual BOOL IntersectSegment(struct Vec2 *outPoint, struct HitSegment *segment, s32 margin);

    void UpdateHitCircle(s32 offsetX, s32 offsetY);

    Vec2 GetHitCenter() {
        struct CaptureHitCircle hitCircle;
        hitCircle = mHitCircle;
        return hitCircle;
    }

    /* 1d4 */ CaptureHitCircle mHitCircle;
    /* 1e0 */ BOOL mIsHittable;
};
