#include "code_020d2a3c.h"
#include "code_020d4d08.h"
#include "code_020d2934.h"

s32 GetOwnAid(void);
void ReleaseInactiveSession(void);
void ReleaseTransfer(void);
s32 UpdateLinkShutDown(void);
void SetSessionUpdateFunc(void (*a0)(void), s32 a1);

void UpdateSessionShutDown(void) {
    struct SessionControlWork *v1;

    v1 = data_ov027_020eaca4;
    if (v1->mWaitTimer != 0) {
        v1->mWaitTimer--;
    }
    if (UpdateLinkShutDown() != 0 && data_ov027_020eaca4->mWaitTimer == 0) {
        ReleaseTransfer();
        SetSessionUpdateFunc(ReleaseInactiveSession, 0);
    }
}

extern u8 data_ov027_020ea9c8[];

void ReceiveJoinRequest(s32 aid, s32 size, u8 *data) {
    if (GetOwnAid() != 0) {
        return;
    }
    if (ReceiveJoinRequest_inline(data_ov027_020ea9c8, data) != 0 && data_ov027_020eaca4->mUnk_3c == 0) {
        data_ov027_020ea9d0[0] = aid;
        QueueFixedParentCommand(7, data_ov027_020ea9d0);
    } else {
        data_ov027_020ea9d8[0] = aid;
        QueueFixedParentCommand(7, data_ov027_020ea9d8);
    }
}

void ReceiveJoinReply(s32 aid, s32 size, u8 *data) {
    s32 v1;
    u32 i;
    s32 v2;

    v2 = 1;
    for (i = 1; i < 6; i++) {
        if (data_ov027_020ea9d0[i] != data[i]) {
            v2 = 0;
            break;
        }
    }
    if (v2 != 0) {
        v1 = data[0];
        if (v1 == GetOwnAid()) {
            data_ov027_020eaca4->mParentReply = 1;
        }
    } else {
        v2 = 1;
        for (i = 1; i < 6; i++) {
            if (data_ov027_020ea9d8[i] != data[i]) {
                v2 = 0;
                break;
            }
        }
        if (v2 != 0) {
            v1 = data[0];
            if (v1 == (u8) GetOwnAid()) {
                data_ov027_020eaca4->mParentReply = 2;
            }
        }
    }
}
u8 data_ov027_020ea9d0[6] = " GAME";
u8 data_ov027_020ea9c8[6] = "FREAK";
u8 data_ov027_020ea9d8[6] = " FULL";
