#pragma once

#include "System/types.h"
#include "authentication_calls.h"
#include "thread_join_sleep_and_wake.h"

static inline void JoinHttpThread(struct Http *http) {
    if (http->mThread.mId != 0) {
        OS_JoinThread(&http->mThread);
    }
}

#ifdef __cplusplus
extern "C" {
#endif

void DWCi_Auth_Thread(void *authAddress);
s32 ParseAuthHttpResult(void);

#ifdef __cplusplus
}
#endif
