#include "code_0207aaf8.h"
#include "code_02068e10.h"
#include "processor_interrupt_flags_and_halt.h"
#include "snd_work.h"
#include "sound_main_init_and_channel_locks.h"
#include "thread_sync_and_console_info.h"

u32 sFinishedTag;
u32 sCurrentTag;
SNDCommand *sCommandFreeListEnd;
SNDCommand *sReserveList;
SNDCommand *sCommandFreeList;
SNDCommand *sReserveListEnd;
s32 sWaitingCommandListQueueRead;
s32 sWaitingCommandListQueueWrite;
s32 sWaitingCommandListCount;
SNDCommand *sWaitingCommandListQueue[9];
SNDSharedWork sSharedWork __attribute__((aligned(32)));
SNDCommand sCommandArray[256] __attribute__((aligned(32)));

void func_0207aaf8(void) {
    OS_LockMutex(&sSndMutex);
}

void func_0207ab0c(void) {
    OS_UnlockMutex(&sSndMutex);
}

void SND_CommandInit(void) {
    s32 v1;
    struct Unk0207ad8c *v2;

    InitPXI();
    sCommandFreeList = sCommandArray;
    for (v1 = 0; v1 < 0xff; v1++) {
        sCommandArray[v1].mNext = &sCommandArray[v1 + 1];
    }
    sCommandArray[255].mNext = 0;
    sCommandFreeListEnd = &sCommandArray[255];
    sReserveList = 0;
    sReserveListEnd = 0;
    sWaitingCommandListCount = 0;
    sWaitingCommandListQueueRead = 0;
    sWaitingCommandListQueueWrite = 0;
    sCurrentTag = 1;
    sFinishedTag = 0;
    SNDi_SharedWork = &sSharedWork;
    SNDi_InitSharedWork(&sSharedWork);
    v2 = (struct Unk0207ad8c *) SND_AllocCommand(1);
    if (!v2) {
        return;
    }
    v2->mUnk_04 = 0x1d;
    v2->mUnk_08 = SNDi_SharedWork;
    SND_PushCommand((SNDCommand *) v2);
    SND_FlushCommand(1);
}

const SNDCommand *SND_RecvCommandReply(u32 a0) {
    s32 v1;
    SNDCommand *v4;
    SNDCommand *v5;
    SNDCommand *v6;

    v1 = OS_DisableInterrupts();
    if ((a0 & 1) != 0) {
        while (sFinishedTag == SNDi_GetFinishedCommandTag()) {
            OS_RestoreInterrupts(v1);
            OS_SpinWait(0x64);
            v1 = OS_DisableInterrupts();
        }
    } else if (sFinishedTag == SNDi_GetFinishedCommandTag()) {
        OS_RestoreInterrupts(v1);
        return (const SNDCommand *) (0);
    }
    v4 = sWaitingCommandListQueue[sWaitingCommandListQueueRead];
    sWaitingCommandListQueueRead++;
    if (sWaitingCommandListQueueRead > 8) {
        sWaitingCommandListQueueRead = 0;
    }
    for (v5 = v4; v5->mNext; v5 = v5->mNext) {
    }
    v6 = sCommandFreeListEnd;
    if (v6) {
        v6->mNext = v4;
    } else {
        sCommandFreeList = v4;
    }
    sCommandFreeListEnd = v5;
    sWaitingCommandListCount = sWaitingCommandListCount - 1;
    sFinishedTag = sFinishedTag + 1;
    OS_RestoreInterrupts(v1);
    return v4;
}
OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
u32 func_02077c24(void);
int PXI_SendWordByFifo(int fifotag, u32 data, BOOL err);
void OS_SpinWait(u32 n);
void PXI_SetFifoRecvCallback(int fifotag, PXIFifoCallback callback);
BOOL PXI_IsCallbackReady(int fifotag, int proc);
const SNDCommand *SND_RecvCommandReply(u32 flags);
void DC_FlushRange(const void *addr, u32 size);

// Returns a record from the free list. When there is none and flags bit 0 is set, it flushes or collects replies until
// one is free; without the bit it returns 0.
SNDCommand *SND_AllocCommand(u32 flags) {
    SNDCommand *allocated;
    if (!IsCommandAvailable()) {
        return NULL;
    }
    allocated = AllocCommand();
    if (allocated != NULL) {
        return allocated;
    }
    if (!(flags & 1)) {
        return NULL;
    }
    if ((int) SND_CountWaitingCommand() > 0) {
        while (SND_RecvCommandReply(0) != NULL) {
        }
        allocated = AllocCommand();
        if (allocated != NULL) {
            return allocated;
        }
    } else {
        SND_FlushCommand(1);
    }
    RequestCommandProc();
    do {
        SND_RecvCommandReply(1);
        allocated = AllocCommand();
    } while (allocated == NULL);
    return allocated;
}

// Appends the record to the list of commands that wait to be sent.
void SND_PushCommand(SNDCommand *command) {
    u32 enabled = OS_DisableInterrupts();
    SNDCommand *t;
    t = sReserveListEnd;
    if (t == NULL) {
        sReserveList = command;
        sReserveListEnd = command;
    } else {
        t->mNext = command;
        sReserveListEnd = command;
    }
    command->mNext = NULL;
    OS_RestoreInterrupts(enabled);
}

BOOL SND_FlushCommand(u32 flags) {
    u32 enabled = OS_DisableInterrupts();
    if (sReserveList == NULL) {
        OS_RestoreInterrupts(enabled);
        return TRUE;
    }
    if (sWaitingCommandListCount >= SND_COMMAND_MAX_IN_FLIGHT) {
        if (!(flags & 1)) {
            OS_RestoreInterrupts(enabled);
            return FALSE;
        }
        do {
            SND_RecvCommandReply(1);
        } while (sWaitingCommandListCount >= SND_COMMAND_MAX_IN_FLIGHT);
        if (sReserveList == NULL) {
            OS_RestoreInterrupts(enabled);
            return TRUE;
        }
    }
    DC_FlushRange(sCommandArray, sizeof(sCommandArray));
    if (PXI_SendWordByFifo(SND_FIFO_TAG, (u32) sReserveList, FALSE) < 0) {
        if (!(flags & 1)) {
            OS_RestoreInterrupts(enabled);
            return FALSE;
        }
        while (sWaitingCommandListCount >= SND_COMMAND_MAX_IN_FLIGHT ||
               PXI_SendWordByFifo(SND_FIFO_TAG, (u32) sReserveList, FALSE) < 0) {
            OS_RestoreInterrupts(enabled);
            SND_RecvCommandReply(0);
            enabled = OS_DisableInterrupts();
            DC_FlushRange(sCommandArray, sizeof(sCommandArray));
            if (sReserveList == NULL) {
                OS_RestoreInterrupts(enabled);
                return TRUE;
            }
        }
    }
    sWaitingCommandListQueue[sWaitingCommandListQueueWrite] = sReserveList;
    sWaitingCommandListQueueWrite++;
    if (sWaitingCommandListQueueWrite > SND_COMMAND_RING_SIZE - 1) {
        sWaitingCommandListQueueWrite = 0;
    }
    sReserveList = NULL;
    sReserveListEnd = NULL;
    sWaitingCommandListCount++;
    sCurrentTag++;
    OS_RestoreInterrupts(enabled);
    if (flags & 2) {
        RequestCommandProc();
    }
    return TRUE;
}

// Returns once the other processor has finished the commands up to tag.
void SND_WaitForCommandProc(u32 tag) {
    if (SND_IsFinishedCommandTag(tag) != 0) {
        return;
    }
    while (SND_RecvCommandReply(0) != 0) {
    }
    if (SND_IsFinishedCommandTag(tag) != 0) {
        return;
    }
    RequestCommandProc();
    if (SND_IsFinishedCommandTag(tag) != 0) {
        return;
    }
    do {
        SND_RecvCommandReply(1);
    } while (SND_IsFinishedCommandTag(tag) == 0);
}

u32 SND_GetCurrentCommandTag(void) {
    u32 enabled = OS_DisableInterrupts();
    u32 tag;
    if (sReserveList == NULL) {
        tag = sFinishedTag;
    } else {
        tag = sCurrentTag;
    }
    OS_RestoreInterrupts(enabled);
    return tag;
}

u32 SND_IsFinishedCommandTag(u32 tag) {
    u32 enabled = OS_DisableInterrupts();
    if (tag > sFinishedTag) {
        if ((tag - sFinishedTag) < 0x80000000) {
            tag = FALSE;
        } else {
            tag = TRUE;
        }
    } else {
        tag = (sFinishedTag - tag) < 0x80000000 ? TRUE : FALSE;
    }
    OS_RestoreInterrupts(enabled);
    return tag;
}

// Counts the records in the free list.
s32 SND_CountFreeCommand(void) {
    u32 enabled;
    SNDCommand *entry;
    s32 count;

    enabled = OS_DisableInterrupts();
    count = 0;
    for (entry = sCommandFreeList; entry != 0; entry = entry->mNext) {
        count++;
    }
    OS_RestoreInterrupts(enabled);
    return count;
}

u32 SND_CountReservedCommand(void) {
    u32 enabled = OS_DisableInterrupts();
    u32 count = 0;
    SNDCommand *c = sReserveList;
    for (; c != NULL; c = c->mNext) {
        count++;
    }
    OS_RestoreInterrupts(enabled);
    return count;
}

// Counts the records that were sent and not yet taken back.
u32 SND_CountWaitingCommand(void) {
    s32 free;

    free = SND_CountFreeCommand();
    return 0x100 - free - SND_CountReservedCommand();
}

// Runs the alarm handler for data with interrupts off.
void PxiFifoCallback(int tag, u32 data, BOOL err) {
    u32 enabled;

    enabled = OS_DisableInterrupts();
    SNDi_CallAlarmHandler(data);
    OS_RestoreInterrupts(enabled);
}

// Sets the sound FIFO callback and, when the command channel is available, waits until the other side is ready.
void InitPXI(void) {
    PXI_SetFifoRecvCallback(7, PxiFifoCallback);
    if (IsCommandAvailable() == 0) {
        return;
    }
    if (PXI_IsCallbackReady(7, 1) != 0) {
        return;
    }
    do {
        OS_SpinWait(0x64);
    } while (PXI_IsCallbackReady(7, 1) == 0);
}

// Sends the request-command-processing message until the FIFO takes it.
void RequestCommandProc(void) {
    while (PXI_SendWordByFifo(7, 0, 0) < 0) {
    }
}

SNDCommand *AllocCommand(void) {
    u32 enabled = OS_DisableInterrupts();
    SNDCommand *cmd = sCommandFreeList;
    if (cmd == NULL) {
        OS_RestoreInterrupts(enabled);
        return NULL;
    }
    {
        SNDCommand *next = cmd->mNext;
        sCommandFreeList = next;
        if (next == NULL) {
            sCommandFreeListEnd = NULL;
        }
    }
    OS_RestoreInterrupts(enabled);
    return cmd;
}

BOOL IsCommandAvailable(void) {
    u32 v;
    OSIntrMode e;
    if (func_02077c24() == 0) {
        return TRUE;
    }
    e = OS_DisableInterrupts();
    *(vu32 *) 0x4fff200 = 0x10;
    v = *(vu32 *) 0x4fff200;
    OS_RestoreInterrupts(e);
    return v != 0;
}
