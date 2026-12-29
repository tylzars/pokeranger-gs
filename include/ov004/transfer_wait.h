#pragma once

#include "System/types.h"

BOOL TransferWaitPAD_DetectFold(void);
void SetupTransferWait(void);
void LoadTransferWaitFileAndSetBgCnt(void);
void StartTransferWaitFadeIn(void);
void UpdateTransferWaitFadeIn(void);
void UpdateTransferWaitButtonsIn(void);
void UpdateTransferWait(void);
void UpdateTransferWaitInput(void);
void UpdateTransferWaitNop(void);
void UpdateTransferWaitResult(void);

#ifdef __cplusplus
extern "C" {
#endif

void StartTransferWaitClose(void);
void UpdateTransferWaitFadeOut(void);
void UpdateTransferWaitRelease(void);
void TransferWaitResultCallback(int eventCode);

#ifdef __cplusplus
}
#endif

extern u8 gTransferWaitResult;
