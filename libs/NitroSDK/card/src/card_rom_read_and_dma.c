#include "card_rom_read_and_dma.h"
#include "card_rom_wait_and_accessor.h"
#include "card_locks_init_and_backup_identify.h"
#include "cache_flush_and_invalidate.h"
#include "interrupt_wait_handlers.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "thread_join_sleep_and_wake.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "memory_init_and_decompression_context.h"
#include "card_task_set.h"
#include "card_removal_handling.h"
#include "os_interrupt.h"
#include "processor_interrupt_flags_and_halt.h"
#include "cpu_byte_fill_copy.h"
#include "memory_protection.h"
#include "card_rom_backup_access.h"

u8 gRomBaseOffset[0x20];
CARDRomStat gRomReadState __attribute__((aligned(32)));
CARDRomHeader *gCardRomHeader = (CARDRomHeader *) 0x027ffe00;

int CARDi_ReadFromCache(CARDRomStat *romStat) {
    CARDiCommon *common = &gAccessState;
    u32 page = common->mSrc & ~(ROM_READ_PAGE_SIZE - 1);
    if (page == romStat->mPage) {
        u32 off = common->mSrc - page;
        u32 copySize = ROM_READ_PAGE_SIZE - off;
        if (copySize > common->mLen) {
            copySize = common->mLen;
        }
        MI_CpuCopy8(romStat->mCache + off, common->mDst, copySize);
        common->mSrc += copySize;
        common->mDst += copySize;
        common->mLen -= copySize;
    }
    return common->mLen != 0;
}

// Waits for the card to be idle, then writes the 8 command bytes of a ROM operation, high byte first.
void CARDi_SetRomOp(u32 cmd1, u32 cmd2) {
    volatile u8 *cardRegs;
    while (reg_MI_MCCNT1 & CARD_ROMCNT_BUSY) {
    }
    cardRegs = (volatile u8 *) 0x40001a1;
    cardRegs[0] = 0xc0;
    cardRegs[7] = cmd1 >> 24;
    cardRegs[8] = cmd1 >> 16;
    cardRegs[9] = cmd1 >> 8;
    cardRegs[10] = cmd1;
    cardRegs[11] = cmd2 >> 24;
    cardRegs[12] = cmd2 >> 16;
    cardRegs[13] = cmd2 >> 8;
    cardRegs[14] = cmd2;
}

// Starts a DMA of one ROM page into CARDiCommon.mDst and the read command for CARDiCommon.mSrc.
void CARDi_SetCardDma(void) {
    CARDiCommon *common = &gAccessState;
    CARDRomStat *romStat = &gRomReadState;
    MIi_CardDmaCopy32(common->mDma, (const void *) CARD_ROMDATA_ADDR, common->mDst, ROM_READ_PAGE_SIZE);
    CARDi_SetRomOp((common->mSrc >> 8) | 0xb7000000, common->mSrc << 24);
    reg_MI_MCCNT1 = romStat->mCtrl;
}

// Card DMA interrupt handler: advances one page, then starts the next page or finishes the transfer.
void CARDi_OnReadCard(void) {
    CARDiCommon *common;
    CARDiCommon *accessState;
    u32 more;
    MI_StopDma(gAccessState.mDma);
    accessState = (CARDiCommon *) (u8 *) &gAccessState;
    accessState->mSrc += ROM_READ_PAGE_SIZE;
    accessState->mDst += ROM_READ_PAGE_SIZE;
    accessState->mLen -= ROM_READ_PAGE_SIZE;
    more = accessState->mLen != 0;
    if (!more) {
        void (*fn)(void *);
        void *callbackArg;
        u32 enabled;
        OS_DisableIrqMask(CARD_IRQ_MASK);
        OS_ResetRequestIrqMask(CARD_IRQ_MASK);
        common = (CARDiCommon *) (u8 *) &gAccessState;
        CARDi_CheckPulledOutCore(CARDi_ReadRomIDCore());
        common->mCmd->mResult = ACCESS_RESULT_OK;
        fn = common->mCallback;
        callbackArg = common->mCallbackArg;
        enabled = OS_DisableInterrupts();
        common->mFlag &= ~(ACCESS_FLAG_BUSY | ACCESS_FLAG_TASK_PENDING | ACCESS_FLAG_STOP_REQUESTED);
        OS_WakeupThread(&common->mBusyQ);
        if (common->mFlag & ACCESS_FLAG_WAKE_WORKER) {
            OS_WakeupThreadDirect(&common->mThread);
        }
        OS_RestoreInterrupts(enabled);
        if (fn) {
            fn(callbackArg);
        }
    } else {
        CARDi_SetCardDma();
    }
}

// Starts a ROM read by DMA when the channel, alignment, destination and length allow it and returns 1; returns 0
// otherwise. Always sets CARDRomStat.mCtrl.
int CARDi_TryReadCardDma(CARDRomStat *romStat) {
    CARDiCommon *common = &gAccessState;
    u32 len = common->mLen;
    int ok = 0;
    int dmaAligned = 0;
    int noTcm = 0;
    u32 dst = (u32) common->mDst;
    u32 misalign = dst & 0x1f;
    u32 dmaOk = 0;
    if (misalign == 0) {
        dmaOk = common->mDma <= ROM_CARD_LAST_DMA_CHANNEL;
    }
    if (dmaOk) {
        u32 dtcm = OS_GetDTCMAddress();
        u32 tcm = 1;
        u32 inItcm = (dst + len > 0x1ff8000 && dst < 0x2000000);
        u32 end = dst + len;
        if (inItcm == 0) {
            if (dtcm >= end || dtcm + 0x4000 <= dst) {
                tcm = 0;
            }
        }
        if (tcm == 0) {
            noTcm = 1;
        }
    }
    if (noTcm) {
        if (((common->mSrc | len) & (ROM_READ_PAGE_SIZE - 1)) == 0) {
            dmaAligned = 1;
        }
    }
    if (dmaAligned && len != 0) {
        ok = 1;
    }
    romStat->mCtrl = (gCardRomHeader->mRomCtrl & ~0x7000000) | 0xa1000000;
    if (ok) {
        u32 enabled;
        enabled = OS_DisableInterrupts();
        if (len < common->mFlushThresholdIc) {
            IC_InvalidateRange((void *) dst, len);
        } else {
            IC_InvalidateAll();
        }
        if (len < common->mFlushThresholdDc) {
            if (misalign != 0) {
                dst -= misalign;
                DC_StoreRange((void *) dst, 0x20);
                DC_StoreRange((void *) (dst + len), 0x20);
                len += 0x20;
            }
            DC_InvalidateRange((void *) dst, len);
            DC_WaitWriteBufferEmpty();
        } else {
            DC_FlushAll();
        }
        OS_SetIrqFunction(CARD_IRQ_MASK, CARDi_OnReadCard);
        OS_ResetRequestIrqMask(CARD_IRQ_MASK);
        OS_EnableIrqMask(CARD_IRQ_MASK);
        OS_RestoreInterrupts(enabled);
        CARDi_SetCardDma();
    }
    return ok;
}

void CARDi_ReadCard(CARDRomStat *romStat) {
    CARDiCommon *common = &gAccessState;
    u32 newValue;
    for (;;) {
        u32 page = common->mSrc & ~(ROM_READ_PAGE_SIZE - 1);
        u32 *dst;
        u32 st;
        u32 i;
        u32 bytesRead;
        if (page != common->mSrc || ((u32) (dst = common->mDst) & 3) || common->mLen < ROM_READ_PAGE_SIZE) {
            romStat->mPage = page;
            dst = romStat->mCache;
        }
        CARDi_SetRomOp((page >> 8) | 0xb7000000, page << 24);
        i = 0;
        reg_MI_MCCNT1 = romStat->mCtrl;
        bytesRead = 0;
        do {
            st = reg_MI_MCCNT1;
            if (st & CARD_ROMCNT_DATA_READY) {
                u32 data = *(vu32 *) CARD_ROMDATA_ADDR;
                if (bytesRead < ROM_READ_PAGE_SIZE) {
                    dst[i] = data;
                    bytesRead += 4;
                    i++;
                }
            }
        } while (st & CARD_ROMCNT_BUSY);
        if ((u8 *) dst == common->mDst) {
            newValue = gAccessState.mSrc + ROM_READ_PAGE_SIZE;
            gAccessState.mSrc = newValue;
            newValue = (u32) gAccessState.mDst + ROM_READ_PAGE_SIZE;
            gAccessState.mDst = (u8 *) newValue;
            newValue = gAccessState.mLen - ROM_READ_PAGE_SIZE;
            gAccessState.mLen = newValue;
            if (newValue == 0) {
                break;
            }
        } else {
            if (!CARDi_ReadFromCache(romStat)) {
                return;
            }
        }
    }
}

u32 CARDi_ReadRomIDCore(void) {
    u32 ctrl;
    CARDi_SetRomOp(0xb8000000, 0);
    ctrl = (gCardRomHeader->mRomCtrl & ~0x7000000) | 0xa7000000;
    reg_MI_MCCNT1 = ctrl & ~0x1fff;
    while (!(reg_MI_MCCNT1 & CARD_ROMCNT_DATA_READY)) {
    }
    return *(vu32 *) CARD_ROMDATA_ADDR;
}

void CARDi_ReadRomSyncCore(CARDiCommon *taskCommon) {
    CARDiCommon *common;
    CARDRomStat *romStat = &gRomReadState;
    void (*fn)(void *);
    void *arg;
    u32 enabled;
    if (CARDi_ReadFromCache(romStat)) {
        romStat->mFunc(romStat);
    }
    common = &gAccessState;
    CARDi_CheckPulledOutCore(CARDi_ReadRomIDCore());
    common->mCmd->mResult = ACCESS_RESULT_OK;
    fn = common->mCallback;
    arg = common->mCallbackArg;
    enabled = OS_DisableInterrupts();
    common->mFlag &= ~(ACCESS_FLAG_BUSY | ACCESS_FLAG_TASK_PENDING | ACCESS_FLAG_STOP_REQUESTED);
    OS_WakeupThread(&common->mBusyQ);
    if (common->mFlag & ACCESS_FLAG_WAKE_WORKER) {
        OS_WakeupThreadDirect(&common->mThread);
    }
    OS_RestoreInterrupts(enabled);
    if (fn) {
        fn(arg);
    }
}

void CARDi_ReadRom(u32 dma, u32 src, void *dst, u32 len, void (*callback)(void *), void *callbackArg, int isAsync) {
    CARDRomStat *romStat = &gRomReadState;
    CARDiCommon *common = &gAccessState;
    u32 enabled;
    CARD_CheckEnabled();
    enabled = OS_DisableInterrupts();
    while (common->mFlag & ACCESS_FLAG_BUSY) {
        OS_SleepThread(&common->mBusyQ);
    }
    common->mFlag |= ACCESS_FLAG_BUSY;
    common->mCallback = callback;
    common->mCallbackArg = callbackArg;
    OS_RestoreInterrupts(enabled);
    common->mDma = dma;
    common->mDst = dst;
    common->mSrc = src + *(u32 *) gRomBaseOffset;
    common->mLen = len;
    if (dma <= ROM_CARD_LAST_DMA_CHANNEL) {
        MI_StopDma(dma);
    }
    if (CARDi_TryReadCardDma(romStat)) {
        if (isAsync) {
            return;
        }
        CARD_WaitRomAsync();
        return;
    }
    if (isAsync) {
        CARDi_SetTask(CARDi_ReadRomSyncCore);
        return;
    }
    common->mCurTh = OSi_ThreadInfo.mCurrentThread;
    CARDi_ReadRomSyncCore(common);
}

void CARD_Init(void) {
    CARDiCommon *common = &gAccessState;
    if (common->mFlag != 0) {
        return;
    }
    common->mFlag = ACCESS_FLAG_INITIALIZED;
    common->mLen = 0;
    common->mDst = 0;
    common->mSrc = 0;
    common->mDma = -1;
    common->mCallback = 0;
    common->mCallbackArg = 0;
    *(u32 *) gRomBaseOffset = 0;
    CARDi_InitCommon();
    ((CARDRomStat *) (gRomBaseOffset + 0x20))->mFunc = (void (*)(CARDRomStat *)) CARDi_GetRomAccessor();
    CARD_InitPulledOutCallback();
}

s32 CARD_WaitRomAsync(void) {
    return CARDi_WaitAsync();
}

s32 CARDi_GetRomAccessor(void) {
    return (s32) CARDi_ReadCard;
}
