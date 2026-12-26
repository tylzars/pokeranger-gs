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

void PMi_DeleteList(struct Unk02080694B **a0, struct Unk02080694B *a1) {
    s32 v1;
    struct Unk02080694B *v2;
    struct Unk02080694B *v3;
    struct Unk02080694B *v4;

    if (!a0) {
        return;
    }
    v1 = OS_DisableInterrupts();
    v2 = *a0;
    v3 = v2;
    if (v2) {
        while (v2) {
            if (v2 == a1) {
                v4 = v2->mUnk_08;
                if (v2 == v3) {
                    *a0 = v4;
                } else {
                    v3->mUnk_08 = v4;
                }
                break;
            }
            v3 = v2;
            v2 = v2->mUnk_08;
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
