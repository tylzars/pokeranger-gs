#include "ov027/code_020d00c0_ov027.h"
#include "link_level_and_allowed_channel.h"
#include "cache_flush_and_invalidate.h"
#include "low_entropy_data_and_halt.h"
#include "wireless_end_parent_and_scan.h"
#include "wireless_scan_and_connect.h"
#include "beacon_search_state.h"
#include "beacon_scan.h"
#include "beacon_download.h"
#include "command_table_create.h"
#include "main/code_02049d20.h"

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

    if (gBeaconDownloadControl.mBeaconDownload->mState != WH_SYSSTATE_SCANNING) {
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
        SetBeaconError(WIRELESS_RESULT_BAD_PHASE);
        return 0;
    }
    if (allowed == 0) {
        SetBeaconError(WH_ERRCODE_NO_RADIO);
        return 0;
    }
    if (gBeaconDownloadControl.mBeaconDownload->mChannelCursor >= BEACON_CHANNEL_ROTATING_BASE) {
        channelOrResult = gBeaconDownloadControl.mBeaconDownload->mChannelCursor - BEACON_CHANNEL_ROTATING_BASE;
        for (i = 0; i < 13; i++) {
            channelOrResult = (channelOrResult + 1) % 13;
            if (allowed & (1 << channelOrResult)) {
                break;
            }
        }
        gBeaconDownloadControl.mBeaconDownload->mChannelCursor = channelOrResult + BEACON_CHANNEL_ROTATING_BASE;
        gBeaconDownloadControl.mBeaconDownload->mScanParam.mChannel = channelOrResult + 1;
    } else {
        gBeaconDownloadControl.mBeaconDownload->mScanParam.mChannel =
            gBeaconDownloadControl.mBeaconDownload->mChannelCursor;
    }
    gBeaconDownloadControl.mBeaconDownload->mScanParam.mMaxChannelTime = 0xdc;
    gBeaconDownloadControl.mBeaconDownload->mScanParam.mScanBuf = gBeaconDownloadControl.mBeaconDownload->mBeaconBuffer;
    if (gBeaconDownloadControl.mBeaconDownload->mReceiveState == BEACON_RECEIVE_COLLECTING) {
        s32 j;

        for (j = 0; j < 6; j++) {
            gBeaconDownloadControl.mBeaconDownload->mScanParam.mBssid[j] =
                gBeaconDownloadControl.mBeaconDownload->mParentMacAddress[j];
        }
    }
    channelOrResult = WM_StartScan(ReceiveBeaconScanReply, &gBeaconDownloadControl.mBeaconDownload->mScanParam);
    if (channelOrResult == WIRELESS_CALL_QUEUED) {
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
        SetBeaconState(WH_SYSSTATE_ERROR);
        if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != 0) {
            gBeaconDownloadControl.mBeaconDownload->mEventCallback(BEACON_DOWNLOAD_EVENT_FAILED);
        }
        return;
    }
    if (gBeaconDownloadControl.mBeaconDownload->mState != WH_SYSSTATE_SCANNING) {
        if (StopBeaconScan() != 0) {
            return;
        }
        SetBeaconState(WH_SYSSTATE_ERROR);
        if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != 0) {
            gBeaconDownloadControl.mBeaconDownload->mEventCallback(BEACON_DOWNLOAD_EVENT_FAILED);
        }
        return;
    }
    switch (message->mReplyHalves[0]) {
        case WIRELESS_STATE_SEARCH_NO_ACTION:
            return;
        case WIRELESS_STATE_SEARCH_EMPTY:
            gBeaconDownloadControl.mBeaconDownload->mLinkLevel = 0;
            break;
        case WIRELESS_STATE_HOST_SIGHTED:
            DC_InvalidateRange(gBeaconDownloadControl.mBeaconDownload->mBeaconBuffer, 0xc0);
            ggid = GetBeaconGgid();
            if (message->mGameInfoLength < 8 || message->mGameInfo.mGgid != ggid) {
                if (gBeaconDownloadControl.mLog != 0) {
                    gBeaconDownloadControl.mLog(gParentGgidMismatchFormat, message->mGameInfo.mGgid, ggid);
                }
                break;
            }
            gBeaconDownloadControl.mBeaconDownload->mLinkLevel = message->mLinkLevel;
            if (gBeaconDownloadControl.mBeaconDownload->mReceiveState == BEACON_RECEIVE_SEARCHING) {
                ResetBeaconDownload(&message->mGameInfo.mUserGameInfo);
                for (i = 0; i < 6; i++) {
                    gBeaconDownloadControl.mBeaconDownload->mParentMacAddress[i] = message->mMacAddress[i];
                }
                gBeaconDownloadControl.mBeaconDownload->mChannelCursor -= BEACON_CHANNEL_ROTATING_BASE - 1;
                if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != 0) {
                    gBeaconDownloadControl.mBeaconDownload->mEventCallback(BEACON_DOWNLOAD_EVENT_FOUND);
                }
            }
            if (StoreBeaconChunk(&message->mGameInfo.mUserGameInfo) != 0) {
                gBeaconDownloadControl.mBeaconDownload->mReceiveState = BEACON_RECEIVE_COMPLETE;
                return;
            }
            break;
    }
    if (StartBeaconScan() != 0) {
        return;
    }
    SetBeaconState(WH_SYSSTATE_ERROR);
    if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != 0) {
        gBeaconDownloadControl.mBeaconDownload->mEventCallback(BEACON_DOWNLOAD_EVENT_FAILED);
    }
}

s32 StopBeaconScan(void) {
    s32 result;

    result = WM_EndScan(ReceiveBeaconScanEndReply);
    if (result == WIRELESS_CALL_QUEUED) {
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
    SetBeaconState(WH_SYSSTATE_IDLE);
}
