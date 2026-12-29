#pragma once

#include "System/types.h"
#include "card_backup_lock.h"
// Bit of CARDiCommon.mFlag set by CARD_Init
#define ACCESS_FLAG_INITIALIZED 1
#include "card_rom_read_and_dma.h"

#define ACCESS_FLAG_REQUEST_SETUP_STARTED 0x2

#define ACCESS_FLAG_REQUEST_PENDING 0x20

#define CARD_PXI_TAG 0xb

typedef struct {
    /* 0 */ BOOL pulledOut;
    /* 4 */ BOOL (*callback)(void);
} CardPullout;

#define CARD_PULLOUT_PXI_TAG 0xe

#define CARD_PULLOUT_MESSAGE 0x11

#ifdef __cplusplus
extern "C" {
#endif

extern CardPullout gCardPullout;

void CARDi_OnFifoRecv(int tag, u32 data, BOOL err);
void CARDi_TaskThread(void *arg);
int CARDi_Request(CARDiCommon *common, u32 reqType, int tries);
void CARD_InitPulledOutCallback(void);
void CARDi_PulledOutCallback(int tag, u32 data, BOOL err);

#ifdef __cplusplus
}
#endif
