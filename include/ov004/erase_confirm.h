#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gEraseConfirmShowNext;

void SetupEraseConfirm(void);
void LoadEraseConfirmFileAndSetBgCnt(void);
void StartEraseConfirmFadeIn(void);
void UpdateEraseConfirmFadeIn(void);
void UpdateEraseConfirmButtonsIn(void);
void UpdateEraseConfirm(void);
void UpdateEraseConfirmInput(void);
void UpdateEraseConfirmResult(void);
void StartEraseConfirmClose(void);
void UpdateEraseConfirmFadeOut(void);
void UpdateEraseConfirmRelease(void);
void UpdateEraseConfirmMessageResult(void);
void UpdateEraseConfirmMessageClose(void);
void UpdateEraseConfirmNop(void);

#ifdef __cplusplus
}
#endif
