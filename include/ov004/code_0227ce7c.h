#pragma once

#include "ov004/exchange_status_record.h"
#include "types.h"
#include "formatted_text_to_buffer.h"
#include "code_02068e10.h"

struct HashBlockWords;
struct Unkov004_0227aca0B;

#ifdef __cplusplus
extern "C" {
#endif

extern OSThread gExchangeThread;

void CopyWordsToBytesLittleEndian(u8 *a0, u32 *a1, u32 a2);
void CopyBytesToWordsLittleEndian(struct HashBlockWords *a0, u8 *a1, u32 a2);
void CopyBytesWithLoop(u8 *a0, u8 *a1, u32 a2);
void FillBytesWithLoop(void *a0, s32 a1, u32 a2);
void ComputeHash(u8 *a0, u8 *a1, s32 a2);
s32 GetTickMilliseconds(void);
s32 FormatByteAsHex(char *a0, s32 a1);
s32 FormatMacAddress(char *a0, struct Unkov004_0227aca0B *a1);
s32 GetExchangeStatus(ExchangeStatus *a0);
void CallStatusCallback(void);
void *CallAllocFunctionAndClear(s32 a0, size_t a1);
void CallFreeFunction(void *a0);
s32 StartExchange(u32 a0, s32 a1, ExchangeStatusCallback a2, ExchangeAllocFunc a3, ExchangeFreeFunc a4, u32 a5);
s32 StopExchange(void);
s32 CopyExchangeResult(ExchangeResult *a0);

#ifdef __cplusplus
}
#endif
