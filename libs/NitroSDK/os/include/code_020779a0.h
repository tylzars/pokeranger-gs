#pragma once

#include "types.h"
#include "code_02076f40.h"
#include "code_020788a0.h"
#include "code_02078944.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_Sleep(u32 msec);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void OSi_SleepAlarmCallback(OSThread **arg);

#ifdef __cplusplus
}
#endif
