#include "types.h"
#include "ov027/code_020d00c0_ov027.h"
#include "code_02085380.h"
#include "cache_flush_and_invalidate.h"
#include "code_020792f0.h"
#include "code_02085aec.h"
#include "code_02085d68.h"
#include "code_020d00c0.h"
#include "code_020d0234.h"
#include "code_020d0848.h"
#include "code_020d0d4c.h"

#pragma push
#pragma optimization_level 2
#pragma opt_common_subs off
#pragma opt_dead_assignments off
#pragma opt_propagation off
u8 gParentGgidMismatchFormat[31] = "not my parent ggid (%d != %d)\n";

s32 StartBeaconScan(void) {
    u16 allowed;
    s32 channelOrResult;
    s32 i;

    if (gBeaconDownloadControl.mBeaconDownload->mState != 2) {
        OS_Terminate();
        {
            u8 z = 0;
            if (z) {
                channelOrResult = (u32) channelOrResult;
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
    if (gBeaconDownloadControl.mBeaconDownload->mChannelCursor >= 0x10) {
        channelOrResult = gBeaconDownloadControl.mBeaconDownload->mChannelCursor - 0x10;
        for (i = 0; i < 13; i++) {
            channelOrResult = (channelOrResult + 1) % 13;
            if (allowed & (1 << channelOrResult)) {
                break;
            }
        }
        gBeaconDownloadControl.mBeaconDownload->mChannelCursor = channelOrResult + 0x10;
        gBeaconDownloadControl.mBeaconDownload->mScanParam.mChannel = channelOrResult + 1;
    } else {
        gBeaconDownloadControl.mBeaconDownload->mScanParam.mChannel =
            gBeaconDownloadControl.mBeaconDownload->mChannelCursor;
    }
    gBeaconDownloadControl.mBeaconDownload->mScanParam.mMaxChannelTime = 0xdc;
    gBeaconDownloadControl.mBeaconDownload->mScanParam.mScanBuf = gBeaconDownloadControl.mBeaconDownload->mBeaconBuffer;
    if (gBeaconDownloadControl.mBeaconDownload->mReceiveState == 3) {
        s32 j;

        for (j = 0; j < 6; j++) {
            gBeaconDownloadControl.mBeaconDownload->mScanParam.mBssid[j] =
                gBeaconDownloadControl.mBeaconDownload->mParentMacAddress[j];
        }
    }
    channelOrResult = WM_StartScan(ReceiveBeaconScanReply, &gBeaconDownloadControl.mBeaconDownload->mScanParam);
    if (channelOrResult == 2) {
        return 1;
    }
    SetBeaconError(channelOrResult);
    return 0;
}
#pragma pop

void ReceiveBeaconScanReply(struct WirelessMessage *message) {
    s32 ggid;
    s32 i;

    if (message->mResultCode != 0) {
        SetBeaconError(message->mResultCode);
        SetBeaconState(9);
        if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != 0) {
            gBeaconDownloadControl.mBeaconDownload->mEventCallback(4);
        }
        return;
    }
    if (gBeaconDownloadControl.mBeaconDownload->mState != 2) {
        if (StopBeaconScan() != 0) {
            return;
        }
        SetBeaconState(9);
        if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != 0) {
            gBeaconDownloadControl.mBeaconDownload->mEventCallback(4);
        }
        return;
    }
    switch (message->mReplyHalves[0]) {
        case 3:
            return;
        case 4:
            gBeaconDownloadControl.mBeaconDownload->mLinkLevel = 0;
            break;
        case 5:
            DC_InvalidateRange(gBeaconDownloadControl.mBeaconDownload->mBeaconBuffer, 0xc0);
            ggid = GetBeaconGgid();
            if (message->mGameInfoLength < 8 || message->mGameInfo.mGgid != ggid) {
                if (gBeaconDownloadControl.mLog != 0) {
                    gBeaconDownloadControl.mLog(gParentGgidMismatchFormat, message->mGameInfo.mGgid, ggid);
                }
                break;
            }
            gBeaconDownloadControl.mBeaconDownload->mLinkLevel = message->mLinkLevel;
            if (gBeaconDownloadControl.mBeaconDownload->mReceiveState == 2) {
                ResetBeaconDownload(&message->mGameInfo.mUserGameInfo);
                for (i = 0; i < 6; i++) {
                    gBeaconDownloadControl.mBeaconDownload->mParentMacAddress[i] = message->mMacAddress[i];
                }
                gBeaconDownloadControl.mBeaconDownload->mChannelCursor -= 0xf;
                if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != 0) {
                    gBeaconDownloadControl.mBeaconDownload->mEventCallback(1);
                }
            }
            if (StoreBeaconChunk(&message->mGameInfo.mUserGameInfo) != 0) {
                gBeaconDownloadControl.mBeaconDownload->mReceiveState = 4;
                return;
            }
            break;
    }
    if (StartBeaconScan() != 0) {
        return;
    }
    SetBeaconState(9);
    if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != 0) {
        gBeaconDownloadControl.mBeaconDownload->mEventCallback(4);
    }
}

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
