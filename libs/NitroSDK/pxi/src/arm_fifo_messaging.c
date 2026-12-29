#include "arm_fifo_messaging.h"
#include "interrupt_wait_handlers.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "thread_join_sleep_and_wake.h"
#include "os_interrupt.h"
#include "processor_interrupt_flags_and_halt.h"
#include "System/registers.h"

PXIFifoCallback pxiCallback[PXI_TAG_COUNT];
vu16 pxiInitialized;

void PxiFifoSetup(void) {
    OSIntrMode enabled = OS_DisableInterrupts();
    int timeout;
    u32 remote;
    int count;
    OSSystemWork *systemWork = SYSTEM_WORK_PTR;
    if (pxiInitialized == 0) {
        int i;
        pxiInitialized = 1;
        systemWork->mPxiHandleChecker[0] = 0;
        for (i = 0; i < PXI_TAG_COUNT; i++) {
            pxiCallback[i] = NULL;
        }
        reg_PXI_SUBP_FIFO_CNT =
            IPCFIFOCNT_ENABLE | IPCFIFOCNT_ERROR | IPCFIFOCNT_RECV_NOT_EMPTY_IRQ | IPCFIFOCNT_SEND_CLEAR;
        OS_ResetRequestIrqMask(IRQ_MASK_IPC_RECV_FIFO_NOT_EMPTY);
        OS_SetIrqFunction(IRQ_MASK_IPC_RECV_FIFO_NOT_EMPTY, PXIi_HandlerRecvFifoNotEmpty);
        OS_EnableIrqMask(IRQ_MASK_IPC_RECV_FIFO_NOT_EMPTY);
        // Handshake with the other processor: echo its sync value until it reads 0 after a few rounds.
        count = 0;
        while (1) {
            remote = reg_PXI_SUBPINTF & 0xf;
            reg_PXI_SUBPINTF = remote << 8;
            if (remote == 0 && count > 4) {
                break;
            }
            timeout = 1000;
            if ((reg_PXI_SUBPINTF & 0xf) == remote) {
                while (1) {
                    if (timeout <= 0) {
                        count = 0;
                        break;
                    }
                    timeout--;
                    if ((reg_PXI_SUBPINTF & 0xf) != remote) {
                        break;
                    }
                }
            }
            count++;
        }
    }
    OS_RestoreInterrupts(enabled);
}

// Stores callback for fifotag and sets or clears its bit in the ARM9 handle checker word.
void PXI_SetFifoRecvCallback(int fifotag, PXIFifoCallback callback) {
    OSIntrMode enabled = OS_DisableInterrupts();
    OSSystemWork *systemWork = SYSTEM_WORK_PTR;
    pxiCallback[fifotag] = callback;
    if (callback != NULL) {
        systemWork->mPxiHandleChecker[0] |= 1 << fifotag;
    } else {
        systemWork->mPxiHandleChecker[0] &= ~(1 << fifotag);
    }
    OS_RestoreInterrupts(enabled);
}

// Returns whether the handle checker word of processor proc has the bit of fifotag set.
BOOL PXI_IsCallbackReady(int fifotag, int proc) {
    OSSystemWork *systemWork = SYSTEM_WORK_PTR;
    BOOL ready = TRUE;
    if (!(systemWork->mPxiHandleChecker[proc] & (1 << fifotag))) {
        ready = FALSE;
    }
    return ready;
}

// Packs fifotag (5 bits), err (1 bit) and data (26 bits) into one word and writes it to the send FIFO.
// Returns -1 when the FIFO error flag is set (cleared here), -2 when the send FIFO is full, 0 on success.
int PXI_SendWordByFifo(int fifotag, u32 data, BOOL err) {
    PxiWord message;
    OSIntrMode enabled;
    message.bits.tag = fifotag;
    message.bits.err = err;
    message.bits.data = data;
    if (reg_PXI_SUBP_FIFO_CNT & IPCFIFOCNT_ERROR) {
        reg_PXI_SUBP_FIFO_CNT |= IPCFIFOCNT_ENABLE | IPCFIFOCNT_ERROR;
        return -1;
    }
    enabled = OS_DisableInterrupts();
    if (reg_PXI_SUBP_FIFO_CNT & IPCFIFOCNT_SEND_FULL) {
        OS_RestoreInterrupts(enabled);
        return -2;
    }
    reg_PXI_SEND_FIFO = message.raw;
    OS_RestoreInterrupts(enabled);
    return 0;
}

// Receive interrupt handler: reads words from the receive FIFO until it is empty and calls the callback of each
// word's tag; a word with no callback and err clear is sent back with err set.
void PXIi_HandlerRecvFifoNotEmpty(void) {
    PxiWord message;
    int result;
    OSIntrMode enabled;
    PXIFifoCallback cb;
    while (1) {
        if (reg_PXI_SUBP_FIFO_CNT & IPCFIFOCNT_ERROR) {
            reg_PXI_SUBP_FIFO_CNT |= IPCFIFOCNT_ENABLE | IPCFIFOCNT_ERROR;
            result = -3;
        } else {
            enabled = OS_DisableInterrupts();
            if (reg_PXI_SUBP_FIFO_CNT & IPCFIFOCNT_RECV_EMPTY) {
                OS_RestoreInterrupts(enabled);
                result = -4;
            } else {
                message.raw = reg_PXI_RECV_FIFO;
                OS_RestoreInterrupts(enabled);
                result = 0;
            }
        }
        if (result == -4) {
            return;
        }
        if (result == -3) {
            continue;
        }
        if (message.bits.tag == 0) {
            continue;
        }
        cb = pxiCallback[message.bits.tag];
        if (cb != NULL) {
            cb(message.bits.tag, message.bits.data, message.bits.err);
            continue;
        }
        if (message.bits.err) {
            continue;
        }
        message.bits.err = 1;
        if (reg_PXI_SUBP_FIFO_CNT & IPCFIFOCNT_ERROR) {
            reg_PXI_SUBP_FIFO_CNT |= IPCFIFOCNT_ENABLE | IPCFIFOCNT_ERROR;
            continue;
        }
        enabled = OS_DisableInterrupts();
        if (reg_PXI_SUBP_FIFO_CNT & IPCFIFOCNT_SEND_FULL) {
            OS_RestoreInterrupts(enabled);
            continue;
        }
        reg_PXI_SEND_FIFO = message.raw;
        OS_RestoreInterrupts(enabled);
    }
}

void FSi_ReleaseCommand(FSFile *file, FSResult result) {
    u32 enabled = OS_DisableInterrupts();
    FSFile *prev = file->mLink.mPrev;
    FSFile *next = file->mLink.mNext;
    if (prev != NULL) {
        prev->mLink.mNext = next;
    }
    if (next != NULL) {
        next->mLink.mPrev = prev;
    }
    file->mLink.mPrev = NULL;
    file->mLink.mNext = NULL;
    file->mStat &= ~FILE_STAT_COMMAND_MASK;
    file->mError = result;
    OS_WakeupThread(&file->mQueue);
    OS_RestoreInterrupts(enabled);
}
