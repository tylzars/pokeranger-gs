#include "ov027/code_020d0d58.h"
#include "wvr_terminate.h"
#include "Commu/Wireless/WvrStartUp.h"

void TerminateWvr(void) {
    WVR_TerminateAsync((s32(*)()) TerminateWvrCallback, 0);
}
