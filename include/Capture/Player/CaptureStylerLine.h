#pragma once

#include "System/unk_plain_types.h"
#include "Graphics/LineBase.h"

class CCapturePlayer;

class CCaptureContext;
struct CapturePlayerManage;
struct CaptureCommand;
void ExecPlayerCommand(CCapturePlayer **players, struct CaptureCommand *command, s32 unused);
void RecoverAllGauges(CCapturePlayer **players, s32 amount, BOOL isInstant, s32 effectArg);
s32 CountPlayers(CCapturePlayer **players);
BOOL IsAnyGaugeEmpty(CCapturePlayer **players);
BOOL IsOwnLineDrawn(CCapturePlayer **players);
BOOL IsOwnLineCharging(CCapturePlayer **players);
s32 GetSideOfSegment(struct Segment segment, struct Vec2 point);
BOOL DoSegmentBoundsOverlap(struct Segment first, struct Segment second);
BOOL DoSegmentsIntersect(struct Segment first, struct Segment second);

extern const u16 gStylerLineColors[];

class CCaptureStylerLine;
void AddStylerLineToRenderer(CCaptureStylerLine *line);
