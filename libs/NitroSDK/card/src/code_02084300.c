#include "code_02084300.h"

void func_020793c0(void);
extern CardPullout data_020c8f00;
void CARD_TerminateForPulledOut(void);
void func_0207b828(void);
void PXI_SetFifoRecvCallback(int fifotag, PXIFifoCallback callback);
void DC_FlushRange(const void *addr, u32 size);
void OS_SpinWait(u32 n);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
OSIntrMode OS_DisableInterrupts(void);
int PXI_SendWordByFifo(int fifotag, u32 data, BOOL err);
BOOL PXI_IsCallbackReady(int fifotag, int proc);
void OS_SleepThread(OSThreadQueue *queue);
void DC_InvalidateRange(void *addr, u32 size);
void DC_WaitWriteBufferEmpty(void);
extern CARDiCommon gAccessState;
void OS_WakeupThreadDirect(OSThread *thread);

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
        u32 e = OS_DisableInterrupts();
        while (!(common->mFlag & ACCESS_FLAG_TASK_PENDING)) {
            OS_SleepThread(NULL);
        }
        OS_RestoreInterrupts(e);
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
        CARDi_Request(common, 0, 1);
    }
    DC_FlushRange(common->mCmd, 0x60);
    DC_WaitWriteBufferEmpty();
    for (;;) {
        common->mCommand = reqType;
        common->mFlag |= ACCESS_FLAG_REQUEST_PENDING;
        while (PXI_SendWordByFifo(CARD_PXI_TAG, reqType, 1) < 0) {
        }
        if (reqType == 0) {
            CardCommandArg *a = common->mCmd;
            while (PXI_SendWordByFifo(CARD_PXI_TAG, (u32) a, 1) < 0) {
            }
        }
        enabled = OS_DisableInterrupts();
        while (common->mFlag & ACCESS_FLAG_REQUEST_PENDING) {
            OS_SleepThread(NULL);
        }
        OS_RestoreInterrupts(enabled);
        DC_InvalidateRange(common->mCmd, 0x60);
        if (common->mCmd->mResult != 4) {
            break;
        }
        if (--tries <= 0) {
            break;
        }
    }
    return common->mCmd->mResult == 0;
}

// Installs CARDi_PulledOutCallback on tag 14 and clears the user callback.
void CARD_InitPulledOutCallback(void) {
    func_0207b828();
    PXI_SetFifoRecvCallback(CARD_PULLOUT_PXI_TAG, CARDi_PulledOutCallback);
    data_020c8f00.callback = NULL;
}

// Tag 14 callback: the first pulled-out command sets the pulledOut flag, calls the user callback and ends the program
// when there is none or it returns non-zero. Any other command ends in func_020793c0.
void CARDi_PulledOutCallback(int tag, u32 data, BOOL err) {
    if ((data & 0x3f) == CARD_PULLOUT_MESSAGE) {
        BOOL terminate;
        if (data_020c8f00.pulledOut != 0) {
            return;
        }
        data_020c8f00.pulledOut = 1;
        terminate = 1;
        if (data_020c8f00.callback != NULL) {
            terminate = data_020c8f00.callback();
        }
        if (terminate == 0) {
            return;
        }
        CARD_TerminateForPulledOut();
    } else {
        func_020793c0();
    }
}
