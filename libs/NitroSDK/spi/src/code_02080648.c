#include "code_02080648.h"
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
    s32 v1;
    PMSleepCallbackInfo *v2;
    PMSleepCallbackInfo *v3;
    PMSleepCallbackInfo *v4;

    if (!listp) {
        return;
    }
    v1 = OS_DisableInterrupts();
    v2 = *listp;
    v3 = v2;
    if (v2) {
        while (v2) {
            if (v2 == info) {
                v4 = v2->mNext;
                if (v2 == v3) {
                    *listp = v4;
                } else {
                    v3->mNext = v4;
                }
                break;
            }
            v3 = v2;
            v2 = v2->mNext;
        }
    }
    OS_RestoreInterrupts(v1);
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
