#include "code_0207331c.h"

s32 GetMasterBrightnessValue(vu16 *a0) {
    s32 v = (u16) (*a0 & 0xc000);
    if (v == 0) {
        return 0;
    }
    if (v == 0x4000) {
        return *a0 & 0x1f;
    }
    if (v == 0x8000) {
        return -(*a0 & 0x1f);
    }
    return 0;
}
