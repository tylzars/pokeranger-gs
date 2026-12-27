#include "code_020d5524.h"
#include "code_020d4d08.h"
#include "code_020d5334.h"

s32 GetOwnAid(void);
s32 IsAidConnected(s32 a0);
void FreeMemory(void *a0);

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
    QueueFixedParentCommand(0x12, message);
    gSyncWork->mAidSyncValue[aid] = syncValue;
    for (i = 0; i < 8; i++) {
        if (IsAidConnected(i) != 0 && syncValue != gSyncWork->mAidSyncValue[i]) {
            return;
        }
    }
    QueueFixedParentCommand(0x11, &syncValue);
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
    if (QueueFixedCommand(0x10, &gSyncWork->mSyncValue) == 0) {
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
