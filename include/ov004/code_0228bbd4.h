#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void UpdateExchangeKeyRelease(void);

#ifdef __cplusplus
}
#endif

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gExchangeResultFrames;
extern u8 gExchangeSearchShowNext;

void UpdateExchangeKeyOutcome(void);
void UpdateExchangeKeyMessageResult(void);
void UpdateExchangeKeyMessageClose(void);
void SetupExchangeResult(void);
s32 LoadExchangeResultFileAndSetBgCnt(void);
void StartExchangeResultFadeIn(void);
void UpdateExchangeResultFadeIn(void);
void UpdateExchangeResult(void);
void UpdateExchangeResultNop(void);
void StartExchangeResultFadeOut(void);
void UpdateExchangeResultRelease(void);
void UpdateExchangeResultFrames(void);
BOOL ExchangeSearchPAD_DetectFold(void);
void SetupExchangeSearch(void);
s32 LoadExchangeSearchFilesAndSetBgCnt(void);
void StartExchangeSearchFadeIn(void);

#ifdef __cplusplus
}
#endif
