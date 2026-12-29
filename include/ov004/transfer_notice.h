#pragma once

void SetupTransferNotice(void);
void TransferNoticeSetBgPriorities(void);
void StartTransferNoticeFadeIn(void);
void UpdateTransferNoticeFadeIn(void);
void UpdateTransferNoticeButtonsIn(void);
void UpdateTransferNotice(void);
void UpdateTransferNoticeInput(void);
void UpdateTransferNoticeNop(void);
void UpdateTransferNoticeResult(void);
void StartTransferNoticeClose(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTransferNoticeFadeOut(void);
void UpdateTransferNoticeRelease(void);

#ifdef __cplusplus
}
#endif
