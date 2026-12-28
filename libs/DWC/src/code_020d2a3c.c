#include "code_020d2a3c.h"
#include "code_020d4d08.h"
#include "code_020d2934.h"
#include "code_020d4d18.h"
#include "ov027/code_020d26dc.h"
#include "code_020d37dc.h"
#include "code_020d17f0.h"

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
