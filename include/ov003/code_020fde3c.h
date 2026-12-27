#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_020646d4.h"

s32 func_ov003_020fe01c(void);
s32 func_ov003_020fe038(void);
s32 func_ov003_020fe094(s32 *a0);
s32 func_ov003_020fe0c4(s32 *a0);

/* script system calls */
s32 func_ov003_020fe064(s32 *a0);
s32 func_ov003_020fde3c(struct UnkS32x3 *a0);

extern ScriptSyscallFunc data_ov003_0211c608[2];
extern ScriptSyscallFunc data_ov003_0211c610[27];
