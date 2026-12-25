#include "code_02080648.h"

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
