#pragma once

#include "ov027/code_020db65c.h"
#include "types.h"
#include "ov027/code_020e7c50.h"

void MissionDownloadCallback(s32 requestType, s32 error, s32 returnCode);
void MissionDownloadEndCallback(void);
s32 IsDownloadRequestDone();

extern "C" {
BOOL func_ov004_022760a4();
}

struct MissionDownloadFlags {
    /* 0 */ s32 mError;
    /* 4 */ s32 mEndDone;
    /* 8 */ s32 mRequestDone;
};
extern struct MissionDownloadFlags gMissionDownloadFlags;
