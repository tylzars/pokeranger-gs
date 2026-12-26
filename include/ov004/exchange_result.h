#pragma once

#include "types.h"

extern u8 gExchangeResultFrames;

void UpdateExchangeKeyMessageResult(void);
void UpdateExchangeKeyMessageClose(void);
void SetupExchangeResult(void);
void LoadExchangeResultFileAndSetBgCnt(void);
void StartExchangeResultFadeIn(void);
void UpdateExchangeResultFadeIn(void);
void UpdateExchangeResult(void);
void UpdateExchangeResultNop(void);
void StartExchangeResultFadeOut(void);
void UpdateExchangeResultRelease(void);
void UpdateExchangeResultFrames(void);
