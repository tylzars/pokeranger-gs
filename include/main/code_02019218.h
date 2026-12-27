#pragma once

struct ObjFiles;
#include "types.h"

extern s32 gLocalizedObjSourceIds[];
extern s32 gLocalizedBgSourceIds[];

s32 GetLocalizedBgFileId(s32 fileId);
s32 GetLocalizedObjFileId(s32 fileId);
void *func_02019b88(void *a0);
