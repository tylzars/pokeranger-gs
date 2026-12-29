#pragma once

#include "System/unk_plain_types.h"
#include "System/geometry.h"

class FieldMapCollision;

BOOL IntersectCircleFraction(FieldMapCollision *collision, struct Vec2 *origin, struct Vec2 *direction,
                             struct Vec2 *center, s32 radius, s32 *outFraction, struct Vec2 *outPoint);
