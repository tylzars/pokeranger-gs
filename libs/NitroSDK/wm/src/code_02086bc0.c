#include "code_02086bc0.h"

void WmDataSharingReceiveCallback_Parent(WMInd *m);
void WmDataSharingReceiveCallback_Child(WMInd *m);
u16 WM_GetAID(void);
WMArm9Buf *func_02084ab0(void);

// Send result callback of the data sharing sends: records the sequence number on success and the retry or error state
// otherwise.
void WmDataSharingSetDataCallback(Unk02086bc0 *callback) {
    WMArm9Buf *work = func_02084ab0();
    WMCallback cb = work->indCb[callback->mUnk_0a];
    WMDataSharing *share = work->indArg[callback->mUnk_0a];
    u16 aid;
    if (cb != WmDataSharingReceiveCallback_Parent && cb != WmDataSharingReceiveCallback_Child) {
        return;
    }
    if (share == 0) {
        return;
    }
    if (share != callback->mUnk_20) {
        return;
    }
    aid = WM_GetAID();
    if (callback->mUnk_02 == 0) {
        if (aid != 0) {
            return;
        }
        share->mUnk_800[share->mUnk_80a] = callback->mUnk_1a >> 1;
        share->mUnk_80a = (share->mUnk_80a + 1) & 3;
        return;
    }
    if (callback->mUnk_02 == 10) {
        if (aid != 0) {
            share->mUnk_80a = (share->mUnk_80a + 3) & 3;
        }
        share->mUnk_81c = 4;
        return;
    }
    share->mUnk_81c = 5;
}
