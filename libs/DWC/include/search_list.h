#pragma once

#include "Utility/ap.h"
#include "access_point.h"
#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 MakeUserList(ACWORK *work);

u8 DWCi_AC_MakeSearchList(u32 type);

u8 MarkSkipSearchEntries(ACWORK *work);
u8 GetFirstSearchIndex(ACWORK *work);

#ifdef __cplusplus
}
#endif
