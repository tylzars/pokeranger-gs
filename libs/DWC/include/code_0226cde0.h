#pragma once

#include "types.h"
#include "code_0226c57c.h"
#include "code_02085554.h"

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
