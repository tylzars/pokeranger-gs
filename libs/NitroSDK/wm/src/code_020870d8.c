#include "code_020870d8.h"

u8 *WmGetSharedDataAddress(WMDataSharing *dsInfo, u32 aidBitmap, u8 *receiveBuf, u32 aid);

// Returns the data of station aid in receiveData, or NULL when the station has no data in it.
u8 *WM_GetSharedDataAddress(WMDataSharing *dsInfo, WMDataSet *receiveData, u32 aid) {
    u16 a = receiveData->mUnk_00;
    u16 arrived = receiveData->mUnk_02;
    u32 mask = 1 << aid;
    if (dsInfo == 0) {
        return 0;
    }
    if (receiveData == 0) {
        return 0;
    }
    if (!(a & mask)) {
        return 0;
    }
    if (!(arrived & mask)) {
        return 0;
    }
    return WmGetSharedDataAddress(dsInfo, a, receiveData->mUnk_04, aid);
}
