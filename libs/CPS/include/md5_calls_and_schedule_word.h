#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 ComputeSha1ScheduleWord(u32 index, u32 *words);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_md5_init(CPSMd5Ctx *context);
void CPSi_md5_calc(void *rawContext, const u8 *input, u32 inputLength);
void CPSi_md5_result(CPSMd5Ctx *context, u8 *digest);

#ifdef __cplusplus
}
#endif
