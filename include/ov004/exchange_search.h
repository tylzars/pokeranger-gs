#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void UpdateExchangeSearchFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateExchangeSearchButtonsIn(void);
void UpdateExchangeSearch(void);
void UpdateExchangeSearchInput(void);
void UpdateExchangeSearchNop(void);
void UpdateExchangeSearchResult(void);
void StartExchangeSearchClose(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateExchangeSearchFadeOut(void);

#ifdef __cplusplus
}
#endif

void UpdateExchangeSearchRelease(void);
void UpdateExchangeSearchOutcome(void);
void UpdateExchangeSearchMessageResult(void);
void UpdateExchangeSearchMessageClose(void);

extern u8 gExchangeSearchShowNext;
BOOL ExchangeSearchPAD_DetectFold(void);
void SetupExchangeSearch(void);
void LoadExchangeSearchFilesAndSetBgCnt(void);
void StartExchangeSearchFadeIn(void);
