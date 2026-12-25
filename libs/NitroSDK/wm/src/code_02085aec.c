#include "code_02085aec.h"

int WMi_SendCommand(u32 id, u16 paramNum, ...);
void WMi_SetCallbackTable(u32 id, WMCallback callback);
int WMi_CheckStateEx(int paramNum, ...);

// Ends the parent (command 9). Needs state 7.
int WM_EndParent(WMCallback callback) {
    int result = WMi_CheckStateEx(1, 7);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(9, callback);
    result = WMi_SendCommand(9, 0);
    if (result == 0) {
        result = 2;
    }
    return result;
}
