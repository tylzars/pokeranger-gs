#pragma once

#include "code_022ab20c.h"
#include "types.h"

typedef struct WCMConfig {
    /* 00 */ u32 mDmaNo;
    /* 04 */ u8 *mPbdBuffer;
    /* 08 */ u32 mNbdBuffer;
    /* 0c */ u32 mNbdMode;
} WCMConfig;

#ifdef __cplusplus
extern "C" {
#endif


#ifdef __cplusplus
}
#endif
