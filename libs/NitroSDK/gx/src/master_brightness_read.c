#include "master_brightness_read.h"

s32 GetMasterBrightnessValue(vu16 *brightnessReg) {
    s32 modeBits = (u16) (*brightnessReg & 0xc000);
    if (modeBits == 0) {
        return 0;
    }
    if (modeBits == 0x4000) {
        return *brightnessReg & 0x1f;
    }
    if (modeBits == 0x8000) {
        return -(*brightnessReg & 0x1f);
    }
    return 0;
}
