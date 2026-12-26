#pragma once

#include "types.h"

extern u8 gExchangeEntryShowNext;

BOOL ExchangeEntryPAD_DetectFold(void);
void SetupExchangeEntry(void);

void LoadExchangeEntryFileAndSetBgCnt(void);
void StartExchangeEntryFadeIn(void);
void UpdateExchangeEntryFadeIn(void);
void UpdateExchangeEntryButtonsIn(void);
void UpdateExchangeEntry(void);
void UpdateExchangeEntryInput(void);
void UpdateExchangeEntryNop(void);
void UpdateExchangeEntryResult(void);
void StartExchangeEntryClose(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateExchangeEntryFadeOut(void);

#ifdef __cplusplus
}
#endif

extern u8 gExchangeKeyShowNext;

void UpdateExchangeEntryRelease(void);
void UpdateExchangeEntryOutcome(void);
void UpdateExchangeEntryMessageResult(void);
void UpdateExchangeEntryMessageClose(void);
