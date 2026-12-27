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
    s32 temp;
    s64 minorSquared;
    s32 ratio;

    major = x;
    if (major < 0) {
        major = -major;
    }
    temp = major;
    if (y < 0) {
        y = -y;
    }
    if (temp < y) {
        major = y;
        y = temp;
    }
    minorSquared = (s64) y * y;
    ratio = (minorSquared / major);
    return major + (s32) ((((s64) ratio * 0x6dd) + 0x800) >> 12);
}

s32 DotVectors(struct Unk020031ac *first, struct Unk020031ac *second) {
    s32 firstX;
    s32 secondX;
    s32 firstY;
    s32 secondY;

    firstX = first->mUnk_00;
    secondX = second->mUnk_00;
    firstY = first->mUnk_04;
    secondY = second->mUnk_04;
    return FX_Mul(firstX, secondX) + FX_Mul(firstY, secondY);
}

s32 Unk020031ac::LengthSquared() {
    struct Unk020031ac *self = this;
    s32 y;
    s32 x;

    y = self->mUnk_04;
    x = self->mUnk_00;
    return FX_Mul(x, x) + FX_Mul(y, y);
}

s32 NormalizeVector(struct Unk020031ac *vector) {
    s32 tableIndex;

    tableIndex = FX_Atan2Idx(vector->mUnk_04, vector->mUnk_00) >> 4 << 1;
    vector->mUnk_00 = FX_SinCosTable_[tableIndex + 1];
    vector->mUnk_04 = FX_SinCosTable_[tableIndex];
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

BOOL CollideCircleRect(Vec3 *circle, struct UnkS32x4 *rect, struct Unk020031ac *outPosition,
                       struct UnkS32x4 *outNormal) {
    s32 weightX = 0;
    s32 weightY = 0;
    s32 left = rect->mUnk_00;
    s32 x = circle->x;
    s32 top;
    s32 y;

    if (x < left) {
        s32 leftDelta = x - left;
        if (-leftDelta > circle->z) {
            return FALSE;
        }
        weightX = MUL_FIXED12_ROUNDED(leftDelta, leftDelta);
    } else {
        s32 right = left + rect->mUnk_08;
        if (x > right) {
            s32 rightDelta = x - right;
            if (rightDelta > circle->z) {
                return FALSE;
            }
            weightX = MUL_FIXED12_ROUNDED(rightDelta, rightDelta);
        }
    }
    top = rect->mUnk_04;
    y = circle->y;
    if (y < top) {
        s32 topDelta = y - top;
        if (-topDelta > circle->z) {
            return FALSE;
        }
        weightY = MUL_FIXED12_ROUNDED(topDelta, topDelta);
    } else {
        s32 bottom = top + rect->mUnk_0c;
        if (y > bottom) {
            s32 bottomDelta = y - bottom;
            if (bottomDelta > circle->z) {
                return FALSE;
            }
            weightY = MUL_FIXED12_ROUNDED(bottomDelta, bottomDelta);
        }
    }
    s32 radius = circle->z;
    if (weightX + weightY > MUL_FIXED12_ROUNDED(radius, radius)) {
        return FALSE;
    }
    if (outPosition || outNormal) {
        s32 normalX;
        s32 normalY;
        if (weightX == 0 && weightY == 0) {
            if (x <= left + (rect->mUnk_08 >> 1)) {
                weightY = x - left;
            } else {
                weightY = left + rect->mUnk_08 - x;
            }
            if (y <= top + (rect->mUnk_0c >> 1)) {
                weightX = y - top;
            } else {
                weightX = top + rect->mUnk_0c - y;
            }
        }
        if (weightX >= weightY) {
            if (x < left + (rect->mUnk_08 >> 1)) {
                x = left - radius;
                normalX = -0x1000;
            } else {
                normalX = 0x1000;
                x = radius + (left + rect->mUnk_08);
            }
            normalY = 0;
        } else if (weightX < weightY) {
            if (y < top + (rect->mUnk_0c >> 1)) {
                y = top - radius;
                normalY = -0x1000;
            } else {
                y = radius + (top + rect->mUnk_0c);
                normalY = 0x1000;
            }
            normalX = 0;
        } else {
            if (x < left + (rect->mUnk_08 >> 1)) {
                x = left - radius;
                normalX = -0xb50;
            } else {
                normalX = 0xb50;
                x = radius + (left + rect->mUnk_08);
            }
            if (y < top + (rect->mUnk_0c >> 1)) {
                y = top - radius;
                normalY = -0xb50;
            } else {
                y = radius + (top + rect->mUnk_0c);
                normalY = 0xb50;
            }
        }
        if (outPosition) {
            outPosition->mUnk_00 = x;
            outPosition->mUnk_04 = y;
        }
        if (outNormal) {
            outNormal->mUnk_00 = normalX;
            outNormal->mUnk_04 = normalY;
        }
    }
    return TRUE;
}

BOOL CollideCircleEllipse(struct UnkS32x3 *circle, struct UnkS32x4 *rect, struct Unk020031ac *outPosition,
                          struct Unk020031ac *outNormal) {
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

    offsetX = circle->mUnk_00 - (rect->mUnk_00 + (rect->mUnk_08 >> 1));
    offsetY = circle->mUnk_04 - (rect->mUnk_04 + (rect->mUnk_0c >> 1));
    angleIndex = FX_Atan2Idx(offsetY, offsetX) >> 4 << 1;
    width = rect->mUnk_08;
    height = rect->mUnk_0c;
    halfWidth = width / 2;
    cosine = FX_SinCosTable_[angleIndex + 1];
    halfHeight = height / 2;
    sine = FX_SinCosTable_[angleIndex];
    scaledSine = (s64) halfHeight * sine;
    edgeX = (((s64) halfWidth * cosine + 0x800) >> 12);
    edgeY = (scaledSine + 0x800) >> 12;
    distance = ComputeApproxLength(offsetX, offsetY);
    edgeDistance = ComputeApproxLength(edgeX, edgeY);
    reach = edgeDistance + (radius = circle->mUnk_08);
    savedRadius = radius;
    if (distance <= reach) {
        if (outPosition || outNormal) {
            sign = distance >> 0x1f;
            signCopy = sign;
            normalX = (((s64) offsetX * 0x1000) / distance);
            normalY = (((s64) offsetY * 0x1000) / distance);
            if (outPosition) {
                radiusX = savedRadius;
                outPosition->mUnk_00 = edgeX + (rect->mUnk_00 + (rect->mUnk_08 >> 1)) + FX_Mul(radiusX, normalX);
                radiusY = circle->mUnk_08;
                outPosition->mUnk_04 = edgeY + (rect->mUnk_04 + (rect->mUnk_0c >> 1)) + FX_Mul(radiusY, normalY);
            }
            if (outNormal) {
                outNormal->mUnk_00 = normalX;
                outNormal->mUnk_04 = normalY;
            }
        }
        return TRUE;
    }
    return FALSE;
}

BOOL CollideCircles(Vec3 *circle, struct UnkS32x3 other, struct Unk020031ac *outPosition,
                    struct Unk020031ac *outNormal);

BOOL CollideCircleCapsule(Vec3 *circle, struct UnkS32x4 *rect, struct Unk020031ac *outPosition,
                          struct UnkS32x4 *outNormal) {
    if (AbsValue(rect->mUnk_08 - rect->mUnk_0c) < 0x2000) {
        struct UnkS32x3 round = {rect->mUnk_00 + (rect->mUnk_08 >> 1), rect->mUnk_04 + (rect->mUnk_0c >> 1),
                                 rect->mUnk_08 >= rect->mUnk_0c ? rect->mUnk_08 / 2 : rect->mUnk_0c / 2};

        return CollideCircles(circle, round, outPosition, (struct Unk020031ac *) outNormal);
    }
    if (rect->mUnk_08 > rect->mUnk_0c) {
        s32 halfSpanX = (rect->mUnk_08 - rect->mUnk_0c) / 2;
        s32 centerX = rect->mUnk_00 + (rect->mUnk_08 >> 1);
        s32 leftX = centerX - halfSpanX;
        s32 rightX = centerX + halfSpanX;
        if (circle->x < leftX) {
            struct UnkS32x3 leftCap;

            leftCap.mUnk_04 = rect->mUnk_04 + (rect->mUnk_0c >> 1);
            leftCap.mUnk_00 = leftX;
            leftCap.mUnk_08 = rect->mUnk_0c / 2;
            return CollideCircles(circle, leftCap, outPosition, (struct Unk020031ac *) outNormal);
        }
        if (circle->x > rightX) {
            struct UnkS32x3 rightCap;

            rightCap.mUnk_04 = rect->mUnk_04 + (rect->mUnk_0c >> 1);
            rightCap.mUnk_00 = rightX;
            rightCap.mUnk_08 = rect->mUnk_0c / 2;
            return CollideCircles(circle, rightCap, outPosition, (struct Unk020031ac *) outNormal);
        }
        return CollideCircleRect(circle, rect, outPosition, outNormal);
    } else {
        s32 halfSpanY = (rect->mUnk_0c - rect->mUnk_08) / 2;
        s32 centerY = rect->mUnk_04 + (rect->mUnk_0c >> 1);
        s32 topY = centerY - halfSpanY;
        s32 bottomY = centerY + halfSpanY;
        if (circle->y < topY) {
            struct UnkS32x3 topCap;

            topCap.mUnk_00 = rect->mUnk_00 + (rect->mUnk_08 >> 1);
            topCap.mUnk_04 = topY;
            topCap.mUnk_08 = rect->mUnk_08 / 2;
            return CollideCircles(circle, topCap, outPosition, (struct Unk020031ac *) outNormal);
        }
        if (circle->y > bottomY) {
            struct UnkS32x3 bottomCap;

            bottomCap.mUnk_00 = rect->mUnk_00 + (rect->mUnk_08 >> 1);
            bottomCap.mUnk_04 = bottomY;
            bottomCap.mUnk_08 = rect->mUnk_08 / 2;
            return CollideCircles(circle, bottomCap, outPosition, (struct Unk020031ac *) outNormal);
        }
        return CollideCircleRect(circle, rect, outPosition, outNormal);
    }
}

BOOL DoRectsOverlap(struct UnkS32x4 *rectA, struct UnkS32x4 *rectB) {
    s32 left = rectA->mUnk_00 < rectB->mUnk_00 ? rectA->mUnk_00 : rectB->mUnk_00;
    s32 right = rectA->mUnk_00 + rectA->mUnk_08 > rectB->mUnk_00 + rectB->mUnk_08 ? rectA->mUnk_00 + rectA->mUnk_08
                                                                                  : rectB->mUnk_00 + rectB->mUnk_08;
    s32 top = rectA->mUnk_04 < rectB->mUnk_04 ? rectA->mUnk_04 : rectB->mUnk_04;
    s32 bottom = rectA->mUnk_04 + rectA->mUnk_0c > rectB->mUnk_04 + rectB->mUnk_0c ? rectA->mUnk_04 + rectA->mUnk_0c
                                                                                   : rectB->mUnk_04 + rectB->mUnk_0c;
    if (right - left < rectA->mUnk_08 + rectB->mUnk_08 && bottom - top < rectA->mUnk_0c + rectB->mUnk_0c) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 CollideCircles_inline(struct Unk020031ac a0) {
    return ComputeApproxLength(a0.mUnk_00, a0.mUnk_04);
}

static inline s32 func_02003908_len(struct Unk020031ac v) {
    return ComputeApproxLength(v.mUnk_00, v.mUnk_04);
}

static inline s32 func_02003908_div(s32 a, s32 b) {
    return ((s64) a << 0xc) / b;
}

BOOL CollideCircles(Vec3 *circle, struct UnkS32x3 other, struct Unk020031ac *outPosition,
                    struct Unk020031ac *outNormal) {
    struct Unk020031ac offset;
    s32 length;
    s32 reach;
    s32 y = other.mUnk_04;
    offset.mUnk_04 = circle->y - y;
    offset.mUnk_00 = circle->x - other.mUnk_00;
    length = func_02003908_len(offset);
    reach = circle->z + other.mUnk_08;
    if (length < reach) {
        if (length != 0) {
            if (outPosition) {
                outPosition->mUnk_00 = other.mUnk_00 + func_02003908_div(FX_Mul(offset.mUnk_00, reach), length);
                outPosition->mUnk_04 = y + func_02003908_div(FX_Mul(offset.mUnk_04, reach), length);
            }
            if (outNormal) {
                outNormal->mUnk_00 = func_02003908_div(offset.mUnk_00, length);
                outNormal->mUnk_04 = func_02003908_div(offset.mUnk_04, length);
            }
        } else {
            if (outPosition) {
                outPosition->mUnk_00 = other.mUnk_00;
                outPosition->mUnk_04 = y;
            }
            if (outNormal) {
                outNormal->mUnk_00 = 0;
                outNormal->mUnk_04 = 0;
            }
        }
        return TRUE;
    }
    return FALSE;
}

void ComputeNearestPointOnSegment(struct Unk020031ac *outPoint, struct UnkS32x4 *segment, struct Vec3 *point) {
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

    startX = segment->mUnk_00;
    endX = segment->mUnk_08;
    startY = segment->mUnk_04;
    segmentX = endX - startX;
    segmentY = segment->mUnk_0c - startY;
    pointX = point->x - startX;
    pointY = point->y - startY;
    dot = FX_Mul(segmentX, pointX) + FX_Mul(segmentY, pointY);
    if ((0) >= ((s64) dot)) {
        outPoint->mUnk_00 = startX;
        outPoint->mUnk_04 = segment->mUnk_04;
        return;
    }
    lengthSquared = FX_Mul(segmentX, segmentX) + FX_Mul(segmentY, segmentY);
    if (lengthSquared < ((s64) dot)) {
        outPoint->mUnk_00 = endX;
        outPoint->mUnk_04 = segment->mUnk_0c;
        return;
    }
    ratio = (((s64) dot << 0xc) / lengthSquared);
    outPoint->mUnk_00 = startX + FX_Mul(segmentX, ratio);
    outPoint->mUnk_04 = segment->mUnk_04 + FX_Mul(segmentY, ratio);
}

// The squared-distance test adds dx * dy and dy * dy.
BOOL DoesCircleOverlapSegment(void *segment, struct UnkS32x3 *circle) {
    Unk020031ac nearest;

    ComputeNearestPointOnSegment(&nearest, (struct UnkS32x4 *) segment, (struct Vec3 *) circle);
    s32 deltaX = circle->mUnk_00 - nearest.mUnk_00;
    s32 deltaY = circle->mUnk_04 - nearest.mUnk_04;
    if (circle->mUnk_08 < AbsValue(deltaX) || circle->mUnk_08 < AbsValue(deltaY) ||
        MUL_FIXED12_ROUNDED(circle->mUnk_08, circle->mUnk_08) <
            MUL_FIXED12_ROUNDED(deltaX, deltaY) + MUL_FIXED12_ROUNDED(deltaY, deltaY)) {
        return FALSE;
    }
    return TRUE;
}
