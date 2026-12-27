#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_020524c8.h"
#include "ov003/code_020d18d8.h"

class CCaptureCircle;
struct CaptureStylerPoint;

BOOL IsCrossNotPositive(struct Segment segment, struct Vec2 point);
BOOL DoesLeftRayIntersectSegment(struct Vec2 point, struct Segment segment);
