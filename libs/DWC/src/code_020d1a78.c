#include "types.h"
#include "ov027/code_020d0d58.h"
#include "code_020d5d4c.h"
#include "code_020d1a14.h"
#include "code_020d6668.h"
#include "code_020d1ce0.h"
#include "ov027/code_020d26dc.h"
#include "code_020d61e4.h"
#include "code_020d64b4.h"
#include "code_020d1a78.h"
#include "code_020d11a0.h"
#include "code_020d1530.h"
#include "code_020d1600.h"
#include "code_020d190c.h"
#include "code_020d2c04.h"
#include "main/code_02049d20.h"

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
