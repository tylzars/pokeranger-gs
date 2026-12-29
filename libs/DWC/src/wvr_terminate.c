#include "command.h"
#include "wvr.h"
#include "Commu/Wireless/WvrStartUp.h"

void TerminateWvr(void) {
    WVR_TerminateAsync((s32(*)()) TerminateWvrCallback, 0);
}
