#pragma once

#include "types.h"
#include "access_point_manager.h"
#include "code_0226c57c.h"
#include "code_020788a0.h"

// Values of the type argument of func_ov004_0226d9f0: which access points the scan list is made from.
enum {
    AC_SEARCH_LIST_AROUND,
    AC_SEARCH_LIST_DIFFER_CHANNEL,
    AC_SEARCH_LIST_STEALTH,
};

#ifdef __cplusplus
extern "C" {
#endif

u32 SearchStart(ACWORK *work);
u32 SearchAround(ACWORK *work);
u32 SearchAround2ndLap(ACWORK *work);

#ifdef __cplusplus
}
#endif
