#pragma once

#include "unk_plain_types.h"
#include "types.h"

#include "ov003/code_020d18d8.h"

class CCapturePlayer;
struct CapturePlayerManage;

CCapturePlayer **NopPlayers(CCapturePlayer **players);
void SetTouchPoint(struct CCapturePlayer **players, s32 index, struct UnkU8x2 *point, s32 pointCount);
