#pragma once

#include "types.h"
#include "os_reset.h"
#include "code_0207f908.h"

#define PM_PXI_TAG 8

// Words in shared memory: a frame counter the other processor advances, and a status word.
#define PM_SHARED_FRAME_COUNT ((vu32 *) 0x027ffc3c)

#ifdef __cplusplus
extern "C" {
#endif

void PMi_DummyCallback(u32 result, u32 *p);
void PMi_CallCallbackAndUnlock(u32 result);
void PM_Init(void);
void PMi_CommonCallback(int tag, u32 data, BOOL err);

#ifdef __cplusplus
}
#endif
