#pragma once

#include "ov027/code_020e7c50.h"
#include "types.h"
#include "ov027/code_020e940c.h"

struct Vec3;

void MissionDownloadCallback(s32 requestType, s32 error, s32 returnCode);
void MissionDownloadEndCallback(void);
BOOL IsDownloadRequestDone(void);
