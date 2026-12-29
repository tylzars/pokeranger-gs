#pragma once

#include "System/types.h"

extern u8 gTransferWarningShowNext;

void SetupTransferWarning(void);
void LoadTransferWarningFileAndSetBgCnt(void);
void StartTransferWarningFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTransferWarningFadeIn(void);

#ifdef __cplusplus
}
#endif

extern u8 gTransferCancelledFrames;

void UpdateTransferWarningButtonsIn(void);
void UpdateTransferWarning(void);
void UpdateTransferWarningInput(void);
void UpdateTransferWarningNop(void);
void UpdateTransferWarningResult(void);
void StartTransferWarningClose(void);
void UpdateTransferWarningFadeOut(void);
void UpdateTransferWarningRelease(void);
