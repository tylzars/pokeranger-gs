#include "ov004/code_022965e4.h"
#include "ov004/blend_brightness_fade.h"
#include "types.h"

extern BlendBrightnessFadeSlot *gBlendBrightnessFadeSlots;

u8 IsBlendBrightnessFadeSlotBusy(int screen) {
    BlendBrightnessFadeSlot *slot;
    if (screen == 1) {
        slot = gBlendBrightnessFadeSlots;
    } else {
        slot = gBlendBrightnessFadeSlots + 1;
    }
    return slot->mEnabled;
}
