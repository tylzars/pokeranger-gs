#include "ov027/code_020e9d28.h"
#include "code_020792f0.h"
#include "ov004/code_02275b70.h"
#include "ov004/code_02276410.h"
#include "code_022758f0.h"

void MissionDownloadCallback(s32 a0, s32 a1) {
    gMissionDownloadFlags.mRequestDone = 1;
    if (a1 != 0) {
        gMissionDownloadFlags.mError = 1;
    }
}

void MissionDownloadEndCallback(void) {
    gMissionDownloadFlags.mEndDone = 1;
}

s32 IsDownloadRequestDone(void) {
    return gMissionDownloadFlags.mRequestDone;
}

void UnkStruct_ov027_020e8de0::ClearAttrs() {
    if (SetDownloadAttrs((u8 *) "", (u8 *) "", (u8 *) "") != 0) {
        return;
    }
    OS_Terminate();
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9d90() {
    mUnk_8f4 = 1;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9d9c() {
    mUnk_8f4 = 0;
}

s32 UnkStruct_ov027_020e8de0::func_ov027_020e9da8() {
    return mUnk_8e0;
}

s32 UnkStruct_ov027_020e8de0::func_ov027_020e9db0() {
    return mUnk_8e4;
}

s32 UnkStruct_ov027_020e8de0::func_ov027_020e9db8() {
    return mUnk_8e8;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9dc0() {}

BOOL UnkStruct_ov027_020e8de0::HasError() {
    u8 b4[4];
    s32 b0;

    if (gMissionDownloadFlags.mError != 0) {
        return 1;
    }
    if (ReportIfDisconnected() != 0) {
        return 1;
    }
    if (GetLastErrorAndType((s32 *) b4, (s32 *) &b0) != 0) {
        return 1;
    }
    return b0 != 0;
}
