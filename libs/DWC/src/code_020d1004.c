#include "code_020d1004.h"
#include "code_020d5334.h"

s32 GetOwnAid(void);
s32 QueueParentCommandCopy(s32 a0, u8 *a1, s32 a2);
s32 IsAidConnected(s32 a0);

void ReceiveCommandTableClearRequest(s32 aid) {
    s32 i;

    if (GetOwnAid() != 0) {
        return;
    }
    data_ov027_020eac8c->mReported[aid] = 1;
    for (i = 0; i < 8; i++) {
        if (IsAidConnected((u16) i) != 0 && data_ov027_020eac8c->mReported[i] == 0) {
            return;
        }
    }
    QueueParentCommandCopy(0xe, 0, 0);
}

void ReceiveCommandTableClearOrder(s32 aid, s32 size, u8 *data) {
    data_ov027_020eac8c->mTable = 0;
    data_ov027_020eac8c->mTableCount = 0;
    data_ov027_020eac8c->mContext = 0;
    data_ov027_020eac8c->mUnk_14 = 1;
    QueueFixedCommand(0xf, data);
}

void ReceiveCommandTableClearReply(s32 aid) {
    if (GetOwnAid() != 0) {
        return;
    }
    data_ov027_020eac8c->mReported[aid] = 0;
}
