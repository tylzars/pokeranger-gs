#include "code_020d1600.h"
#include "code_020792f0.h"
#include "main/code_020674b8.h"
#include "main/code_02067948.h"
#include "code_020d1530.h"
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
