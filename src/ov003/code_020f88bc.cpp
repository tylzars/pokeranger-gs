#include "unk_plain_types.h"
#include "ov003/code_020e12f8.h"
#include "ov003/code_020f81fc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205167c.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02055f40.h"
#include "main/code_02062d28.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f752c.h"
#include "array_delete.h"
#include "main/code_02012fe8.h"
#include "main/code_02003060.h"
#include "ov003/code_020f88bc.h"
#include "main/code_02010000.h"
#include "ov003/code_020d9970.h"
#include "fx_mtx44.h"

CCaptureActor::CCaptureActor() {
    mIsHittable = TRUE;
}

CCaptureActor::~CCaptureActor() {}

void CCaptureActor::Update(s32 frames) {
    CActor::Update(frames);
}

void CCaptureActor::Draw() {
    CActor::Draw();
}

BOOL CCaptureActor::IsHitByCircle(CaptureHitCircle *circle) {
    CaptureHitCircle *other = circle;
    s32 diffY;
    s32 radiusSum;
    BOOL isHit;
    Vec2 diff;

    if (mIsHittable == FALSE) {
        return FALSE;
    }
    diff.mX = AbsValue(other->mX - mHitCircle.mX);
    diffY = AbsValue(other->mY - mHitCircle.mY);
    diff.mY = diffY;
    radiusSum = other->mRadius + mHitCircle.mRadius;
    if (diff.mX > radiusSum || diffY > radiusSum) {
        return FALSE;
    }
    isHit = FALSE;
    isHit = diff.LengthSquared() <= FX_Mul(radiusSum, radiusSum) ? TRUE : isHit;
    return isHit;
}

BOOL CCaptureActor::IsHitByPoint(Vec2 *point) {
    struct Vec2 *target = point;
    s32 diffY;
    s32 radius;
    BOOL isHit;
    Vec2 diff;

    if (mIsHittable == FALSE) {
        return FALSE;
    }
    diff.mX = AbsValue(target->mX - mHitCircle.mX);
    diffY = AbsValue(target->mY - mHitCircle.mY);
    diff.mY = diffY;
    radius = mHitCircle.mRadius;
    if (diff.mX > radius || diffY > radius) {
        return FALSE;
    }
    isHit = FALSE;
    isHit = diff.LengthSquared() <= FX_Mul(radius, radius) ? TRUE : isHit;
    return isHit;
}

BOOL CCaptureActor::IsHitBySegment(void *segment, s32 margin) {
    if (mIsHittable == FALSE) {
        return FALSE;
    }
    CaptureHitCircle circle((const Vec2 &) mHitCircle);
    circle.mRadius = mHitCircle.mRadius + margin;
    return DoesCircleOverlapSegment(segment, (UnkS32x3 *) &circle);
}

BOOL CCaptureActor::IntersectSegment(Vec2 *outPoint, HitSegment *segment, s32 margin) {
    if (mIsHittable == FALSE) {
        return FALSE;
    }
    CaptureHitCircle circle((const Vec2 &) mHitCircle);
    circle.mRadius = mHitCircle.mRadius;
    return IntersectSegmentCircle(outPoint, (s32) segment, margin, (UnkS32x4 *) &circle);
}

void CCaptureActor::UpdateHitCircle(s32 offsetX, s32 offsetY) {
    Vec2 *position = GetPosition();
    mHitCircle.mX = position->mX;
    mHitCircle.mY = position->mY;
    mHitCircle.mX = mHitCircle.mX + offsetX;
    mHitCircle.mY = mHitCircle.mY + (offsetY - (mHeightMotion.mBaseHeight + mHeightMotion.mOffset));
}
