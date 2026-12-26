#pragma once

#include "ov004/edit_keyboard_create.h"
#include "ov004/code_02295cb8.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern OamRanges *gOamRanges;

void ReleaseOamRanges(void);
OamRange *func_ov004_02295f60(u32 a0, s32 a1, s32 a2);
void func_ov004_022960bc(OamRange *a0);

#ifdef __cplusplus
}
#endif
