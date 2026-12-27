#pragma once

#include "main/code_02002150.h"
#include "types.h"
#include "code_02068e10.h"
#include "ov002/code_020d6408_types.h"

struct ReadFileArgs;
struct Unk0200bb78;
class CBinaryFileLoadManage;
void SetVBlankIntrFlag(void);
void SetHBlankIntrFlag(void);
s32 BinaryFileLoadThread(CBinaryFileLoadManage *manager);
void ReadFileThread(struct ReadFileArgs *args);
