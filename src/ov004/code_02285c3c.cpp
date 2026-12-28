#include "ov004/code_02285c3c.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/dispcnt_window.h"
#include "ov004/application.h"
#include "ov004/code_02285aec.h"
#include "ov004/connect_message.h"
#include "ov004/code_022969a4.h"
#include "ov004/sub_screen_message.h"
#include "gx_inlines.h"

void UpdateValueRecordsNextRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    ReleaseBgTextCanvasOfScreen(0);
    HideSubScreenMessage();
    ClearDispcntBits(1, GX_PLANEMASK_BG0);
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetPrimaryMenuPair(0, 0);
    SetSecondaryMenuPair(0, 1);
    SetUpdateFunction(SetupConnectMessage);
}

void UpdateValueRecordsNextFrames(void) {
    s32 frames;

    frames = gValueRecordsNextFrames + 1;
    gValueRecordsNextFrames = frames;
    if (gValueRecordsNextFrames < 0x78) {
        return;
    }
    SetUpdateFunction(StartValueRecordsNextFadeOut);
}
