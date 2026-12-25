#include "wireless_library_init_and_messaging.h"

void WmClearFifoRecvFlag(void) {
    if ((SYSTEM_WORK_PTR->mWmCallbackControl & 1) != 0) {
        SYSTEM_WORK_PTR->mWmCallbackControl &= ~1;
    }
}
