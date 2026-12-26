#pragma once

#include "types.h"
#include "code_0226c57c.h"

struct DWCACConfig;

#ifdef __cplusplus
extern "C" {
#endif

struct DWCACConfig {
    /* 0 */ SocketAllocFn mAlloc;
    /* 4 */ SocketFreeFn mFree;
    /* 8 */ u8 mDmaNo;
    /* 9 */ u8 mPowerMode;
    /* a */ u8 mConnectType;
    /* b */ u8 mSkipNetCheck;
};

s32 DWC_AC_Create(struct DWCACConfig *config);

#ifdef __cplusplus
}
#endif
