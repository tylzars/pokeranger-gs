#include "command_handlers_and_sizes.h"
#include "wvr_terminate.h"
#include "Commu/Wireless/WvrStartUp.h"

void TerminateWvr(void) {
    WVR_TerminateAsync((s32(*)()) TerminateWvrCallback, 0);
}
