#pragma once

#include "types.h"

struct Unk02067818;
s32 func_02067948(struct Unk02067818 *a0, s32 a1);
#ifdef __cplusplus
extern "C" {
#endif
s32 WVR_StartUpAsync(s32 a0, s32 (*a1)(), s32 a2);
#ifdef __cplusplus
}
#endif
#ifdef __cplusplus
extern "C" {
#endif
s32 WVR_TerminateAsync(s32 (*a0)(), s32 a1);
#ifdef __cplusplus
}
#endif
void WvrReceiveCallback(s32 a0, s32 a1);
void WvrDummyAsyncCallback(void);
