#pragma once

#include "System/unk_plain_types.h"
#include "System/geometry.h"

struct AcfHeader;
struct Vec2;
extern const s32 gShuffledBytes[];

void *GetAcfFileData(struct AcfHeader **acf, s32 index);
s32 GetAcfFileSize(struct AcfHeader **acf, s32 index);
s32 GetAcfFileCompression(struct AcfHeader **acf, s32 index);
s32 ComputeApproxLength(s32 x, s32 y);
s32 DotVectors(struct Vec2 *first, struct Vec2 *second);
s32 NormalizeVector(struct Vec2 *vector);
s32 AbsValue(s32 value);
s32 RandomBelow(s32 bound);
s32 LookupShuffledByte(s32 index);
BOOL CollideCircleRect(struct Circle *circle, struct RectS32 *rect, struct Vec2 *outPosition, struct Vec2 *outNormal);
BOOL CollideCircleEllipse(struct Circle *circle, struct RectS32 *rect, struct Vec2 *outPosition,
                          struct Vec2 *outNormal);
BOOL CollideCircleCapsule(struct Circle *circle, struct RectS32 *rect, struct Vec2 *outPosition,
                          struct Vec2 *outNormal);
BOOL DoRectsOverlap(struct RectS32 *rectA, struct RectS32 *rectB);
void ComputeNearestPointOnSegment(struct Vec2 *outPoint, struct Segment *segment, struct Vec2 *point);
BOOL DoesCircleOverlapSegment(void *segment, struct Circle *circle);
BOOL CollideCircles(struct Circle *circle, struct Circle other, struct Vec2 *outPosition, struct Vec2 *outNormal);
