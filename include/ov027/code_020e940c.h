#pragma once

#include "ov027/code_020db65c.h"
#include "types.h"
#include "ov027/code_020e7c50.h"

void MissionDownloadCallback(s32 a, s32 b);
void MissionDownloadEndCallback();
s32 IsDownloadRequestDone();

extern "C" {
BOOL func_ov004_022760a4();
s32 ReportIfDisconnected();
BOOL StartDownloadAuth();
s32 UpdateDownloadAuth();
}

struct MissionDownloadFlags {
    /* 0 */ s32 mError;
    /* 4 */ s32 mEndDone;
    /* 8 */ s32 mRequestDone;
};
extern struct MissionDownloadFlags gMissionDownloadFlags;
