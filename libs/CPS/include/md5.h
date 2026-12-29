#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_md5_block(CPSMd5Ctx *context, const u8 *block);

u32 ComputeSha1ScheduleWord(u32 index, u32 *words);

void CPSi_md5_init(CPSMd5Ctx *context);
void CPSi_md5_calc(void *rawContext, const u8 *input, u32 inputLength);
void CPSi_md5_result(CPSMd5Ctx *context, u8 *digest);

void Md5ResultCopyBytes(void *destination, const void *source, u32 size);
void Md5BlockCopyBytes(void *destination, const void *source, u32 size);

#ifdef __cplusplus
}
#endif
