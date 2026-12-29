#pragma once

#include "System/unk_plain_types.h"

#include "Capture/CaptureBuffers.h"

class CCapturePlayer;
struct CapturePlayerManage;

CCapturePlayer **NopPlayers(CCapturePlayer **players);
void SetTouchPoint(struct CCapturePlayer **players, s32 index, struct PointU8 *point, s32 pointCount);
