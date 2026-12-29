#pragma once

#include "System/types.h"
#include "access_point.h"

// Values of the type argument of DWCi_AC_MakeSearchList: which access points the scan list is made from.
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

u32 SearchDifferChannel(ACWORK *work);
u32 SearchStealth(ACWORK *work);

u32 NextSearchCheck(ACWORK *work, u32 phase);
u32 SearchEndCheck(ACWORK *work, u32 phase);
u32 CheckStartStealthSearch(ACWORK *work);

#ifdef __cplusplus
}
#endif
