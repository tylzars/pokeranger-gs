#include "wireless_start_parent_request.h"
#include "wireless_state_connection_and_data_requests.h"

s32 WM_StartParent(WirelessMessageCallback callback) {
    return WMi_StartParentEx(callback, 1);
}
