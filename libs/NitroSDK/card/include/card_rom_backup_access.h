#pragma once

#include "types.h"
#include "code_02083370.h"
#include "code_02084300.h"
#include "thread_sync_and_console_info.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

// Callback of a card or backup transfer; it is called with the argument stored beside it.
typedef void (*CARDCallback)(void *arg);

typedef enum RomAccessResult {
    ACCESS_RESULT_OK = 0,
    ACCESS_RESULT_1,
    ACCESS_RESULT_2,
    ROM_ACCESS_UNSUPPORTED_TYPE,
    ACCESS_RESULT_AGAIN,
    ACCESS_RESULT_5,
    ACCESS_RESULT_6,
    ACCESS_RESULT_STOPPED
} RomAccessResult;

typedef struct BuildInfoLayout {
    // Start and end of the block list, the source of the copied words, then the start of the range of words to clear
    // and its end.
    void *mWords[9];
    char mBackup[24];
    char mDwc[52];
    char mWifi[40];
    char mSsl[24];
    char mCps[1028];
} BuildInfoLayout;

extern BuildInfoLayout BuildInfo;

#ifdef __cplusplus
extern "C" {
#endif
const void *func_02000b9c(const void *symbol);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

int CARDi_RequestStreamCommand(u32 src, u8 *dst, u32 len, CARDCallback callback, void *callbackArg, u32 isAsync,
                               u32 reqType, u32 reqRetry, u32 reqMode);

#ifdef __cplusplus
}
#endif
