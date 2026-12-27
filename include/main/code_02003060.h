#pragma once

#include "unk_plain_types.h"
#include "types.h"

struct AcfHeader;
struct AcfHeader;
struct Unk020031ac;
struct Vec3;

extern const s32 gShuffledBytes[];

void *GetAcfFileData(struct AcfHeader **acf, s32 index);
s32 GetAcfFileSize(struct AcfHeader **acf, s32 index);
s32 GetAcfFileCompression(struct AcfHeader **acf, s32 index);
s32 ComputeApproxLength(s32 x, s32 y);
s32 DotVectors(struct Unk020031ac *first, struct Unk020031ac *second);
s32 NormalizeVector(struct Unk020031ac *vector);
s32 AbsValue(s32 value);
s32 RandomBelow(s32 bound);
s32 LookupShuffledByte(s32 index);
BOOL CollideCircleRect(Vec3 *circle, struct UnkS32x4 *rect, struct Unk020031ac *outPosition,
                       struct UnkS32x4 *outNormal);
BOOL CollideCircleEllipse(struct UnkS32x3 *circle, struct UnkS32x4 *rect, struct Unk020031ac *outPosition,
                          struct Unk020031ac *outNormal);
BOOL CollideCircleCapsule(Vec3 *circle, struct UnkS32x4 *rect, struct Unk020031ac *outPosition,
                          struct UnkS32x4 *outNormal);
BOOL DoRectsOverlap(struct UnkS32x4 *rectA, struct UnkS32x4 *rectB);
void ComputeNearestPointOnSegment(struct Unk020031ac *outPoint, struct UnkS32x4 *segment, struct Vec3 *point);
BOOL DoesCircleOverlapSegment(void *segment, struct UnkS32x3 *circle);
