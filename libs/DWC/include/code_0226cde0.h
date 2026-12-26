#pragma once

#include "types.h"
#include "code_0226c57c.h"
#include "code_02085554.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 FindApTypeBySsid(WMBssDesc *a0, ACWORK *a1);
s32 AddList(u32 a0, WMBssDesc *a1, u8 a2, ACWORK *a3);
void SetDataListTail(u8 a0, WMBssDesc *a1, u8 a2, ACWORK *a3);
void UpDateList(u32 a0, WMBssDesc *a1, u8 a2, ACWORK *a3);
void SortList(u32 a0, ACWORK *a1);

#ifdef __cplusplus
}
#endif
