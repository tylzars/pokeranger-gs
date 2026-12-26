#pragma once

#include "ov027/code_020e7c50.h"
#include "types.h"
#include "ov027/code_020e940c.h"

struct Vec3;

void MissionDownloadCallback(s32 a0, s32 a1);
void MissionDownloadEndCallback(void);
s32 IsDownloadRequestDone(void);
