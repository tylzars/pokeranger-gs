#include "cartridge_init_and_removal_handling.h"
#include "pxi_library_init.h"
#include "arm_fifo_messaging.h"
#include "cartridge_access_and_detection.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "low_entropy_data_and_halt.h"
#include "cache_flush_and_invalidate.h"
#include "shared_lock_init.h"
#include "processor_copy_and_fill_loops.h"

static CTRDGWork sCtrdgWork;
struct CartridgeHeaderCopy gCartridgeHeaderCopy __attribute__((aligned(32)));
CTRDGTaskWork gCtrdgTaskWork;

void CTRDG_Init(void) {
    if (sCtrdgWork.init != 0) {
        return;
    }
    sCtrdgWork.init = 1;
    CTRDGi_InitCommon();
    sCtrdgWork.mPulledOut = 0;
    PXI_Init();
    while (PXI_IsCallbackReady(0xd, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(0xd, CTRDGi_CallbackForInitModuleInfo);
    CTRDGi_InitModuleInfo();
    PXI_SetFifoRecvCallback(0xd, 0);
    PXI_SetFifoRecvCallback(0xd, CTRDGi_PulledOutCallback);
    sCtrdgWork.cb = 0;
    CTRDGi_InitTaskThread(&gCtrdgTaskWork);
    PXI_SetFifoRecvCallback(0x11, ReceiveCtrdgPxiReply);
    CTRDG_Enable(0);
}

void CTRDGi_InitModuleInfo(void) {
    static BOOL isInitialized;
    CTRDGLockByProc procLock;
    CTRDGLockByProc savedAccessCycle;
    OSIrqMask savedIrqMask;
    u16 savedIme;
    u32 currentIme;
    s32 savedMemoryPriority;
    s32 i;
    struct CartridgeHeaderCopy *headerCopy;
    CTRDGModuleInfo *moduleInfo;

    if (isInitialized) {
        return;
    }
    isInitialized = TRUE;
    if (!((*(vu16 *) 0x4000300) & 1)) {
        return;
    }
    savedIrqMask = OS_SetIrqMask(0x40000);
    savedIme = reg_OS_IME;
    reg_OS_IME = 1;
    CTRDGi_LockByProcessor(gCartridgeWork.id, &procLock);
    savedMemoryPriority = (reg_MI_EXMEMCNT & 0x8000) >> 15;
    CTRDGi_ChangeLatestAccessCycle(&savedAccessCycle);
    reg_MI_EXMEMCNT &= ~0x8000;
    DC_InvalidateRange((u8 *) &gCartridgeHeaderCopy + 0x80, 0x40);
    MI_DmaCopy16(1, (const void *) 0x8000080, (u8 *) &gCartridgeHeaderCopy + 0x80, 0x40);
    reg_MI_EXMEMCNT = (reg_MI_EXMEMCNT & ~0x8000) | (savedMemoryPriority << 15);
    CTRDGi_RestoreAccessCycle(&savedAccessCycle);
    CTRDGi_UnlockByProcessor(gCartridgeWork.id, &procLock);
    if (SYSTEM_WORK_PTR->mCartridgeCheckFlags[1] != 0 || SYSTEM_WORK_PTR->mCartridgeCheckFlags[0] == 0) {
        moduleInfo = &SYSTEM_WORK_PTR->mCartridgeModuleInfo;
        headerCopy = &gCartridgeHeaderCopy;
        moduleInfo->mIdHalfword = headerCopy->mModuleId;
        for (i = 0; i < 3; i++) {
            moduleInfo->mExLsiId[i] = headerCopy->mExLsiId[i];
        }
        moduleInfo->mMakerCode = headerCopy->mMakerCode;
        moduleInfo->mIdWord = headerCopy->mGameCode;
        SYSTEM_WORK_PTR->mCartridgeCheckFlags[1] = CTRDG_IsExisting() ? 1 : 0;
        SYSTEM_WORK_PTR->mCartridgeCheckFlags[0] = 1;
    }
    MIi_CpuCopy32((const void *) 0xffff0020, gCartridgeHeaderCopy.mBiosBytes, 0x9c);
    DC_FlushAll();
    CTRDGi_SendtoPxi((((u32) &gCartridgeHeaderCopy - 0x02000000) >> 5) << 6 | 1);
    while (gCartridgeWork.flag != 1) {
        WaitByLoop(1);
    }
    currentIme = reg_OS_IME;
    reg_OS_IME = savedIme;
    OS_SetIrqMask(savedIrqMask);
}

void CTRDGi_CallbackForInitModuleInfo(int tag, u32 data, BOOL err) {
    if ((data & 0x3f) == 1) {
        gCartridgeWork.flag = 1;
        return;
    }
    OS_Terminate();
}

void CTRDGi_PulledOutCallback(int tag, u32 data, BOOL err) {
    if ((data & 0x3f) == 0x11) {
        u32 terminate;
        if (sCtrdgWork.mPulledOut != 0) {
            return;
        }
        terminate = 0;
        if (sCtrdgWork.cb) {
            terminate = sCtrdgWork.cb();
        }
        if (terminate) {
            CTRDG_TerminateForPulledOut();
        }
        sCtrdgWork.mPulledOut = 1;
        return;
    }
    OS_Terminate();
}

void CTRDG_TerminateForPulledOut(void) {
    CTRDGi_SendtoPxi(2);
    OS_Terminate();
}

void ReceiveCtrdgPxiReply(int tag, u32 data, BOOL err) {
    sCtrdgWork.mUnk_00 = 0;
}
