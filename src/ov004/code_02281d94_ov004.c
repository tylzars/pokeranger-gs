#include "ov004/code_02281d94_ov004.h"
#include "code_020792f0.h"
#include "ov004/child_wait_session.h"
#include "ov004/messages.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_02297538.h"
#include "ov004/code_02298698.h"
#include "types.h"
#include "ov004/code_0227e120.h"
#include "mi_memory.h"

void CreateChildWaitSession(void (*a0)(s32)) {
    gChildWaitSession = (ChildWaitSession *) AllocZeroedExpHeapBlock(0x1e2a4, 0x20);
    gChildWaitSession->mCallback = a0;
    gChildWaitSession->mEventPending = 0;
    gChildWaitSession->mStopRequested = 0;
    {
        ChildWaitParams b0 = {
            "dwc:/move/child.srl", 0, 0, "dwc:/move/banner.char", "dwc:/move/banner.plt", 345, 0,
        };
        b0.mGameNamep = GetMessageEntry(gMessages, 0);
        b0.mGameIntroductionp = GetMessageEntry(gMessages, 1);
        b0.mHandshakeByte = GetHandshakeByte();
        InitChildWaitSession(&gChildWaitSession->mSessionView, &b0);
        if (StartChildWaitSession() == 0) {
            OS_Terminate();
        }
        gChildWaitSession->mStepTask = AddTask(0, AdvanceChildWaitSession, NULL, 0x78);
    }
}

ChildWaitSession *gChildWaitSession;

TaskEntry *AddTask(u32 a0, TaskCallback a1, void *a2, u32 a3);
void RequestTaskRemoval(u32 a0, TaskEntry *a1);

extern ChildWaitSession *gChildWaitSession;
BOOL StopChildWaitSession(void);

void StartChildWaitStop(void) {
    AddTask(0, AdvanceChildWaitStop, NULL, 0x78);
}

void AdvanceChildWaitStop(TaskEntry *task, void *arg) {
    int result;
    result = StopChildWaitSession();
    if (result != 0) {
        gChildWaitSession->mStopRequested = 1;
        RequestTaskRemoval(0, task);
    }
}

BOOL IsChildWaitSessionReleased(void) {
    if (gChildWaitSession == NULL) {
        return 1;
    }
    return 0;
}

void SetChildWaitCallback(void *callback) {
    gChildWaitSession->mCallback = callback;
}

void ConfirmChildWaitUser(void) {
    StartChildWaitDownload();
}

extern ChildWaitSession *gChildWaitSession;

u8 *GetChildUserBuffer(void) {
    return gChildWaitSession->mChildUser;
}

ChildWaitSession *gChildWaitSession;

void AdvanceChildWaitSession(TaskEntry *a0, void *a1) {
    u8 v1;
    u8 v2;

    AdvanceChildWaitState();
    if (gChildWaitSession->mEventPending != 0 && gChildWaitSession->mStopRequested == 0) {
        if (gChildWaitSession->mCallback == 0) {
            return;
        }
        gChildWaitSession->mCallback(0);
        return;
    }
    GetChildWaitStateChange(&v1, &v2);
    switch (v1) {
        case CHILD_WAIT_STATE_IDLE:
        case CHILD_WAIT_STATE_WH_START:
        case CHILD_WAIT_STATE_MULTIBOOT_START:
        case CHILD_WAIT_STATE_MULTIBOOT_WAIT:
            break;
        case CHILD_WAIT_STATE_CHILD_JOINED:
            if (v2 == 0) {
                return;
            }
            {
                u8 *v3 = gChildWaitSession->mChildUser;
                void *v4 = GetChildWaitChildUser();
                MIi_CpuCopy16(v4, v3, 0x16);
            }
            if (gChildWaitSession->mCallback == 0) {
                gChildWaitSession->mEventPending = 1;
                return;
            }
            gChildWaitSession->mCallback(0);
            return;
        case CHILD_WAIT_STATE_CHILD_LEFT:
            if (v2 == 0) {
                return;
            }
            if (gChildWaitSession->mCallback == 0) {
                gChildWaitSession->mEventPending = 1;
                return;
            }
            gChildWaitSession->mCallback(1);
            return;
        case CHILD_WAIT_STATE_END_WH_DONE:
        case CHILD_WAIT_STATE_CLOSE_NO_RESTART_DONE:
            if (v2 == 0) {
                return;
            }
            if (gChildWaitSession->mCallback == 0) {
                gChildWaitSession->mEventPending = 1;
                return;
            }
            gChildWaitSession->mCallback(3);
            return;
        case CHILD_WAIT_STATE_CLOSE_RESTARTABLE_DONE:
        case CHILD_WAIT_STATE_ABORT_DONE:
            if (v2 == 0) {
                return;
            }
            if (gChildWaitSession->mCallback == 0) {
                gChildWaitSession->mEventPending = 1;
                return;
            }
            gChildWaitSession->mCallback(4);
            return;
        case CHILD_WAIT_STATE_FINAL_REPLY_DONE:
            if (v2 == 0) {
                return;
            }
            if (gChildWaitSession->mCallback == 0) {
                gChildWaitSession->mEventPending = 1;
                return;
            }
            gChildWaitSession->mCallback(2);
            return;
        case CHILD_WAIT_STATE_ENDED:
            RequestTaskRemoval(0, a0);
            FreeExpHeapBlockAndClearPointer(&gChildWaitSession);
            return;
    }
}
