#pragma once

#include "main/code_02010000.h"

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
