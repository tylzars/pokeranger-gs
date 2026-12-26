#include "code_020873dc.h"
#include "code_020846d0.h"

WMArm9Buf *GetSystemWork(void);

s32 WM_MeasureChannel(WirelessMessageCallback a, s32 b, s32 c, s32 d, u16 e) {
    MeasureChannelRequest m;
    s32 r;

    GetSystemWork();
    r = WMi_CheckStateEx(1, 2);
    if (r != 0) {
        return r;
    }
    WMi_SetCallbackTable(30, a);
    m.mApiid = 30;
    m.mCcaMode = b;
    m.mEdThreshold = c;
    m.mChannel = d;
    m.mMeasureTime = e;
    r = WMi_SendCommandDirect(&m, 10);
    if (r == 0) {
        r = 2;
    }
    return r;
}
