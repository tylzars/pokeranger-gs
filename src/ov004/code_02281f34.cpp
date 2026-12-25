#include "ov004/edit_keyboard_create.h"
#include "ov004/code_02281f34.h"
#include "ov004/child_wait_session_object.h"
#include "ov004/code_02281d94_ov004.h"
#include "ov004/child_wait_session.h"
#include "ov004/code_02294d34.h"
#include "ov004/code_022951f8.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "types.h"
#include "mi_memory.h"

ChildWaitSession *gChildWaitSession;

void func_ov004_02281f34(TaskEntry *a0, void *a1) {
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
                void *v4 = func_ov004_022951f8();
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
            ((s32(*)(...)) func_ov004_0229895c)(0, a0);
            FreeExpHeapBlockAndClearPointer(&gChildWaitSession);
            return;
    }
}
