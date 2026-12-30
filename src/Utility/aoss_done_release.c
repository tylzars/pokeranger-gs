#include "Utility/aoss.h"
#include "Utility/blend_brightness_fade.h"
#include "Utility/application.h"
#include "Utility/connect.h"
#include "Utility/text_canvas.h"
#include "gx.h"

void UpdateAossDoneRelease(void) {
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
    SetScreenArgs(0, 1);
    SetUpdateFunction(SetupConnectMessage);
}

void UpdateAossDoneFrames(void) {
    s32 frames;

    frames = gAossDoneFrames + 1;
    gAossDoneFrames = frames;
    if (gAossDoneFrames < 0x78) {
        return;
    }
    SetUpdateFunction(StartAossDoneFadeOut);
}
