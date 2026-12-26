#pragma once

#include "types.h"
#include "code_0226fc98.h"
#include "code_02271c74.h"
#include "wifi_settings_nvram_backup.h"
#include "code_020776b4.h"
#include "code_020788a0.h"
#include "code_02068e10.h"

static inline void func_ov004_02270170_inline(struct Http *a0) {
    if (a0->mThread.mId != 0) {
        OS_JoinThread(&a0->mThread);
    }
}

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_02270170(void *a0);
s32 func_ov004_02270424(void);

#ifdef __cplusplus
}
#endif
