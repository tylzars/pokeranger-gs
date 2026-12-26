#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gExchangeEntryShowNext;

BOOL ExchangeEntryPAD_DetectFold(void);
void SetupExchangeEntry(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 LoadExchangeEntryFileAndSetBgCnt(void);
void StartExchangeEntryFadeIn(void);
void UpdateExchangeEntryFadeIn(void);
void UpdateExchangeEntryButtonsIn(void);
void UpdateExchangeEntry(void);
void UpdateExchangeEntryInput(void);
void UpdateExchangeEntryNop(void);
void UpdateExchangeEntryResult(void);
void StartExchangeEntryClose(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateExchangeEntryFadeOut(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gExchangeKeyShowNext;

void UpdateExchangeEntryRelease(void);
void UpdateExchangeEntryOutcome(void);
void UpdateExchangeEntryMessageResult(void);
void UpdateExchangeEntryMessageClose(void);
BOOL ExchangeKeyPAD_DetectFold(void);
void SetupExchangeKey(void);
s32 LoadExchangeKeyFileAndSetBgCnt(void);
void StartExchangeKeyFadeIn(void);
void UpdateExchangeKeyFadeIn(void);
void UpdateExchangeKeyButtonsIn(void);
void UpdateExchangeKey(void);
void UpdateExchangeKeyInput(void);
void UpdateExchangeKeyNop(void);
void UpdateExchangeKeyResult(void);
void StartExchangeKeyClose(void);
void UpdateExchangeKeyFadeOut(void);

#ifdef __cplusplus
}
#endif
