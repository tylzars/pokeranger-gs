#include "types.h"
#include "ov027/code_020d00c0_ov027.h"
#include "code_020d0d4c.h"
#include "code_02085380.h"
#include "cache_flush_and_invalidate.h"

s32 OS_Terminate();
s32 WM_StartScan();
s32 func_ov027_020d05b0(void);

#pragma push
#pragma optimization_level 2
#pragma opt_common_subs off
#pragma opt_dead_assignments off
#pragma opt_propagation off
u8 data_ov027_020ea988[31] = "not my parent ggid (%d != %d)\n";

s32 func_ov027_020d0234(void) {
    u16 v1;
    s32 v2;
    s32 i;

    if (data_ov027_020eac80.mBeaconDownload->mState != 2) {
        OS_Terminate();
        {
            u8 z = 0;
            if (z) {
                v2 = (u32) v2;
            }
        }
    }
    v1 = WM_GetAllowedChannel();
    if (v1 == 0x8000) {
        func_ov027_020d0140(3);
        return 0;
    }
    if (v1 == 0) {
        func_ov027_020d0140(0x16);
        return 0;
    }
    if (data_ov027_020eac80.mBeaconDownload->mChannelCursor >= 0x10) {
        v2 = data_ov027_020eac80.mBeaconDownload->mChannelCursor - 0x10;
        for (i = 0; i < 13; i++) {
            v2 = (v2 + 1) % 13;
            if (v1 & (1 << v2)) {
                break;
            }
        }
        data_ov027_020eac80.mBeaconDownload->mChannelCursor = v2 + 0x10;
        data_ov027_020eac80.mBeaconDownload->mScanParam.mChannel = v2 + 1;
    } else {
        data_ov027_020eac80.mBeaconDownload->mScanParam.mChannel = data_ov027_020eac80.mBeaconDownload->mChannelCursor;
    }
    data_ov027_020eac80.mBeaconDownload->mScanParam.mMaxChannelTime = 0xdc;
    data_ov027_020eac80.mBeaconDownload->mScanParam.mScanBuf = data_ov027_020eac80.mBeaconDownload->mBeaconBuffer;
    if (data_ov027_020eac80.mBeaconDownload->mReceiveState == 3) {
        s32 j;

        for (j = 0; j < 6; j++) {
            data_ov027_020eac80.mBeaconDownload->mScanParam.mBssid[j] = data_ov027_020eac80.mBeaconDownload->mParentMacAddress[j];
        }
    }
    v2 = WM_StartScan(func_ov027_020d03ac, &data_ov027_020eac80.mBeaconDownload->mScanParam);
    if (v2 == 2) {
        return 1;
    }
    func_ov027_020d0140(v2);
    return 0;
}
#pragma pop

void func_ov027_020d03ac(struct WirelessMessage *a0) {
    s32 v1;
    s32 v2;

    if (a0->mResultCode != 0) {
        func_ov027_020d0140(a0->mResultCode);
        func_ov027_020d00c0(9);
        if (data_ov027_020eac80.mBeaconDownload->mEventCallback != 0) {
            data_ov027_020eac80.mBeaconDownload->mEventCallback(4);
        }
        return;
    }
    if (data_ov027_020eac80.mBeaconDownload->mState != 2) {
        if (func_ov027_020d05b0() != 0) {
            return;
        }
        func_ov027_020d00c0(9);
        if (data_ov027_020eac80.mBeaconDownload->mEventCallback != 0) {
            data_ov027_020eac80.mBeaconDownload->mEventCallback(4);
        }
        return;
    }
    switch (a0->mUnk_08_h[0]) {
        case 3:
            return;
        case 4:
            data_ov027_020eac80.mBeaconDownload->mLinkLevel = 0;
            break;
        case 5:
            DC_InvalidateRange(data_ov027_020eac80.mBeaconDownload->mBeaconBuffer, 0xc0);
            v1 = func_ov027_020d0d4c();
            if (a0->mGameInfoLength < 8 || a0->mGameInfo.mGgid != v1) {
                if (data_ov027_020eac80.mLog != 0) {
                    data_ov027_020eac80.mLog(data_ov027_020ea988, a0->mGameInfo.mGgid, v1);
                }
                break;
            }
            data_ov027_020eac80.mBeaconDownload->mLinkLevel = a0->mLinkLevel;
            if (data_ov027_020eac80.mBeaconDownload->mReceiveState == 2) {
                func_ov027_020d093c(&a0->mGameInfo.mUserGameInfo);
                for (v2 = 0; v2 < 6; v2++) {
                    data_ov027_020eac80.mBeaconDownload->mParentMacAddress[v2] = a0->mMacAddress[v2];
                }
                data_ov027_020eac80.mBeaconDownload->mChannelCursor -= 0xf;
                if (data_ov027_020eac80.mBeaconDownload->mEventCallback != 0) {
                    data_ov027_020eac80.mBeaconDownload->mEventCallback(1);
                }
            }
            if (func_ov027_020d0a0c(&a0->mGameInfo.mUserGameInfo) != 0) {
                data_ov027_020eac80.mBeaconDownload->mReceiveState = 4;
                return;
            }
            break;
    }
    if (func_ov027_020d0234() != 0) {
        return;
    }
    func_ov027_020d00c0(9);
    if (data_ov027_020eac80.mBeaconDownload->mEventCallback != 0) {
        data_ov027_020eac80.mBeaconDownload->mEventCallback(4);
    }
}

s32 WM_EndScan();

s32 func_ov027_020d05b0(void) {
    s32 v1;

    v1 = WM_EndScan(func_ov027_020d05d8);
    if (v1 == 2) {
        return 1;
    }
    func_ov027_020d0140(v1);
    return 0;
}

void func_ov027_020d05d8(struct WirelessMessage *a0) {
    if (a0->mResultCode != 0) {
        func_ov027_020d0140(a0->mResultCode);
        return;
    }
    func_ov027_020d00c0(1);
}
