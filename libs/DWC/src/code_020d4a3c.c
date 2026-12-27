#include "code_020d4a3c.h"
#include "code_020d2f00.h"

s32 AddQueueCommand(struct SendQueue *a0, s32 a1, u8 *a2, s32 a3, s32 a4, s32 a5);
s32 GetOwnAid(void);
void SetTransferError(void);
s32 IsAlone(void);
s32 IsAidConnected(s32 a0);
s32 GetSessionMode(void);
s32 GetRelayState(void);

s32 QueueCommand(s32 command, u8 *data, s32 size) {
    if (IsAidConnected(GetOwnAid()) == 0 && IsAlone() == 0) {
        return 0;
    }
    if (AddQueueCommand(&data_ov027_020eaca8.mWork->mSendQueue, command, data, size, 1, 0) != 0) {
        return 1;
    }
    if (GetSessionMode() == 0xa) {
        SetTransferError();
    }
    return 0;
}

s32 QueueCommandCopy(s32 command, u8 *data, s32 size) {
    if (IsAidConnected(GetOwnAid()) == 0 && IsAlone() == 0) {
        return 0;
    }
    if (AddQueueCommand(&data_ov027_020eaca8.mWork->mSendQueue, command, data, size, 1, 1) != 0) {
        return 1;
    }
    if (GetSessionMode() == 0xa) {
        SetTransferError();
    }
    return 0;
}

s32 QueueParentCommand(s32 command, u8 *data, s32 size) {
    if (GetOwnAid() != 0) {
        return 0;
    }
    if (IsAidConnected(0) == 0 && IsAlone() == 0) {
        return 0;
    }
    if (GetRelayState() == 1) {
        return QueueCommand(command, data, size);
    }
    if (AddQueueCommand(&data_ov027_020eaca8.mWork->mParentSendQueue, command, data, size, 1, 0) != 0) {
        return 1;
    }
    if (GetSessionMode() == 0xa) {
        SetTransferError();
    }
    return 0;
}

s32 QueueParentCommandCopy(s32 command, u8 *data, s32 size) {
    if (GetOwnAid() != 0) {
        SetTransferError();
        return 0;
    }
    if (IsAidConnected(0) == 0 && IsAlone() == 0) {
        return 0;
    }
    if (GetRelayState() == 1) {
        return QueueCommandCopy(command, data, size);
    }
    if (AddQueueCommand(&data_ov027_020eaca8.mWork->mParentSendQueue, command, data, size, 1, 1) != 0) {
        return 1;
    }
    if (GetSessionMode() == 0xa) {
        SetTransferError();
    }
    return 0;
}
