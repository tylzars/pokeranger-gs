#include "types.h"
#include "ov027/code_020d0d58.h"
#include "code_020d5d4c.h"
#include "code_020d11a0.h"
#include "code_020d1a14.h"
#include "code_020d6668.h"
#include "code_020d1ce0.h"
#include "ov027/code_020d26dc.h"
#include "code_020d190c.h"
#include "code_020d61e4.h"
#include "code_02085554.h"
#include "code_020d2c04.h"
#include "code_020d64b4.h"
#include "code_020d1a78.h"
#include "code_020d1600.h"

void UpdateLinkState(u32 connectedBitmap) {
    s32 v1;
    struct ConnectionWork *v2;
    struct ConnectionWork *v4;
    struct ConnectionWork *v5;
    struct ConnectionWork *v7;
    s32 v8;
    s32 v9;
    struct ConnectionWork *v10;
    s32 v11;
    struct ConnectionWork *v12;
    s32 v13;
    s32 v14;
    struct ConnectionWork *v15;

    v1 = WhGetSysState();
    ResetDisconnectedPlayerSlots();
    UpdateLinkConnectedCount();
    if (WhGetAid() == 0 && GetLinkChildAidBits() == 0) {
        v2 = gLinkState.mWork;
        if (v2->mBreaksWhenAlone) {
            v2->mIsLinkBroken = 1;
        }
    }
    v4 = gLinkState.mWork;
    if (v4->mInitialConnectedBitmap == 0xffff) {
        v4->mInitialConnectedBitmap = connectedBitmap;
    }
    v5 = gLinkState.mWork;
    if (v5->mBreaksOnPeerLoss && v5->mInitialConnectedBitmap > connectedBitmap) {
        v5->mIsLinkBroken = 1;
    }
    if (WhGetError() == 0x19) {
        LoopForever(0);
    }
    switch (v1) {
        case 0:
            v7 = gLinkState.mWork;
            v8 = v7->mEndState;
            if (v8 == 1) {
                ReleaseLinkWork();
                break;
            }
            if (v8 == 2) {
                v7->mEndState = 3;
            }
            break;
        case 1:
            if (gLinkState.mWork->mEndState == 1 && WhEnd() != 0) {
                break;
            }
            if (gLinkState.mWork->mEndState == 2 && WhEnd() != 0) {
                break;
            }
            return;
        case 8:
        case 9:
            v15 = gLinkState.mWork;
            if (!v15) {
                break;
            }
            v15->mIsLinkBroken = 1;
            break;
        case 7:
            v9 = WhDecideChannel();
            v10 = gLinkState.mWork;
            v11 = v10->mChannelTimer;
            if (v11 != 0) {
                v10->mChannelTimer = v11 - 1;
            } else {
                v10->mChannel = v9;
                gLinkState.mWork->mChannelTimer = 5;
            }
            v12 = gLinkState.mWork;
            v13 = v12->mChannel;
            if (v12->mIncrementsTgid) {
                gLinkState.mTgid = WM_GetNextTgid();
            }
            BuildLinkGameInfo();
            v14 = GetModeMaxEntry((u16) GetSessionMode());
            WhConnectAsParent(0, gLinkState.mTgid, v13, v14,
                                GetBeaconPeriodForMode((u16) GetSessionMode()),
                                gLinkState.mWork->mEntryFlag);
            gLinkState.mWork->mConnectChannel = v13;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        default:
            break;
    }
}
