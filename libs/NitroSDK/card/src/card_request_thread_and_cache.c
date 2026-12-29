#include "card_request_thread_and_cache.h"
#include "cache_flush_and_invalidate.h"
#include "thread_join_sleep_and_wake.h"
#include "low_entropy_data_and_halt.h"
#include "pxi_library_init.h"
#include "arm_fifo_messaging.h"
#include "card_removal_handling.h"
#include "processor_interrupt_flags_and_halt.h"
#include "card_rom_backup_access.h"

CardPullout gCardPullout;

// Tag 11 callback: when a reply arrives with err not 0, clears the request bit of CARDiCommon.mFlag and wakes
// CARDiCommon.mCurTh.
void CARDi_OnFifoRecv(int tag, u32 data, BOOL err) {
    CARDiCommon *common;
    if (tag != CARD_PXI_TAG) {
        return;
    }
    if (err == 0) {
        return;
    }
    common = (CARDiCommon *) (u8 *) &gAccessState;
    common->mFlag &= ~ACCESS_FLAG_REQUEST_PENDING;
    OS_WakeupThreadDirect(common->mCurTh);
}

// Worker thread: sleeps until CARDiCommon.mFlag has the task bit, then runs CARDiCommon.mTaskFunc.
void CARDi_TaskThread(void *arg) {
    CARDiCommon *common = &gAccessState;
    for (;;) {
        u32 enabled = OS_DisableInterrupts();
        while (!(common->mFlag & ACCESS_FLAG_TASK_PENDING)) {
            OS_SleepThread(NULL);
        }
        OS_RestoreInterrupts(enabled);
        common->mTaskFunc(common);
    }
}

int CARDi_Request(CARDiCommon *common, u32 reqType, int tries) {
    u32 enabled;
    if (!(common->mFlag & ACCESS_FLAG_REQUEST_SETUP_STARTED)) {
        common->mFlag |= ACCESS_FLAG_REQUEST_SETUP_STARTED;
        if (!PXI_IsCallbackReady(CARD_PXI_TAG, 1)) {
            do {
                OS_SpinWait(100);
            } while (!PXI_IsCallbackReady(CARD_PXI_TAG, 1));
        }
        CARDi_Request(common, CARD_REQUEST_INIT, 1);
    }
    DC_FlushRange(common->mCmd, 0x60);
    DC_WaitWriteBufferEmpty();
    for (;;) {
        common->mCommand = reqType;
        common->mFlag |= ACCESS_FLAG_REQUEST_PENDING;
        while (PXI_SendWordByFifo(CARD_PXI_TAG, reqType, 1) < 0) {
        }
        if (reqType == 0) {
            CardCommandArg *commandArg = common->mCmd;
            while (PXI_SendWordByFifo(CARD_PXI_TAG, (u32) commandArg, 1) < 0) {
            }
        }
        enabled = OS_DisableInterrupts();
        while (common->mFlag & ACCESS_FLAG_REQUEST_PENDING) {
            OS_SleepThread(NULL);
        }
        OS_RestoreInterrupts(enabled);
        DC_InvalidateRange(common->mCmd, 0x60);
        if (common->mCmd->mResult != ACCESS_RESULT_AGAIN) {
            break;
        }
        if (--tries <= 0) {
            break;
        }
    }
    return common->mCmd->mResult == ACCESS_RESULT_OK;
}

// Installs CARDi_PulledOutCallback on tag 14 and clears the user callback.
void CARD_InitPulledOutCallback(void) {
    PXI_Init();
    PXI_SetFifoRecvCallback(CARD_PULLOUT_PXI_TAG, CARDi_PulledOutCallback);
    gCardPullout.callback = NULL;
}

// Tag 14 callback: the first pulled-out command sets the pulledOut flag, calls the user callback and ends the program
// when there is none or it returns non-zero. Any other command ends in OS_Terminate.
void CARDi_PulledOutCallback(int tag, u32 data, BOOL err) {
    if ((data & 0x3f) == CARD_PULLOUT_MESSAGE) {
        BOOL terminate;
        if (gCardPullout.pulledOut != 0) {
            return;
        }
        gCardPullout.pulledOut = 1;
        terminate = 1;
        if (gCardPullout.callback != NULL) {
            terminate = gCardPullout.callback();
        }
        if (terminate == 0) {
            return;
        }
        CARD_TerminateForPulledOut();
    } else {
        OS_Terminate();
    }
}
