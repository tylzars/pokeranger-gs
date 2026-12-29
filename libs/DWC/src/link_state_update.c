#include "command_handlers_and_sizes.h"
#include "data_send_and_link_state.h"
#include "link_connected_count.h"
#include "shutdown_and_state_queries.h"
#include "link_queries.h"
#include "work_create.h"
#include "channel_decide_and_work_alloc.h"
#include "parent_connect.h"
#include "link_state_update.h"
#include "player_records.h"
#include "link_work_create.h"
#include "link_work_release.h"
#include "session_connection_wait.h"
#include "Commu/Wireless/WhFunctions.h"

void UpdateLinkState(u32 connectedBitmap) {
    s32 sysState;
    struct ConnectionWork *aloneWork;
    struct ConnectionWork *bitmapWork;
    struct ConnectionWork *dropWork;
    struct ConnectionWork *idleWork;
    s32 endState;
    s32 decidedChannel;
    struct ConnectionWork *timerWork;
    s32 timer;
    struct ConnectionWork *channelWork;
    s32 channel;
    s32 maxEntry;
    struct ConnectionWork *errorWork;

    sysState = WhGetSysState();
    ResetDisconnectedPlayerSlots();
    UpdateLinkConnectedCount();
    if (WhGetAid() == 0 && GetLinkChildAidBits() == 0) {
        aloneWork = gLinkState.mWork;
        if (aloneWork->mBreaksWhenAlone) {
            aloneWork->mIsLinkBroken = 1;
        }
    }
    bitmapWork = gLinkState.mWork;
    if (bitmapWork->mInitialConnectedBitmap == 0xffff) {
        bitmapWork->mInitialConnectedBitmap = connectedBitmap;
    }
    dropWork = gLinkState.mWork;
    if (dropWork->mBreaksOnPeerLoss && dropWork->mInitialConnectedBitmap > connectedBitmap) {
        dropWork->mIsLinkBroken = 1;
    }
    if (WhGetError() == WH_ERRCODE_PIPE_ERROR) {
        LoopForever(0);
    }
    switch (sysState) {
        case WH_SYSSTATE_STOP:
            idleWork = gLinkState.mWork;
            endState = idleWork->mEndState;
            if (endState == LINK_END_AND_RELEASE) {
                ReleaseLinkWork();
                break;
            }
            if (endState == LINK_END_AND_KEEP) {
                idleWork->mEndState = LINK_END_DONE_KEPT;
            }
            break;
        case WH_SYSSTATE_IDLE:
            if (gLinkState.mWork->mEndState == LINK_END_AND_RELEASE && WhEnd() != 0) {
                break;
            }
            if (gLinkState.mWork->mEndState == LINK_END_AND_KEEP && WhEnd() != 0) {
                break;
            }
            return;
        case WH_SYSSTATE_CONNECT_FAIL:
        case WH_SYSSTATE_ERROR:
            errorWork = gLinkState.mWork;
            if (!errorWork) {
                break;
            }
            errorWork->mIsLinkBroken = 1;
            break;
        case WH_SYSSTATE_MEASURECHANNEL:
            decidedChannel = WhDecideChannel();
            timerWork = gLinkState.mWork;
            timer = timerWork->mChannelTimer;
            if (timer != 0) {
                timerWork->mChannelTimer = timer - 1;
            } else {
                timerWork->mChannel = decidedChannel;
                gLinkState.mWork->mChannelTimer = 5;
            }
            channelWork = gLinkState.mWork;
            channel = channelWork->mChannel;
            if (channelWork->mIncrementsTgid) {
                gLinkState.mTgid = WM_GetNextTgid();
            }
            BuildLinkGameInfo();
            maxEntry = GetModeMaxEntry((u16) GetSessionMode());
            WhConnectAsParent(WH_CONNECT_MODE_PARENT, gLinkState.mTgid, channel, maxEntry,
                              GetBeaconPeriodForMode((u16) GetSessionMode()), gLinkState.mWork->mEntryFlag);
            gLinkState.mWork->mConnectChannel = channel;
            break;
        case WH_SYSSTATE_SCANNING:
        case WH_SYSSTATE_BUSY:
        case WH_SYSSTATE_CONNECTED:
        case WH_SYSSTATE_DATASHARING:
        case WH_SYSSTATE_KEYSHARING:
        default:
            break;
    }
}
