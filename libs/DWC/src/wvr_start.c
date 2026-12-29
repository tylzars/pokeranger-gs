#include "wvr.h"
#include "os.h"
#include "Commu/Wireless/WvrStartUp.h"
#include "link.h"
#include "graphics.h"

void StartWvr(void) {
    gLinkState.mWvrState = LINK_WVR_STARTING;
    if (WVR_StartUpAsync(VRAM_BANK_C, (s32(*)()) StartWvrCallback, 0) != 1) {
        OS_Terminate();
    }
}

s32 IsWvrStarted(void) {
    return gLinkState.mWvrState == LINK_WVR_STARTED;
}
