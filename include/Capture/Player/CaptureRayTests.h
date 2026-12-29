#pragma once

#include "System/unk_plain_types.h"
#include "Graphics/LineBase.h"
#include "Capture/CaptureBuffers.h"

class CCaptureCircle;
struct CaptureStylerPoint;

BOOL IsCrossNotPositive(struct Segment segment, struct Vec2 point);
BOOL DoesLeftRayIntersectSegment(struct Vec2 point, struct Segment segment);
