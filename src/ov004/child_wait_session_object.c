#include "ov004/edit_keyboard_create.h"
#include "ov004/child_wait_session_object.h"
#include "ov004/application.h"
#include "ov004/child_wait_session.h"
#include "ov004/exp_heap.h"
#include "ov004/messages.h"
#include "ov004/code_02298698.h"
#include "ov004/main_menu.h"
#include "types.h"
#include "code_02087454.h"
#include "mi_memory.h"
#include "code_020792f0.h"

ChildWaitParams gChildWaitParams = {
    "dwc:/move/child.srl", NULL, NULL, "dwc:/move/banner.char", "dwc:/move/banner.plt", 345, 0,
};
ChildWaitSession *gChildWaitSession;

void CreateChildWaitSession(void (*callback)(s32)) {
    ChildWaitParams params;

    gChildWaitSession = AllocZeroedExpHeapBlock(sizeof(ChildWaitSession), 0x20);
    gChildWaitSession->mCallback = callback;
    gChildWaitSession->mEventPending = 0;
    gChildWaitSession->mStopRequested = 0;
    params = gChildWaitParams;
    params.mGameNamep = GetMessageEntry(gMessages, 0);
    params.mGameIntroductionp = GetMessageEntry(gMessages, 1);
    params.mHandshakeByte = GetHandshakeByte();
    InitChildWaitSession(&gChildWaitSession->mSessionView, &params);
    if (StartChildWaitSession() == FALSE) {
        OS_Terminate();
    }
    gChildWaitSession->mStepTask = AddTask(TASK_LIST_MAIN, AdvanceChildWaitSession, NULL, 0x78);
}

void StartChildWaitStop(void) {
    AddTask(TASK_LIST_MAIN, &AdvanceChildWaitStop, NULL, 0x78);
}

void AdvanceChildWaitStop(TaskEntry *task, void *arg) {
    int result;
    result = StopChildWaitSession();
    if (result != 0) {
        gChildWaitSession->mStopRequested = 1;
        RequestTaskRemoval(TASK_LIST_MAIN, task);
    }
}

BOOL IsChildWaitSessionReleased(void) {
    if (gChildWaitSession == NULL) {
        return TRUE;
    }
    return FALSE;
}

void SetChildWaitCallback(void *callback) {
    gChildWaitSession->mCallback = callback;
}

void ConfirmChildWaitUser(void) {
    StartChildWaitDownload();
}

MBUserInfo *GetChildUserBuffer(void) {
    return &gChildWaitSession->mChildUser;
}

static inline void MI_CpuCopy16(const void *source, void *destination, u32 size) {
    MIi_CpuCopy16(source, destination, size);
}

void AdvanceChildWaitSession(TaskEntry *task, void *arg) {
    u8 state;
    u8 changed;

    AdvanceChildWaitState();
    if (gChildWaitSession->mEventPending != 0 && gChildWaitSession->mStopRequested == 0) {
        if (gChildWaitSession->mCallback == NULL) {
            return;
        }
        gChildWaitSession->mCallback(0);
        return;
    }
    GetChildWaitStateChange(&state, &changed);
    switch (state) {
        case CHILD_WAIT_STATE_IDLE:
        case CHILD_WAIT_STATE_WH_START:
        case CHILD_WAIT_STATE_MULTIBOOT_START:
        case CHILD_WAIT_STATE_MULTIBOOT_WAIT:
            break;
        case CHILD_WAIT_STATE_CHILD_JOINED:
            if (changed == 0) {
                return;
            }
            MI_CpuCopy16(GetChildWaitChildUser(), &gChildWaitSession->mChildUser,
                         sizeof(gChildWaitSession->mChildUser));
            if (gChildWaitSession->mCallback == NULL) {
                gChildWaitSession->mEventPending = 1;
                return;
            }
            gChildWaitSession->mCallback(0);
            return;
        case CHILD_WAIT_STATE_CHILD_LEFT:
            if (changed == 0) {
                return;
            }
            if (gChildWaitSession->mCallback == NULL) {
                gChildWaitSession->mEventPending = 1;
                return;
            }
            gChildWaitSession->mCallback(1);
            return;
        case CHILD_WAIT_STATE_END_WH_DONE:
        case CHILD_WAIT_STATE_CLOSE_NO_RESTART_DONE:
            if (changed == 0) {
                return;
            }
            if (gChildWaitSession->mCallback == NULL) {
                gChildWaitSession->mEventPending = 1;
                return;
            }
            gChildWaitSession->mCallback(3);
            return;
        case CHILD_WAIT_STATE_CLOSE_RESTARTABLE_DONE:
        case CHILD_WAIT_STATE_ABORT_DONE:
            if (changed == 0) {
                return;
            }
            if (gChildWaitSession->mCallback == NULL) {
                gChildWaitSession->mEventPending = 1;
                return;
            }
            gChildWaitSession->mCallback(4);
            return;
        case CHILD_WAIT_STATE_FINAL_REPLY_DONE:
            if (changed == 0) {
                return;
            }
            if (gChildWaitSession->mCallback == NULL) {
                gChildWaitSession->mEventPending = 1;
                return;
            }
            gChildWaitSession->mCallback(2);
            return;
        case CHILD_WAIT_STATE_ENDED:
            RequestTaskRemoval(TASK_LIST_MAIN, task);
            FreeExpHeapBlockAndClearPointer(&gChildWaitSession);
            return;
    }
}
