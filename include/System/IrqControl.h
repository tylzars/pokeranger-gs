#pragma once

#include "System/types.h"

struct ReadFileArgs;
class CBinaryFileLoadManage;
void SetVBlankIntrFlag(void);
void SetHBlankIntrFlag(void);
s32 BinaryFileLoadThread(CBinaryFileLoadManage *manager);
void ReadFileThread(struct ReadFileArgs *args);
