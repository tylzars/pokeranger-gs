#include "session_join_messages.h"
#include "fixed_parent_command.h"
#include "session_update.h"
#include "received_commands.h"
#include "ov027/code_020d26dc.h"
#include "data_transfer_and_relay.h"
#include "link_end.h"

void UpdateSessionShutDown(void) {
    struct SessionControlWork *work;

    work = gSessionWork;
    if (work->mWaitTimer != 0) {
        work->mWaitTimer--;
    }
    if (UpdateLinkShutDown() != 0 && gSessionWork->mWaitTimer == 0) {
        ReleaseTransfer();
        SetSessionUpdateFunc(ReleaseInactiveSession, 0);
    }
}

void ReceiveJoinRequest(s32 aid, s32 size, u8 *data) {
    if (GetOwnAid() != 0) {
        return;
    }
    if (IsSameSixBytes(gJoinRequestText, data) != 0 && gSessionWork->mIsJoinClosed == 0) {
        gJoinAcceptText[0] = aid;
        QueueFixedParentCommand(SESSION_COMMAND_JOIN_REPLY, gJoinAcceptText);
    } else {
        gJoinFullText[0] = aid;
        QueueFixedParentCommand(SESSION_COMMAND_JOIN_REPLY, gJoinFullText);
    }
}

void ReceiveJoinReply(s32 aid, s32 size, u8 *data) {
    s32 targetAid;
    u32 i;
    s32 isMatch;

    isMatch = 1;
    for (i = 1; i < 6; i++) {
        if (gJoinAcceptText[i] != data[i]) {
            isMatch = 0;
            break;
        }
    }
    if (isMatch != 0) {
        targetAid = data[0];
        if (targetAid == GetOwnAid()) {
            gSessionWork->mParentReply = PARENT_REPLY_ACCEPTED;
        }
    } else {
        isMatch = 1;
        for (i = 1; i < 6; i++) {
            if (gJoinFullText[i] != data[i]) {
                isMatch = 0;
                break;
            }
        }
        if (isMatch != 0) {
            targetAid = data[0];
            if (targetAid == (u8) GetOwnAid()) {
                gSessionWork->mParentReply = PARENT_REPLY_FULL;
            }
        }
    }
}
u8 gJoinAcceptText[6] = " GAME";
u8 gJoinRequestText[6] = "FREAK";
u8 gJoinFullText[6] = " FULL";
