#include "code_02086830.h"

int WM_SetPortCallback(u32 port, WMCallback callback, void *arg);

// Ends data sharing and removes the port callback; returns 3 when dsInfo is not running data sharing.
int WM_EndDataSharing(WMDataSharing *dsInfo) {
    if (dsInfo == 0) {
        return 6;
    }
    if (dsInfo->mUnk_80e == 0) {
        return 3;
    }
    WM_SetPortCallback(dsInfo->mUnk_816, 0, 0);
    dsInfo->mUnk_80e = 0;
    dsInfo->mUnk_81c = 0;
    return 0;
}
