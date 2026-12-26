#include "code_02083c0c.h"
#include "code_020842e8.h"
#include "code_02076f40.h"
#include "code_02083370.h"
#include "code_020830cc.h"

s32 CARDi_GetRomAccessor(void);
void CARD_InitPulledOutCallback(void);
u8 gRomBaseOffset[0x20];
void CARDi_InitCommon(void);
void MI_StopDma(u32 dmaNo);
void CARDi_SetTask(void (*task)(CARDiCommon *));
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
void CARD_CheckEnabled(void);
OSIntrMode OS_DisableInterrupts(void);
void OS_SleepThread(OSThreadQueue *queue);
CARDRomStat gRomReadState __attribute__((aligned(32)));
void OS_WakeupThreadDirect(OSThread *thread);
void CARDi_CheckPulledOutCore(u32 id);
void OS_WakeupThread(OSThreadQueue *queue);
CARDRomHeader *data_020a9b50 = (CARDRomHeader *) 0x027ffe00;
OSIrqMask OS_ResetRequestIrqMask(OSIrqMask intr);
void OS_SetIrqFunction(OSIrqMask intrBit, void (*function)(void));
void DC_StoreRange(const void *addr, u32 size);
OSIrqMask OS_EnableIrqMask(OSIrqMask intr);
void IC_InvalidateRange(void *address, u32 size);
void DC_InvalidateRange(void *addr, u32 size);
void DC_WaitWriteBufferEmpty(void);
void IC_InvalidateAll(void);
void DC_FlushAll(void);
asm u32 OS_GetDTCMAddress(void);
OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
void MIi_CardDmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);
asm void MI_CpuCopy8(const void *src, void *dest, u32 size);

int CARDi_ReadFromCache(CARDRomStat *romStat) {
    CARDiCommon *common = &gAccessState;
    u32 page = common->mSrc & ~0x1ff;
    if (page == romStat->mPage) {
        u32 off = common->mSrc - page;
        u32 n = 0x200 - off;
        if (n > common->mLen) {
            n = common->mLen;
        }
        MI_CpuCopy8(romStat->mCache + off, common->mDst, n);
        common->mSrc += n;
        common->mDst += n;
        common->mLen -= n;
    }
    return common->mLen != 0;
}

// Waits for the card to be idle, then writes the 8 command bytes of a ROM operation, high byte first.
void CARDi_SetRomOp(u32 cmd1, u32 cmd2) {
    volatile u8 *p;
    while (reg_MI_MCCNT1 & CARD_ROMCNT_BUSY) {
    }
    p = (volatile u8 *) 0x40001a1;
    p[0] = 0xc0;
    p[7] = cmd1 >> 24;
    p[8] = cmd1 >> 16;
    p[9] = cmd1 >> 8;
    p[10] = cmd1;
    p[11] = cmd2 >> 24;
    p[12] = cmd2 >> 16;
    p[13] = cmd2 >> 8;
    p[14] = cmd2;
}

// Starts a DMA of one ROM page into CARDiCommon.mDst and the read command for CARDiCommon.mSrc.
void CARDi_SetCardDma(void) {
    CARDiCommon *common = &gAccessState;
    CARDRomStat *r = &gRomReadState;
    MIi_CardDmaCopy32(common->mDma, (const void *) CARD_ROMDATA_ADDR, common->mDst, 0x200);
    CARDi_SetRomOp((common->mSrc >> 8) | 0xb7000000, common->mSrc << 24);
    reg_MI_MCCNT1 = r->mCtrl;
}

// Card DMA interrupt handler: advances one page, then starts the next page or finishes the transfer.
void CARDi_OnReadCard(void) {
    CARDiCommon *common;
    CARDiCommon *p;
    u32 more;
    MI_StopDma(gAccessState.mDma);
    p = (CARDiCommon *) (u8 *) &gAccessState;
    p->mSrc += 0x200;
    p->mDst += 0x200;
    p->mLen -= 0x200;
    more = p->mLen != 0;
    if (!more) {
        void (*fn)(void *);
        void *callbackArg;
        u32 e;
        OS_DisableIrqMask(CARD_IRQ_MASK);
        OS_ResetRequestIrqMask(CARD_IRQ_MASK);
        common = (CARDiCommon *) (u8 *) &gAccessState;
        CARDi_CheckPulledOutCore(CARDi_ReadRomIDCore());
        common->mCmd->mResult = 0;
        fn = common->mCallback;
        callbackArg = common->mCallbackArg;
        e = OS_DisableInterrupts();
        common->mFlag &= ~(ACCESS_FLAG_BUSY | ACCESS_FLAG_TASK_PENDING | ACCESS_FLAG_STOP_REQUESTED);
        OS_WakeupThread(&common->mBusyQ);
        if (common->mFlag & ACCESS_FLAG_WAKE_WORKER) {
            OS_WakeupThreadDirect(&common->mThread);
        }
        OS_RestoreInterrupts(e);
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
        dmaOk = common->mDma <= 3;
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
        if (((common->mSrc | len) & 0x1ff) == 0) {
            dmaAligned = 1;
        }
    }
    if (dmaAligned && len != 0) {
        ok = 1;
    }
    romStat->mCtrl = (data_020a9b50->mRomCtrl & ~0x7000000) | 0xa1000000;
    if (ok) {
        u32 e;
        e = OS_DisableInterrupts();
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
        OS_RestoreInterrupts(e);
        CARDi_SetCardDma();
    }
    return ok;
}

void CARDi_ReadCard(CARDRomStat *romStat) {
    CARDiCommon *common = &gAccessState;
    u32 t;
    for (;;) {
        u32 page = common->mSrc & ~0x1ff;
        u32 *dst;
        u32 st;
        u32 i;
        u32 n;
        if (page != common->mSrc || ((u32) (dst = common->mDst) & 3) || common->mLen < 0x200) {
            romStat->mPage = page;
            dst = romStat->mCache;
        }
        CARDi_SetRomOp((page >> 8) | 0xb7000000, page << 24);
        i = 0;
        reg_MI_MCCNT1 = romStat->mCtrl;
        n = 0;
        do {
            st = reg_MI_MCCNT1;
            if (st & CARD_ROMCNT_DATA_READY) {
                u32 data = *(vu32 *) CARD_ROMDATA_ADDR;
                if (n < 0x200) {
                    dst[i] = data;
                    n += 4;
                    i++;
                }
            }
        } while (st & CARD_ROMCNT_BUSY);
        if ((u8 *) dst == common->mDst) {
            t = gAccessState.mSrc + 0x200;
            gAccessState.mSrc = t;
            t = (u32) gAccessState.mDst + 0x200;
            gAccessState.mDst = (u8 *) t;
            t = gAccessState.mLen - 0x200;
            gAccessState.mLen = t;
            if (t == 0) {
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
    ctrl = (data_020a9b50->mRomCtrl & ~0x7000000) | 0xa7000000;
    reg_MI_MCCNT1 = ctrl & ~0x1fff;
    while (!(reg_MI_MCCNT1 & CARD_ROMCNT_DATA_READY)) {
    }
    return *(vu32 *) CARD_ROMDATA_ADDR;
}

void CARDi_ReadRomSyncCore(CARDiCommon *taskCommon) {
    CARDiCommon *common;
    CARDRomStat *r = &gRomReadState;
    void (*fn)(void *);
    void *arg;
    u32 e;
    if (CARDi_ReadFromCache(r)) {
        r->mFunc(r);
    }
    common = &gAccessState;
    CARDi_CheckPulledOutCore(CARDi_ReadRomIDCore());
    common->mCmd->mResult = 0;
    fn = common->mCallback;
    arg = common->mCallbackArg;
    e = OS_DisableInterrupts();
    common->mFlag &= ~(ACCESS_FLAG_BUSY | ACCESS_FLAG_TASK_PENDING | ACCESS_FLAG_STOP_REQUESTED);
    OS_WakeupThread(&common->mBusyQ);
    if (common->mFlag & ACCESS_FLAG_WAKE_WORKER) {
        OS_WakeupThreadDirect(&common->mThread);
    }
    OS_RestoreInterrupts(e);
    if (fn) {
        fn(arg);
    }
}

void CARDi_ReadRom(u32 a0, u32 a1, void *a2, u32 a3, void (*a4)(void *), void *a5, int a6) {
    CARDRomStat *r = &gRomReadState;
    CARDiCommon *common = &gAccessState;
    u32 e;
    CARD_CheckEnabled();
    e = OS_DisableInterrupts();
    while (common->mFlag & ACCESS_FLAG_BUSY) {
        OS_SleepThread(&common->mBusyQ);
    }
    common->mFlag |= ACCESS_FLAG_BUSY;
    common->mCallback = a4;
    common->mCallbackArg = a5;
    OS_RestoreInterrupts(e);
    common->mDma = a0;
    common->mDst = a2;
    common->mSrc = a1 + *(u32 *) gRomBaseOffset;
    common->mLen = a3;
    if (a0 <= 3) {
        MI_StopDma(a0);
    }
    if (CARDi_TryReadCardDma(r)) {
        if (a6) {
            return;
        }
        CARD_WaitRomAsync();
        return;
    }
    if (a6) {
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
    common->mFlag = 1;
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
