#include "command_queueing.h"
#include "command_queue_write.h"
#include "session_connection_wait.h"
#include "data_transfer_and_relay.h"
#include "received_commands.h"
#include "end_request_and_transfer_error.h"

s32 QueueCommand(s32 command, void *data, s32 size) {
    if (IsAidConnected(GetOwnAid()) == 0 && IsAlone() == 0) {
        return 0;
    }
    if (AddQueueCommand(&gTransferState.mWork->mSendQueue, command, data, size, 1, 0) != 0) {
        return 1;
    }
    if (GetSessionMode() == 0xa) {
        SetTransferError();
    }
    return 0;
}

s32 QueueCommandCopy(s32 command, void *data, s32 size) {
    if (IsAidConnected(GetOwnAid()) == 0 && IsAlone() == 0) {
        return 0;
    }
    if (AddQueueCommand(&gTransferState.mWork->mSendQueue, command, data, size, 1, 1) != 0) {
        return 1;
    }
    if (GetSessionMode() == 0xa) {
        SetTransferError();
    }
    return 0;
}

s32 QueueParentCommand(s32 command, void *data, s32 size) {
    if (GetOwnAid() != 0) {
        return 0;
    }
    if (IsAidConnected(0) == 0 && IsAlone() == 0) {
        return 0;
    }
    if (GetRelayState() == 1) {
        return QueueCommand(command, data, size);
    }
    if (AddQueueCommand(&gTransferState.mWork->mParentSendQueue, command, data, size, 1, 0) != 0) {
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
    if (AddQueueCommand(&gTransferState.mWork->mParentSendQueue, command, data, size, 1, 1) != 0) {
        return 1;
    }
    if (GetSessionMode() == 0xa) {
        SetTransferError();
    }
    return 0;
}
