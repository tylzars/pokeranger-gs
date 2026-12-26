#pragma once

#include "ov027/code_020db65c.h"
#include "types.h"
#include "ov027/code_020e7c50.h"

void func_ov027_020e9d28(s32 a, s32 b);
void func_ov027_020e9d44();
s32 func_ov027_020e9d58();

extern "C" {
BOOL func_ov004_022760a4();
s32 func_ov004_02276300();
BOOL func_ov004_02276410();
s32 func_ov004_022764d4();
}

struct MissionDownloadFlags {
    /* 0 */ s32 mError;
    /* 4 */ s32 mEndDone;
    /* 8 */ s32 mRequestDone;
};
extern struct MissionDownloadFlags data_ov027_020eadd8;
