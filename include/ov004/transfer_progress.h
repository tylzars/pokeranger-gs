#pragma once

void SetupTransferProgress(void);
void LoadTransferProgressFileAndSetBgCnt(void);
void StartTransferProgressFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTransferProgressFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateTransferProgress(void);
void UpdateTransferProgressInputNop(void);
void UpdateTransferProgressNop(void);
void StartTransferProgressFadeOut(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTransferProgressRelease(void);
void TransferProgressResultCallback(int callbackResult);

#ifdef __cplusplus
}
#endif
