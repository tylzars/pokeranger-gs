#pragma once

#include "types.h"

BOOL ExchangeKeyPAD_DetectFold(void);
void SetupExchangeKey(void);
void LoadExchangeKeyFileAndSetBgCnt(void);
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
extern "C" {
#endif

void UpdateExchangeKeyRelease(void);

#ifdef __cplusplus
}
#endif

void UpdateExchangeKeyOutcome(void);
