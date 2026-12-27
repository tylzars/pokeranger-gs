#include "types.h"
#include "ov027/code_020d00c0_ov027.h"
#include "code_020d0d4c.h"
#include "code_02085380.h"
#include "cache_flush_and_invalidate.h"

s32 OS_Terminate();
s32 WM_StartScan();

#pragma push
#pragma optimization_level 2
#pragma opt_common_subs off
#pragma opt_dead_assignments off
#pragma opt_propagation off
u8 data_ov027_020ea988[31] = "not my parent ggid (%d != %d)\n";

s32 StartBeaconScan(void) {
    u16 allowed;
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
    allowed = WM_GetAllowedChannel();
    if (allowed == 0x8000) {
        SetBeaconError(3);
        return 0;
    }
    if (allowed == 0) {
        SetBeaconError(0x16);
        return 0;
    }
    if (data_ov027_020eac80.mBeaconDownload->mChannelCursor >= 0x10) {
        v2 = data_ov027_020eac80.mBeaconDownload->mChannelCursor - 0x10;
        for (i = 0; i < 13; i++) {
            v2 = (v2 + 1) % 13;
            if (allowed & (1 << v2)) {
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
    v2 = WM_StartScan(ReceiveBeaconScanReply, &data_ov027_020eac80.mBeaconDownload->mScanParam);
    if (v2 == 2) {
        return 1;
    }
    SetBeaconError(v2);
    return 0;
}
#pragma pop

void ReceiveBeaconScanReply(struct WirelessMessage *message) {
    s32 v1;
    s32 v2;

    if (message->mResultCode != 0) {
        SetBeaconError(message->mResultCode);
        SetBeaconState(9);
        if (data_ov027_020eac80.mBeaconDownload->mEventCallback != 0) {
            data_ov027_020eac80.mBeaconDownload->mEventCallback(4);
        }
        return;
    }
    if (data_ov027_020eac80.mBeaconDownload->mState != 2) {
        if (StopBeaconScan() != 0) {
            return;
        }
        SetBeaconState(9);
        if (data_ov027_020eac80.mBeaconDownload->mEventCallback != 0) {
            data_ov027_020eac80.mBeaconDownload->mEventCallback(4);
        }
        return;
    }
    switch (message->mUnk_08_h[0]) {
        case 3:
            return;
        case 4:
            data_ov027_020eac80.mBeaconDownload->mLinkLevel = 0;
            break;
        case 5:
            DC_InvalidateRange(data_ov027_020eac80.mBeaconDownload->mBeaconBuffer, 0xc0);
            v1 = GetBeaconGgid();
            if (message->mGameInfoLength < 8 || message->mGameInfo.mGgid != v1) {
                if (data_ov027_020eac80.mLog != 0) {
                    data_ov027_020eac80.mLog(data_ov027_020ea988, message->mGameInfo.mGgid, v1);
                }
                break;
            }
            data_ov027_020eac80.mBeaconDownload->mLinkLevel = message->mLinkLevel;
            if (data_ov027_020eac80.mBeaconDownload->mReceiveState == 2) {
                ResetBeaconDownload(&message->mGameInfo.mUserGameInfo);
                for (v2 = 0; v2 < 6; v2++) {
                    data_ov027_020eac80.mBeaconDownload->mParentMacAddress[v2] = message->mMacAddress[v2];
                }
                data_ov027_020eac80.mBeaconDownload->mChannelCursor -= 0xf;
                if (data_ov027_020eac80.mBeaconDownload->mEventCallback != 0) {
                    data_ov027_020eac80.mBeaconDownload->mEventCallback(1);
                }
            }
            if (StoreBeaconChunk(&message->mGameInfo.mUserGameInfo) != 0) {
                data_ov027_020eac80.mBeaconDownload->mReceiveState = 4;
                return;
            }
            break;
    }
    if (StartBeaconScan() != 0) {
        return;
    }
    SetBeaconState(9);
    if (data_ov027_020eac80.mBeaconDownload->mEventCallback != 0) {
        data_ov027_020eac80.mBeaconDownload->mEventCallback(4);
    }
}

s32 WM_EndScan();

s32 StopBeaconScan(void) {
    s32 result;

    result = WM_EndScan(ReceiveBeaconScanEndReply);
    if (result == 2) {
        return 1;
    }
    SetBeaconError(result);
    return 0;
}

void ReceiveBeaconScanEndReply(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        SetBeaconError(message->mResultCode);
        return;
    }
    SetBeaconState(1);
}
