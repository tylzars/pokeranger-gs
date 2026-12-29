#include "wvr_start.h"
#include "low_entropy_data_and_halt.h"
#include "Commu/Wireless/WvrStartUp.h"
#include "link_work_create.h"
#include "graphics_hardware_startup.h"

void StartWvr(void) {
    gLinkState.mWvrState = LINK_WVR_STARTING;
    if (WVR_StartUpAsync(VRAM_BANK_C, (s32(*)()) StartWvrCallback, 0) != 1) {
        OS_Terminate();
    }
}

s32 IsWvrStarted(void) {
    return gLinkState.mWvrState == LINK_WVR_STARTED;
}
