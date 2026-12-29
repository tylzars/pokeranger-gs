#pragma once

#include "System/types.h"
#include "access_point_specify_and_memory.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 FindApTypeBySsid(WMBssDesc *bssdesc, ACWORK *work);
s32 AddList(u32 type, WMBssDesc *bssdesc, u8 channel, ACWORK *work);
void SetDataListTail(u8 type, WMBssDesc *bssdesc, u8 channel, ACWORK *work);
void UpDateList(u32 listIndex, WMBssDesc *bssdesc, u8 channel, ACWORK *work);
void SortList(u32 listIndex, ACWORK *work);

#ifdef __cplusplus
}
#endif
