#pragma once

#include "System/unk_plain_types.h"
#include "Capture/CaptureBuffers.h"
#include "Graphics/LineBase.h"

class CCaptureDeltaLine;

BOOL IsCrossNotPositiveTwin(struct Segment segment, struct Vec2 point);
BOOL DoesLeftRayIntersectSegmentTwin(struct Vec2 point, struct Segment segment);
BOOL IsPointInTriangle(struct Vec2 *point, struct Vec2 *cornerA, struct Vec2 *cornerB, struct Vec2 *cornerC);
s32 FindInnerCorner(struct Vec2 *corners);
void InitCaptureDeltaLine(CCaptureDeltaLine *line);

class CCaptureCircle;
struct CaptureStylerPoint;

BOOL IsCrossNotPositive(struct Segment segment, struct Vec2 point);
BOOL DoesLeftRayIntersectSegment(struct Vec2 point, struct Segment segment);
