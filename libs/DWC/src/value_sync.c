#include "value_sync.h"
#include "fixed_parent_command.h"
#include "fixed_command.h"
#include "command_table_release.h"
#include "received_commands.h"

void ReleaseSyncWork(void) {
    if (gSyncWork != 0) {
        FreeMemory(gSyncWork);
    }
    gSyncWork = 0;
}

void ReceiveSyncRequest(s32 aid, s32 size, u8 *data) {
    u8 syncValue;
    u8 message[2];
    u16 i;

    syncValue = *data;
    if (GetOwnAid() != 0) {
        return;
    }
    message[0] = aid;
    message[1] = syncValue;
    QueueFixedParentCommand(SESSION_COMMAND_AID_SYNC_VALUE, message);
    gSyncWork->mAidSyncValue[aid] = syncValue;
    for (i = 0; i < 8; i++) {
        if (IsAidConnected(i) != 0 && syncValue != gSyncWork->mAidSyncValue[i]) {
            return;
        }
    }
    QueueFixedParentCommand(SESSION_COMMAND_SYNCED_VALUE, &syncValue);
}

void ReceiveAidSyncValue(s32 aid, s32 size, u8 *data) {
    gSyncWork->mAidSyncValue[data[0]] = data[1];
}

void ReceiveSyncedValue(s32 aid, s32 size, u8 *data) {
    gSyncWork->mSyncedValue = *data;
}

void RequestSync(s32 syncValue) {
    gSyncWork->mSyncValue = syncValue;
    gSyncWork->mSyncPending = 1;
}

void SendPendingSync(void) {
    if (gSyncWork == 0 || gSyncWork->mSyncPending == 0) {
        return;
    }
    if (QueueFixedCommand(SESSION_COMMAND_SYNC_REQUEST, &gSyncWork->mSyncValue) == 0) {
        return;
    }
    gSyncWork->mSyncPending = 0;
}

s32 IsSyncValueReached(s32 syncValue) {
    if (gSyncWork == 0) {
        return 1;
    }
    return gSyncWork->mSyncedValue == syncValue;
}

void ReceiveSyncBytePair(s32 aid, s32 size, u8 *data) {
    gSyncWork->mSyncBytePairs[aid][0] = data[0];
    gSyncWork->mSyncBytePairs[aid][1] = data[1];
}
