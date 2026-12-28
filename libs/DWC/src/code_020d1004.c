#include "code_020d1004.h"
#include "code_020d5334.h"
#include "code_020d4a3c.h"
#include "code_020d4d18.h"

void ReceiveCommandTableClearRequest(s32 aid) {
    s32 i;

    if (GetOwnAid() != 0) {
        return;
    }
    gCommandTable->mReported[aid] = 1;
    for (i = 0; i < 8; i++) {
        if (IsAidConnected((u16) i) != 0 && gCommandTable->mReported[i] == 0) {
            return;
        }
    }
    QueueParentCommandCopy(SESSION_COMMAND_TABLE_CLEAR_ORDER, 0, 0);
}

void ReceiveCommandTableClearOrder(s32 aid, s32 size, u8 *data) {
    gCommandTable->mTable = 0;
    gCommandTable->mTableCount = 0;
    gCommandTable->mContext = 0;
    gCommandTable->mIsCleared = 1;
    QueueFixedCommand(SESSION_COMMAND_TABLE_CLEAR_REPLY, data);
}

void ReceiveCommandTableClearReply(s32 aid) {
    if (GetOwnAid() != 0) {
        return;
    }
    gCommandTable->mReported[aid] = 0;
}
