#pragma once

#include "ov027/code_020db65c.h"
#include "types.h"
#include "ov027/code_020e7c50.h"

void MissionDownloadCallback(s32 requestType, s32 error, s32 returnCode);
void MissionDownloadEndCallback(void);
BOOL IsDownloadRequestDone();

extern "C" {
BOOL DWC_CleanupInetAsync();
}

struct MissionDownloadFlags {
    /* 0 */ BOOL mError;
    /* 4 */ BOOL mEndDone;
    /* 8 */ BOOL mRequestDone;
};
extern struct MissionDownloadFlags gMissionDownloadFlags;
