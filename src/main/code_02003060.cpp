#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "main/code_02003060.h"
#include "main/code_020023ac.h"
#include "fixed_arctangent.h"
#include "main/code_02023f64.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f80d0.h"
#include "fx_mtx44.h"

const s32 gShuffledBytes[256] = {
    0xad, 0x5b, 0x72, 0x43, 0xf2, 0x15, 0x58, 0x5a, 0xda, 0x82, 0xfe, 0x3a, 0x7b, 0xae, 0x7a, 0x2e, 0xce, 4,    0x98,
    0xd5, 0x6b, 0x19, 0x62, 0x73, 0xcd, 0xc5, 0xe1, 0x83, 0xb2, 0xf9, 5,    0x27, 0xe2, 0xf7, 0x5e, 0xfb, 0xa2, 0xbe,
    0x7e, 0xf6, 0x95, 1,    0x5f, 0x8c, 0x87, 0x49, 0x56, 0xe6, 0x9e, 0x26, 0x29, 0x52, 0xa8, 0xcf, 0x74, 0xb3, 0xfd,
    0x6c, 0xdb, 0xc6, 0xaf, 0x23, 0xac, 0x57, 0xef, 0x80, 0x37, 0x3d, 0x88, 0xd9, 0x1c, 0x60, 0x1a, 0xcc, 0x2b, 0xbf,
    0x31, 0xbd, 0xea, 0x10, 0x6a, 0xb1, 0xb6, 0x76, 0xf,  0x4c, 0x9f, 0xec, 0x35, 0xb8, 0x3e, 0x41, 0xc7, 0x6e, 0x25,
    0x77, 0x42, 0x8f, 0x51, 0x55, 0x2d, 0x44, 0x64, 0xe,  0xf0, 0xb4, 0xb7, 0x16, 0x2f, 0xc0, 0x39, 0x5c, 0xca, 0x78,
    0xf1, 7,    0x3c, 0x50, 0xd6, 0x90, 0x59, 0xdd, 0x85, 0x8a, 0x48, 0xab, 0x33, 0xa6, 0xa7, 0x86, 0xa,  0x9c, 0x4a,
    0x4f, 0x75, 0xeb, 0x18, 0xcb, 0xd0, 0x96, 0x94, 0x1f, 0x70, 0xba, 0xbb, 0x36, 0x13, 0xbc, 0x89, 0x38, 0xc1, 0xc3,
    0x9a, 0x22, 0xc8, 0x4b, 0x84, 0xf3, 0xc2, 0x6f, 0xc,  0xa5, 0xfa, 0x81, 0xb9, 0xaa, 0x17, 0xe8, 0x24, 0x21, 2,
    0x6d, 0xe5, 0xe0, 0xb0, 0x30, 0xd1, 0x1b, 0x61, 0x28, 0xf5, 0x3f, 0x45, 0xa0, 0xdf, 0x7c, 0xe3, 0,    0x20, 0x4e,
    0x7f, 0x7d, 0x2a, 0xf4, 0xa4, 0x5d, 0x9b, 0x4d, 0xb,  0x8b, 0xee, 0x40, 0xd,  0x67, 0x8e, 0x97, 0xdc, 0xa1, 0xde,
    0xe9, 0xc4, 0xf8, 0xd8, 0x47, 0xd3, 8,    0x53, 0x1e, 0x14, 0x12, 0x11, 9,    0xe4, 0x79, 0x65, 0xed, 0xa9, 0x9d,
    0x63, 0xc9, 0x66, 0x8d, 0xb5, 0x54, 0x71, 0x92, 0xe7, 0x3b, 0xd4, 0x32, 0xa3, 0x34, 0x91, 0x1d, 0xff, 0xd7, 0x69,
    6,    0xfc, 3,    0xd2, 0x99, 0x93, 0x68, 0x46, 0x2c};

void *GetAcfFileData(struct AcfHeader **acf, s32 index) {
    struct AcfHeader *header;

    header = *acf;
    if (!header) {
        return NULL;
    }
    return (u8 *) header +
           (header->mDataOffset + *(s32 *) ((u8 *) header + (index * GetAcfEntrySize(acf) + header->mTableOffset)));
}

s32 GetAcfFileSize(struct AcfHeader **acf, s32 index) {
    struct AcfHeader *header;

    header = *acf;
    if (!header) {
        return 0;
    }
    return *(s32 *) (header->mTableOffset + index * GetAcfEntrySize(acf) + ((u8 *) &header->mTableOffset));
}

s32 GetAcfFileCompression(struct AcfHeader **acf, s32 index) {
    struct AcfHeader *header;
    s32 hasCompression;
    s32 result;

    header = *acf;
    if (header == NULL) {
        return 0;
    }
    hasCompression = header->mFlags & ACF_COMPRESSION_FLAG;
    result = (s32) header + (index * GetAcfEntrySize(acf) + header->mTableOffset);
    if (hasCompression == 0 || (result = *(s32 *) ((u8 *) result + 8)) == 0) {
        result = 0;
    }
    return result;
}

s32 ComputeApproxLength(s32 x, s32 y) {
    long major;
    s32 absoluteX;
    s64 minorSquared;
    s32 ratio;

    major = x;
    if (major < 0) {
        major = -major;
    }
    absoluteX = major;
    if (y < 0) {
        y = -y;
    }
    if (absoluteX < y) {
        major = y;
        y = absoluteX;
    }
    minorSquared = (s64) y * y;
    ratio = (minorSquared / major);
    return major + (s32) ((((s64) ratio * 0x6dd) + 0x800) >> 12);
}

s32 DotVectors(struct Vec2 *first, struct Vec2 *second) {
    s32 firstX;
    s32 secondX;
    s32 firstY;
    s32 secondY;

    firstX = first->mX;
    secondX = second->mX;
    firstY = first->mY;
    secondY = second->mY;
    return FX_Mul(firstX, secondX) + FX_Mul(firstY, secondY);
}

s32 Vec2::LengthSquared() {
    struct Vec2 *self = this;
    s32 y;
    s32 x;

    y = self->mY;
    x = self->mX;
    return FX_Mul(x, x) + FX_Mul(y, y);
}

s32 NormalizeVector(struct Vec2 *vector) {
    s32 tableIndex;

    tableIndex = FX_Atan2Idx(vector->mY, vector->mX) >> 4 << 1;
    vector->mX = FX_SinCosTable_[tableIndex + 1];
    vector->mY = FX_SinCosTable_[tableIndex];
    return FX_SinCosTable_[tableIndex];
}

s32 AbsValue(s32 value) {
    if (value < 0) {
        value = -value;
    }
    return value;
}

s32 RandomBelow(s32 bound) {
    u16 limit;
    u32 value;
    s32 result;

    value = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    gRandContext.mValue = value;
    limit = bound;
    result = (u16) (limit != 0 ? (value >> 0x10) * limit >> 0x10 : value >> 0x10);
    return result;
}

s32 LookupShuffledByte(s32 index) {
    return gShuffledBytes[index];
}

BOOL CollideCircleRect(struct Circle *circle, struct RectS32 *rect, struct Vec2 *outPosition, struct Vec2 *outNormal) {
    s32 weightX = 0;
    s32 weightY = 0;
    s32 left = rect->mX;
    s32 x = circle->mX;
    s32 top;
    s32 y;

    if (x < left) {
        s32 leftDelta = x - left;
        if (-leftDelta > circle->mRadius) {
            return FALSE;
        }
        weightX = MUL_FIXED12_ROUNDED(leftDelta, leftDelta);
    } else {
        s32 right = left + rect->mWidth;
        if (x > right) {
            s32 rightDelta = x - right;
            if (rightDelta > circle->mRadius) {
                return FALSE;
            }
            weightX = MUL_FIXED12_ROUNDED(rightDelta, rightDelta);
        }
    }
    top = rect->mY;
    y = circle->mY;
    if (y < top) {
        s32 topDelta = y - top;
        if (-topDelta > circle->mRadius) {
            return FALSE;
        }
        weightY = MUL_FIXED12_ROUNDED(topDelta, topDelta);
    } else {
        s32 bottom = top + rect->mHeight;
        if (y > bottom) {
            s32 bottomDelta = y - bottom;
            if (bottomDelta > circle->mRadius) {
                return FALSE;
            }
            weightY = MUL_FIXED12_ROUNDED(bottomDelta, bottomDelta);
        }
    }
    s32 radius = circle->mRadius;
    if (weightX + weightY > MUL_FIXED12_ROUNDED(radius, radius)) {
        return FALSE;
    }
    if (outPosition || outNormal) {
        s32 normalX;
        s32 normalY;
        if (weightX == 0 && weightY == 0) {
            if (x <= left + (rect->mWidth >> 1)) {
                weightY = x - left;
            } else {
                weightY = left + rect->mWidth - x;
            }
            if (y <= top + (rect->mHeight >> 1)) {
                weightX = y - top;
            } else {
                weightX = top + rect->mHeight - y;
            }
        }
        if (weightX >= weightY) {
            if (x < left + (rect->mWidth >> 1)) {
                x = left - radius;
                normalX = -0x1000;
            } else {
                normalX = 0x1000;
                x = radius + (left + rect->mWidth);
            }
            normalY = 0;
        } else if (weightX < weightY) {
            if (y < top + (rect->mHeight >> 1)) {
                y = top - radius;
                normalY = -0x1000;
            } else {
                y = radius + (top + rect->mHeight);
                normalY = 0x1000;
            }
            normalX = 0;
        } else {
            if (x < left + (rect->mWidth >> 1)) {
                x = left - radius;
                normalX = -0xb50;
            } else {
                normalX = 0xb50;
                x = radius + (left + rect->mWidth);
            }
            if (y < top + (rect->mHeight >> 1)) {
                y = top - radius;
                normalY = -0xb50;
            } else {
                y = radius + (top + rect->mHeight);
                normalY = 0xb50;
            }
        }
        if (outPosition) {
            outPosition->mX = x;
            outPosition->mY = y;
        }
        if (outNormal) {
            outNormal->mX = normalX;
            outNormal->mY = normalY;
        }
    }
    return TRUE;
}

BOOL CollideCircleEllipse(struct Circle *circle, struct RectS32 *rect, struct Vec2 *outPosition,
                          struct Vec2 *outNormal) {
    s32 offsetX;
    s32 offsetY;
    s32 angleIndex;
    s32 width;
    s32 height;
    s32 halfWidth;
    s32 cosine;
    s32 halfHeight;
    s32 sine;
    s64 scaledSine;
    s32 edgeX;
    s32 edgeY;
    s32 distance;
    s32 radius;
    s32 reach;
    s32 savedRadius;
    s32 sign;
    s32 signCopy;
    s32 normalX;
    s32 normalY;
    s32 radiusX;
    s32 radiusY;
    s32 edgeDistance;

    offsetX = circle->mX - (rect->mX + (rect->mWidth >> 1));
    offsetY = circle->mY - (rect->mY + (rect->mHeight >> 1));
    angleIndex = FX_Atan2Idx(offsetY, offsetX) >> 4 << 1;
    width = rect->mWidth;
    height = rect->mHeight;
    halfWidth = width / 2;
    cosine = FX_SinCosTable_[angleIndex + 1];
    halfHeight = height / 2;
    sine = FX_SinCosTable_[angleIndex];
    scaledSine = (s64) halfHeight * sine;
    edgeX = (((s64) halfWidth * cosine + 0x800) >> 12);
    edgeY = (scaledSine + 0x800) >> 12;
    distance = ComputeApproxLength(offsetX, offsetY);
    edgeDistance = ComputeApproxLength(edgeX, edgeY);
    reach = edgeDistance + (radius = circle->mRadius);
    savedRadius = radius;
    if (distance <= reach) {
        if (outPosition || outNormal) {
            sign = distance >> 0x1f;
            signCopy = sign;
            normalX = (((s64) offsetX * 0x1000) / distance);
            normalY = (((s64) offsetY * 0x1000) / distance);
            if (outPosition) {
                radiusX = savedRadius;
                outPosition->mX = edgeX + (rect->mX + (rect->mWidth >> 1)) + FX_Mul(radiusX, normalX);
                radiusY = circle->mRadius;
                outPosition->mY = edgeY + (rect->mY + (rect->mHeight >> 1)) + FX_Mul(radiusY, normalY);
            }
            if (outNormal) {
                outNormal->mX = normalX;
                outNormal->mY = normalY;
            }
        }
        return TRUE;
    }
    return FALSE;
}

BOOL CollideCircles(struct Circle *circle, struct Circle other, struct Vec2 *outPosition, struct Vec2 *outNormal);

BOOL CollideCircleCapsule(struct Circle *circle, struct RectS32 *rect, struct Vec2 *outPosition,
                          struct Vec2 *outNormal) {
    if (AbsValue(rect->mWidth - rect->mHeight) < 0x2000) {
        struct Circle round = {rect->mX + (rect->mWidth >> 1), rect->mY + (rect->mHeight >> 1),
                               rect->mWidth >= rect->mHeight ? rect->mWidth / 2 : rect->mHeight / 2};

        return CollideCircles(circle, round, outPosition, outNormal);
    }
    if (rect->mWidth > rect->mHeight) {
        s32 halfSpanX = (rect->mWidth - rect->mHeight) / 2;
        s32 centerX = rect->mX + (rect->mWidth >> 1);
        s32 leftX = centerX - halfSpanX;
        s32 rightX = centerX + halfSpanX;
        if (circle->mX < leftX) {
            struct Circle leftCap;

            leftCap.mY = rect->mY + (rect->mHeight >> 1);
            leftCap.mX = leftX;
            leftCap.mRadius = rect->mHeight / 2;
            return CollideCircles(circle, leftCap, outPosition, outNormal);
        }
        if (circle->mX > rightX) {
            struct Circle rightCap;

            rightCap.mY = rect->mY + (rect->mHeight >> 1);
            rightCap.mX = rightX;
            rightCap.mRadius = rect->mHeight / 2;
            return CollideCircles(circle, rightCap, outPosition, outNormal);
        }
        return CollideCircleRect(circle, rect, outPosition, outNormal);
    } else {
        s32 halfSpanY = (rect->mHeight - rect->mWidth) / 2;
        s32 centerY = rect->mY + (rect->mHeight >> 1);
        s32 topY = centerY - halfSpanY;
        s32 bottomY = centerY + halfSpanY;
        if (circle->mY < topY) {
            struct Circle topCap;

            topCap.mX = rect->mX + (rect->mWidth >> 1);
            topCap.mY = topY;
            topCap.mRadius = rect->mWidth / 2;
            return CollideCircles(circle, topCap, outPosition, outNormal);
        }
        if (circle->mY > bottomY) {
            struct Circle bottomCap;

            bottomCap.mX = rect->mX + (rect->mWidth >> 1);
            bottomCap.mY = bottomY;
            bottomCap.mRadius = rect->mWidth / 2;
            return CollideCircles(circle, bottomCap, outPosition, outNormal);
        }
        return CollideCircleRect(circle, rect, outPosition, outNormal);
    }
}

BOOL DoRectsOverlap(struct RectS32 *rectA, struct RectS32 *rectB) {
    s32 left = rectA->mX < rectB->mX ? rectA->mX : rectB->mX;
    s32 right =
        rectA->mX + rectA->mWidth > rectB->mX + rectB->mWidth ? rectA->mX + rectA->mWidth : rectB->mX + rectB->mWidth;
    s32 top = rectA->mY < rectB->mY ? rectA->mY : rectB->mY;
    s32 bottom = rectA->mY + rectA->mHeight > rectB->mY + rectB->mHeight ? rectA->mY + rectA->mHeight
                                                                         : rectB->mY + rectB->mHeight;
    if (right - left < rectA->mWidth + rectB->mWidth && bottom - top < rectA->mHeight + rectB->mHeight) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 GetOffsetLength(struct Vec2 offset) {
    return ComputeApproxLength(offset.mX, offset.mY);
}

static inline s32 GetVectorLength(struct Vec2 vector) {
    return ComputeApproxLength(vector.mX, vector.mY);
}

static inline s32 DivFixed(s32 numerator, s32 denominator) {
    return ((s64) numerator << 0xc) / denominator;
}

BOOL CollideCircles(struct Circle *circle, struct Circle other, struct Vec2 *outPosition, struct Vec2 *outNormal) {
    struct Vec2 offset;
    s32 length;
    s32 reach;
    s32 y = other.mY;
    offset.mY = circle->mY - y;
    offset.mX = circle->mX - other.mX;
    length = GetVectorLength(offset);
    reach = circle->mRadius + other.mRadius;
    if (length < reach) {
        if (length != 0) {
            if (outPosition) {
                outPosition->mX = other.mX + DivFixed(FX_Mul(offset.mX, reach), length);
                outPosition->mY = y + DivFixed(FX_Mul(offset.mY, reach), length);
            }
            if (outNormal) {
                outNormal->mX = DivFixed(offset.mX, length);
                outNormal->mY = DivFixed(offset.mY, length);
            }
        } else {
            if (outPosition) {
                outPosition->mX = other.mX;
                outPosition->mY = y;
            }
            if (outNormal) {
                outNormal->mX = 0;
                outNormal->mY = 0;
            }
        }
        return TRUE;
    }
    return FALSE;
}

void ComputeNearestPointOnSegment(struct Vec2 *outPoint, struct Segment *segment, struct Vec2 *point) {
    s32 startX;
    s32 endX;
    s32 startY;
    s32 segmentX;
    s32 segmentY;
    s32 pointX;
    s32 pointY;
    s32 dot;
    s32 lengthSquared;
    s32 ratio;

    startX = segment->mStart.mX;
    endX = segment->mEnd.mX;
    startY = segment->mStart.mY;
    segmentX = endX - startX;
    segmentY = segment->mEnd.mY - startY;
    pointX = point->mX - startX;
    pointY = point->mY - startY;
    dot = FX_Mul(segmentX, pointX) + FX_Mul(segmentY, pointY);
    if ((0) >= ((s64) dot)) {
        outPoint->mX = startX;
        outPoint->mY = segment->mStart.mY;
        return;
    }
    lengthSquared = FX_Mul(segmentX, segmentX) + FX_Mul(segmentY, segmentY);
    if (lengthSquared < ((s64) dot)) {
        outPoint->mX = endX;
        outPoint->mY = segment->mEnd.mY;
        return;
    }
    ratio = (((s64) dot << 0xc) / lengthSquared);
    outPoint->mX = startX + FX_Mul(segmentX, ratio);
    outPoint->mY = segment->mStart.mY + FX_Mul(segmentY, ratio);
}

// The squared-distance test adds dx * dy and dy * dy.
BOOL DoesCircleOverlapSegment(void *segment, struct Circle *circle) {
    Vec2 nearest;

    ComputeNearestPointOnSegment(&nearest, (struct Segment *) segment, (struct Vec2 *) circle);
    s32 deltaX = circle->mX - nearest.mX;
    s32 deltaY = circle->mY - nearest.mY;
    if (circle->mRadius < AbsValue(deltaX) || circle->mRadius < AbsValue(deltaY) ||
        MUL_FIXED12_ROUNDED(circle->mRadius, circle->mRadius) <
            MUL_FIXED12_ROUNDED(deltaX, deltaY) + MUL_FIXED12_ROUNDED(deltaY, deltaY)) {
        return FALSE;
    }
    return TRUE;
}
