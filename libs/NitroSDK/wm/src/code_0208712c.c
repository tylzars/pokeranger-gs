#include "code_0208712c.h"

int WM_StartDataSharing(WMDataSharing *dsInfo, u16 port, u16 aidBitmap, u16 dataLength, BOOL doubleMode);
u32 CountSetBits(u32 value);

// Returns the data of station aid in receiveBuf: the data of the stations in aidBitmap that come before it are skipped.
u8 *WmGetSharedDataAddress(WMDataSharing *dsInfo, u32 aidBitmap, u8 *receiveBuf, u32 aid) {
    u32 cnt = CountSetBits(aidBitmap & ((1 << aid) - 1));
    return receiveBuf + dsInfo->mUnk_810 * cnt;
}

// Starts key sharing on port: data sharing of 2 bytes per station for all stations in double mode.
int WM_StartKeySharing(WMDataSharing *buf, u16 port) {
    return WM_StartDataSharing(buf, port, 0xffff, 2, 1);
}
