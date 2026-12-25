#include "code_020806ec.h"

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
