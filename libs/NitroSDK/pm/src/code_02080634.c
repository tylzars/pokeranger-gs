#include "code_02080634.h"

// Puts info first in *listp.
void PMi_PrependList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info) {
    if (listp != 0) {
        info->mNext = *listp;
        *listp = info;
    }
}
