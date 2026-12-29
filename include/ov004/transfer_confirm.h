#pragma once

#include "System/types.h"

void SetupTransferConfirm(void);
void LoadTransferConfirmFileAndSetBgCnt(void);
void StartTransferConfirmFadeIn(void);
void UpdateTransferConfirmFadeIn(void);
void UpdateTransferConfirmMessageIn(void);
void UpdateTransferConfirmMessage(void);
void UpdateTransferConfirmMessageInputNop(void);
void UpdateTransferConfirmMessageNop(void);
void UpdateTransferConfirmMessageClose(void);
void UpdateTransferConfirmFadeOut(void);
void UpdateTransferConfirmRelease(void);
void TransferConfirmCallback(void);

struct TransferConfirmState {
    /* 0 */ u8 mTransferEvent;
    /* 1 */ u8 mShowNext;
};

extern struct TransferConfirmState gTransferConfirmState;
