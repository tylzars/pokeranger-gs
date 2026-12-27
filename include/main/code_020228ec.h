#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_020023ac.h"
#include "main/code_02022000.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02009e6c.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02023f64.h"
#include "main/code_02052d68.h"

void RegisterBackupSyscalls(void);
void RegisterStubSaveSyscalls(void);

extern u8 gSaveFunctionName[];
extern u8 gLoadFunctionName[];
