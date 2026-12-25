#include "code_020865dc.h"
#include "code_02079c48.h"
#include "code_02084ac0.h"
#include "code_02085048.h"
#include "code_02086bc0.h"
#include "code_02086c98.h"
#include "code_0208cacc.h"
#include "wm_api.h"

int WM_SetMPDataToPortEx(WMCallback callback, void *arg, void *sendData, u16 size, u16 x, u16 port, u16 prio);

// Starts sharing dataLength bytes per station on port between the stations in aidBitmap, using dsInfo as the work area.
// The parent sends the first data sets itself; a child waits for them.
int WM_StartDataSharing(WMDataSharing *dsInfo, u16 port, u16 aidBitmap, u16 dataLength, BOOL doubleMode) {
    int i;
    u32 cnt;
    u8 *cur;
    u32 bm = 1;
    u32 aid;
    int k;
    int r = WMi_CheckStateEx(2, 9, 10);
    if (r != 0) {
        return r;
    }
    if (dsInfo == 0) {
        return 6;
    }
    if (port >= 0x10) {
        return 6;
    }
    if (aidBitmap == 0) {
        return 6;
    }
    aid = WM_GetAID();
    if (aid == 0) {
        bm = WM_GetConnectedAIDs();
    }
    MIi_CpuClearFast(0, dsInfo, 0x820);
    dsInfo->mUnk_808 = 0;
    dsInfo->mUnk_80a = 0;
    dsInfo->mUnk_80c = 0;
    dsInfo->mUnk_810 = dataLength;
    dsInfo->mUnk_816 = port;
    dsInfo->mUnk_80e = 0;
    dsInfo->mUnk_818 = doubleMode != 0 ? 1 : 0;
    {
        u16 t = aidBitmap | (1 << aid);
        dsInfo->mUnk_80e = t;
        cnt = CountSetBits(t);
    }
    dsInfo->mUnk_812 = cnt;
    dsInfo->mUnk_814 = dataLength * cnt;
    if (dsInfo->mUnk_814 > 0x1fc) {
        dsInfo->mUnk_80e = 0;
        return 6;
    }
    dsInfo->mUnk_814 = dsInfo->mUnk_814 + 4;
    dsInfo->mUnk_81c = 1;
    if (aid == 0) {
        aid = bm | 1;
        for (i = 0; i < 4; i++) {
            dsInfo->mUnk_000[i].mUnk_00 = dsInfo->mUnk_80e & aid;
        }
        WM_SetPortCallback(port, WmDataSharingReceiveCallback_Parent, dsInfo);
        cur = (u8 *) dsInfo;
        for (k = 0; k < (dsInfo->mUnk_818 == 1 ? 2 : 1); k++) {
            dsInfo->mUnk_808 = (dsInfo->mUnk_808 + 1) & 3;
            r = WM_SetMPDataToPortEx(WmDataSharingSetDataCallback, dsInfo, cur, dsInfo->mUnk_814, dsInfo->mUnk_80e & bm,
                                     dsInfo->mUnk_816, 1);
            if (r == 7) {
                dsInfo->mUnk_800[k] = 0xffff;
                dsInfo->mUnk_80a = (dsInfo->mUnk_80a + 1) & 3;
            } else if (r != 0 && r != 2) {
                dsInfo->mUnk_81c = 5;
                return 1;
            }
            cur += 0x200;
        }
    } else {
        dsInfo->mUnk_80a = 3;
        WM_SetPortCallback(port, WmDataSharingReceiveCallback_Child, dsInfo);
    }
    return 0;
}
