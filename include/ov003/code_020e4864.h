#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_020524c8.h"
class CCapturePlayer;

class CCaptureContext;
struct CapturePlayerManage;
struct CapturePlayerManage;
struct Unkov003_020e498cY;
struct CapturePlayerManage;

void ExecPlayerCommand(CCapturePlayer **players, struct Unkov003_020e498cY *command, s32 unused);
void RecoverAllGauges(CCapturePlayer **players, s32 amount, s32 isInstant, s32 effectArg);
s32 CountPlayers(CCapturePlayer **players);
BOOL IsAnyGaugeEmpty(CCapturePlayer **players);
BOOL IsOwnLineDrawn(CCapturePlayer **players);
BOOL IsOwnLineCharging(CCapturePlayer **players);
s32 GetSideOfSegment(struct Segment segment, struct Vec2 point);
BOOL DoSegmentBoundsOverlap(struct Segment first, struct Segment second);
BOOL DoSegmentsIntersect(struct Segment first, struct Segment second);
