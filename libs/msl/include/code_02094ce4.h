#pragma once

#include "types.h"
#include "unwind_action_code_read.h"

struct Unk02094d40W;

struct Unk02094d40W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

#ifdef __cplusplus
extern "C" {
#endif

void StoreCaughtException(ThrowState *a0, s32 a1, s32 a2);
void DispatchThrow(ThrowState *a0);

#ifdef __cplusplus
}
#endif
