#pragma once

#include "types.h"
#include "code_0206ef2c.h"

enum {
    AC_PHASE_START = 1,
    AC_PHASE_STARTING_UP = 2,
    AC_PHASE_SEARCH_AROUND = 3,
    AC_PHASE_SEARCH_DIFFER_CHANNEL = 4,
    AC_PHASE_SEARCH_STEALTH = 5,
    AC_PHASE_SEARCH_DONE = 6,
    AC_PHASE_CONNECT_START = 7,
    AC_PHASE_CONNECT_AP = 8,
    AC_PHASE_CONNECT_RETRY = 9,
    AC_PHASE_TEST_START = 10,
    AC_PHASE_TEST_RETRY = 11,
    AC_PHASE_TEST_GET_IP = 12,
    AC_PHASE_TEST_CREATE = 13,
    AC_PHASE_TEST_PROCESS = 14,
    AC_PHASE_TEST_END = 15,
    AC_PHASE_COMPLETE = 16,
    AC_PHASE_ERROR = 17,
    AC_PHASE_END = 18,
};

#ifdef __cplusplus
extern "C" {
#endif

s32 DWC_AC_Process(void);
u32 DWC_AC_GetStatus(void);

#ifdef __cplusplus
}
#endif
