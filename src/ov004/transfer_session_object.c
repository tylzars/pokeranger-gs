#include "ov004/transfer_session_object.h"
#include "ov004/application.h"
#include "ov004/transfer_session.h"
#include "ov004/exp_heap.h"
#include "ov004/tasks.h"
#include "ov004/main_start_quit.h"
#include "mi_memory.h"
#include "low_entropy_data_and_halt.h"
#include "ov004/wifi_messages.h"

TransferParams gTransferParams = {
    "dwc:/move/child.srl", NULL, NULL, "dwc:/move/banner.char", "dwc:/move/banner.plt", 345, 0,
};
TransferSession *gTransferSession;

void CreateTransferSession(void (*callback)(s32)) {
    TransferParams params;

    gTransferSession = AllocZeroedExpHeapBlock(sizeof(TransferSession), 0x20);
    gTransferSession->mCallback = callback;
    gTransferSession->mEventPending = 0;
    gTransferSession->mStopRequested = 0;
    params = gTransferParams;
    params.mGameNamep = GetMessageEntry(gMessages, WIFI_MSG_GAME_NAME);
    params.mGameIntroductionp = GetMessageEntry(gMessages, WIFI_MSG_GAME_INTRODUCTION);
    params.mHandshakeByte = GetHandshakeByte();
    InitTransferSession(&gTransferSession->mSessionView, &params);
    if (StartTransferSession() == FALSE) {
        OS_Terminate();
    }
    gTransferSession->mStepTask = AddTask(TASK_LIST_MAIN, AdvanceTransferSession, NULL, 0x78);
}

void StartTransferStop(void) {
    AddTask(TASK_LIST_MAIN, &AdvanceTransferStop, NULL, 0x78);
}

void AdvanceTransferStop(TaskEntry *task, void *arg) {
    int result;
    result = StopTransferSession();
    if (result != 0) {
        gTransferSession->mStopRequested = 1;
        RequestTaskRemoval(TASK_LIST_MAIN, task);
    }
}

BOOL IsTransferSessionReleased(void) {
    if (gTransferSession == NULL) {
        return TRUE;
    }
    return FALSE;
}

void SetTransferCallback(void *callback) {
    gTransferSession->mCallback = callback;
}

void ConfirmTransferUser(void) {
    StartTransferDownload();
}

MBUserInfo *GetChildUserBuffer(void) {
    return &gTransferSession->mChildUser;
}

static inline void MI_CpuCopy16(const void *source, void *destination, u32 size) {
    MIi_CpuCopy16(source, destination, size);
}

void AdvanceTransferSession(TaskEntry *task, void *arg) {
    u8 state;
    u8 changed;

    AdvanceTransferState();
    if (gTransferSession->mEventPending != 0 && gTransferSession->mStopRequested == 0) {
        if (gTransferSession->mCallback == NULL) {
            return;
        }
        gTransferSession->mCallback(0);
        return;
    }
    GetTransferStateChange(&state, &changed);
    switch (state) {
        case TRANSFER_STATE_IDLE:
        case TRANSFER_STATE_WH_START:
        case TRANSFER_STATE_MULTIBOOT_START:
        case TRANSFER_STATE_MULTIBOOT_WAIT:
            break;
        case TRANSFER_STATE_CHILD_JOINED:
            if (changed == 0) {
                return;
            }
            MI_CpuCopy16(GetTransferChildUser(), &gTransferSession->mChildUser, sizeof(gTransferSession->mChildUser));
            if (gTransferSession->mCallback == NULL) {
                gTransferSession->mEventPending = 1;
                return;
            }
            gTransferSession->mCallback(0);
            return;
        case TRANSFER_STATE_CHILD_LEFT:
            if (changed == 0) {
                return;
            }
            if (gTransferSession->mCallback == NULL) {
                gTransferSession->mEventPending = 1;
                return;
            }
            gTransferSession->mCallback(1);
            return;
        case TRANSFER_STATE_END_WH_DONE:
        case TRANSFER_STATE_CLOSE_NO_RESTART_DONE:
            if (changed == 0) {
                return;
            }
            if (gTransferSession->mCallback == NULL) {
                gTransferSession->mEventPending = 1;
                return;
            }
            gTransferSession->mCallback(3);
            return;
        case TRANSFER_STATE_CLOSE_RESTARTABLE_DONE:
        case TRANSFER_STATE_ABORT_DONE:
            if (changed == 0) {
                return;
            }
            if (gTransferSession->mCallback == NULL) {
                gTransferSession->mEventPending = 1;
                return;
            }
            gTransferSession->mCallback(4);
            return;
        case TRANSFER_STATE_FINAL_REPLY_DONE:
            if (changed == 0) {
                return;
            }
            if (gTransferSession->mCallback == NULL) {
                gTransferSession->mEventPending = 1;
                return;
            }
            gTransferSession->mCallback(2);
            return;
        case TRANSFER_STATE_ENDED:
            RequestTaskRemoval(TASK_LIST_MAIN, task);
            FreeExpHeapBlockAndClearPointer(&gTransferSession);
            return;
    }
}
