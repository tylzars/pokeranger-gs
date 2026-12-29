#pragma once

#include "System/types.h"

void SetupTransferCancelled(void);
void LoadTransferCancelledFileAndSetBgCnt(void);
void StartTransferCancelledFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTransferCancelledFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateTransferCancelled(void);
void UpdateTransferCancelledNop(void);
void StartTransferCancelledFadeOut(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTransferCancelledRelease(void);

#ifdef __cplusplus
}
#endif

void UpdateTransferCancelledFrames(void);
