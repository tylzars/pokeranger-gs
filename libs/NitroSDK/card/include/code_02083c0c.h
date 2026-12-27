#pragma once

#include "types.h"
#include "code_02083370.h"
#include "code_020766f0.h"
#include "code_02076f40.h"
#include "code_020781a8.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#define CARD_ROMCNT_DATA_READY 0x800000

#define CARD_ROMDATA_ADDR 0x4100010

#define ACCESS_FLAG_TASK_PENDING 0x8

#define ACCESS_FLAG_WAKE_WORKER 0x10

#define ACCESS_FLAG_STOP_REQUESTED 0x40

#define CARD_IRQ_MASK 0x80000

#define reg_MI_MCCNT1 (*(vu32 *) 0x040001a4)

#define CARD_ROMCNT_BUSY 0x80000000

// Request for the page-wise ROM read.
typedef struct CARDRomStat {
    /* 00 */ void (*mFunc)(struct CARDRomStat *romStat);
    /* 04 */ u32 mCtrl;
    /* 08 */ u32 mPage;
    /* 0c */ u8 mUnk_0c[0x14];
    /* 20 */ u8 mCache[0x200];
} CARDRomStat;

#ifdef __cplusplus
extern "C" {
#endif

int CARDi_ReadFromCache(CARDRomStat *romStat);
void CARDi_SetRomOp(u32 cmd1, u32 cmd2);
void CARDi_SetCardDma(void);
void CARDi_OnReadCard(void);
int CARDi_TryReadCardDma(CARDRomStat *romStat);
void CARDi_ReadCard(CARDRomStat *romStat);
u32 CARDi_ReadRomIDCore(void);
void CARDi_ReadRomSyncCore(CARDiCommon *taskCommon);
void CARDi_ReadRom(u32 dma, u32 src, void *dst, u32 len, void (*callback)(void *), void *callbackArg, int isAsync);
void CARD_Init(void);

#ifdef __cplusplus
}
#endif
