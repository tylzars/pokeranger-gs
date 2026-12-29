#include "power_callback_lists.h"
#include "processor_interrupt_flags_and_halt.h"

// Puts info last in *listp.
void PMi_AppendList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info) {
    PMSleepCallbackInfo *last;
    PMSleepCallbackInfo *next;

    if (listp == 0) {
        return;
    }
    last = *listp;
    if (last == 0) {
        info->mNext = 0;
        *listp = info;
        return;
    }
    next = last->mNext;
    while (next != 0) {
        last = next;
        next = next->mNext;
    }
    info->mNext = next;
    last->mNext = info;
}

void PMi_DeleteList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info) {
    s32 interruptState;
    PMSleepCallbackInfo *node;
    PMSleepCallbackInfo *previous;
    PMSleepCallbackInfo *next;

    if (!listp) {
        return;
    }
    interruptState = OS_DisableInterrupts();
    node = *listp;
    previous = node;
    if (node) {
        while (node) {
            if (node == info) {
                next = node->mNext;
                if (node == previous) {
                    *listp = next;
                } else {
                    previous->mNext = next;
                }
                break;
            }
            previous = node;
            node = node->mNext;
        }
    }
    OS_RestoreInterrupts(interruptState);
}

// Calls PMSleepCallbackInfo.mCallback with mArg for each entry of the list.
void PMi_ExecuteList(PMSleepCallbackInfo *list) {
    if (list == 0) {
        return;
    }
    do {
        list->mCallback(list->mArg);
        list = list->mNext;
    } while (list != 0);
}
