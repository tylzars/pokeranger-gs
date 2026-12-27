#include "code_020d2a3c.h"
#include "code_020d4d08.h"
#include "code_020d2934.h"

s32 GetOwnAid(void);
void ReleaseInactiveSession(void);
void ReleaseTransfer(void);
s32 UpdateLinkShutDown(void);
void SetSessionUpdateFunc(void (*a0)(void), s32 a1);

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

extern u8 data_ov027_020ea9c8[];

void ReceiveJoinRequest(s32 aid, s32 size, u8 *data) {
    if (GetOwnAid() != 0) {
        return;
    }
    if (ReceiveJoinRequest_inline(data_ov027_020ea9c8, data) != 0 && gSessionWork->mUnk_3c == 0) {
        gJoinAcceptText[0] = aid;
        QueueFixedParentCommand(7, gJoinAcceptText);
    } else {
        gJoinFullText[0] = aid;
        QueueFixedParentCommand(7, gJoinFullText);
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
            gSessionWork->mParentReply = 1;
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
                gSessionWork->mParentReply = 2;
            }
        }
    }
}
u8 gJoinAcceptText[6] = " GAME";
u8 data_ov027_020ea9c8[6] = "FREAK";
u8 gJoinFullText[6] = " FULL";
