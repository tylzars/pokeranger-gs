#pragma once

#include "main/code_02000b98.h"

void MissionDownloadCallback(s32 requestType, s32 error, s32 returnCode);
void MissionDownloadEndCallback(void);
BOOL IsDownloadRequestDone();

extern "C" {}

struct MissionDownloadFlags {
    /* 0 */ BOOL mError;
    /* 4 */ BOOL mEndDone;
    /* 8 */ BOOL mRequestDone;
};
extern struct MissionDownloadFlags gMissionDownloadFlags;
