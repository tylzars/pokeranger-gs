#include "code_0207ad04.h"

extern AlarmCallbackInfo sCallbackTable[8];
OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
u32 func_02077c24(void);
extern UnkStruct_020c6920 sCommandFreeList;
int PXI_SendWordByFifo(int fifotag, u32 data, BOOL err);
void OS_SpinWait(u32 n);
void PXI_SetFifoRecvCallback(int fifotag, PXIFifoCallback callback);
BOOL PXI_IsCallbackReady(int fifotag, int proc);
const SNDCommand *SND_RecvCommandReply(u32 flags);
void DC_FlushRange(const void *addr, u32 size);
extern SNDCommand *data_020c6944[9];
extern SNDCommand data_020c6c00[256];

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
    t = sCommandFreeList.mUnk_0c;
    if (t == NULL) {
        sCommandFreeList.mUnk_08 = command;
        sCommandFreeList.mUnk_0c = command;
    } else {
        t->mNext = command;
        sCommandFreeList.mUnk_0c = command;
    }
    command->mNext = NULL;
    OS_RestoreInterrupts(enabled);
}

BOOL SND_FlushCommand(u32 flags) {
    u32 enabled = OS_DisableInterrupts();
    if (sCommandFreeList.mUnk_08 == NULL) {
        OS_RestoreInterrupts(enabled);
        return TRUE;
    }
    if (sCommandFreeList.mUnk_1c >= SND_COMMAND_MAX_IN_FLIGHT) {
        if (!(flags & 1)) {
            OS_RestoreInterrupts(enabled);
            return FALSE;
        }
        do {
            SND_RecvCommandReply(1);
        } while (sCommandFreeList.mUnk_1c >= SND_COMMAND_MAX_IN_FLIGHT);
        if (sCommandFreeList.mUnk_08 == NULL) {
            OS_RestoreInterrupts(enabled);
            return TRUE;
        }
    }
    DC_FlushRange(data_020c6c00, sizeof(data_020c6c00));
    if (PXI_SendWordByFifo(SND_FIFO_TAG, (u32) sCommandFreeList.mUnk_08, FALSE) < 0) {
        if (!(flags & 1)) {
            OS_RestoreInterrupts(enabled);
            return FALSE;
        }
        while (sCommandFreeList.mUnk_1c >= SND_COMMAND_MAX_IN_FLIGHT ||
               PXI_SendWordByFifo(SND_FIFO_TAG, (u32) sCommandFreeList.mUnk_08, FALSE) < 0) {
            OS_RestoreInterrupts(enabled);
            SND_RecvCommandReply(0);
            enabled = OS_DisableInterrupts();
            DC_FlushRange(data_020c6c00, sizeof(data_020c6c00));
            if (sCommandFreeList.mUnk_08 == NULL) {
                OS_RestoreInterrupts(enabled);
                return TRUE;
            }
        }
    }
    data_020c6944[sCommandFreeList.mUnk_18] = sCommandFreeList.mUnk_08;
    sCommandFreeList.mUnk_18++;
    if (sCommandFreeList.mUnk_18 > SND_COMMAND_RING_SIZE - 1) {
        sCommandFreeList.mUnk_18 = 0;
    }
    sCommandFreeList.mUnk_08 = NULL;
    sCommandFreeList.mUnk_0c = NULL;
    sCommandFreeList.mUnk_1c++;
    sCommandFreeList.mUnk_20++;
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
    if (sCommandFreeList.mUnk_08 == NULL) {
        tag = sCommandFreeList.mUnk_04;
    } else {
        tag = sCommandFreeList.mUnk_20;
    }
    OS_RestoreInterrupts(enabled);
    return tag;
}

u32 SND_IsFinishedCommandTag(u32 tag) {
    u32 enabled = OS_DisableInterrupts();
    if (tag > sCommandFreeList.mUnk_04) {
        if ((tag - sCommandFreeList.mUnk_04) < 0x80000000) {
            tag = FALSE;
        } else {
            tag = TRUE;
        }
    } else {
        tag = (sCommandFreeList.mUnk_04 - tag) < 0x80000000 ? TRUE : FALSE;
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
    for (entry = sCommandFreeList.mUnk_00; entry != 0; entry = entry->mNext) {
        count++;
    }
    OS_RestoreInterrupts(enabled);
    return count;
}

u32 SND_CountReservedCommand(void) {
    u32 enabled = OS_DisableInterrupts();
    u32 count = 0;
    SNDCommand *c = sCommandFreeList.mUnk_08;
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
    SNDCommand *cmd = sCommandFreeList.mUnk_00;
    if (cmd == NULL) {
        OS_RestoreInterrupts(enabled);
        return NULL;
    }
    {
        SNDCommand *next = cmd->mNext;
        sCommandFreeList.mUnk_00 = next;
        if (next == NULL) {
            sCommandFreeList.mUnk_10 = NULL;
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

// Clears the handler, argument and id of each of the 8 alarm table entries.
void SND_AlarmInit(void) {
    s32 alarmNo;

    for (alarmNo = 0; alarmNo < 8; alarmNo++) {
        sCallbackTable[alarmNo].mFunc = 0;
        sCallbackTable[alarmNo].mArg = 0;
        sCallbackTable[alarmNo].mId = 0;
    }
}

// Raises the id byte of alarm table entry alarmNo and returns it.
u32 SNDi_IncAlarmId(u32 alarmNo) {
    AlarmCallbackInfo *info;
    u32 id;

    info = &sCallbackTable[alarmNo];
    id = info->mId + 1;
    info->mId = id;
    return id;
}

// Stores handler and arg in the alarm table entry for alarmNo and returns the id byte of that entry after raising it.
u8 SNDi_SetAlarmHandler(int alarmNo, SNDAlarmHandler handler, void *arg) {
    AlarmCallbackInfo *info;

    info = &sCallbackTable[alarmNo];
    info->mFunc = handler;
    info->mArg = arg;
    info->mId++;
    return info->mId;
}

// Calls the handler of the alarm in the low byte of alarmNo when the id byte in the next byte is still the entry's id.
void SNDi_CallAlarmHandler(int alarmNo) {
    AlarmCallbackInfo *info;

    info = &sCallbackTable[alarmNo & 0xff];
    if (((alarmNo >> 8) & 0xff) != info->mId) {
        return;
    }
    if (info->mFunc == 0) {
        return;
    }
    info->mFunc(info->mArg);
}
