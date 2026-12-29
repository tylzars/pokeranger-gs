#include "wireless_start.h"
#include "wm_wireless.h"

s32 WM_StartParent(WirelessMessageCallback callback) {
    return WMi_StartParentEx(callback, 1);
}
