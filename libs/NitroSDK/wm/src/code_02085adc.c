#include "code_02085adc.h"
#include "code_020858dc.h"

s32 WM_StartParent(WirelessMessageCallback callback) {
    return WMi_StartParentEx(callback, 1);
}
