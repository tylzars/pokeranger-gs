#pragma once

#include "System/types.h"

void SetupTransferFailed(void);
void LoadTransferFailedFileAndSetBgCnt(void);

#ifdef __cplusplus
extern "C" {
#endif

void StartTransferFailedFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateTransferFailedFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTransferFailedButtonsIn(void);

#ifdef __cplusplus
}
#endif

void UpdateTransferFailed(void);
void UpdateTransferFailedInput(void);
void UpdateTransferFailedNop(void);
void UpdateTransferFailedResult(void);
void StartTransferFailedClose(void);

struct TransferFailedState {
    /* 0 */ u8 mSubScreenShown;
    /* 1 */ u8 mShowNext;
};

extern struct TransferFailedState gTransferFailedState;

void UpdateTransferFailedFadeOut(void);
void UpdateTransferFailedRelease(void);
